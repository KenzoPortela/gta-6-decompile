#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410c6100(struct s_1410c6100_0 *a1, struct s_1410c6100_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v4, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v6, v8, v9;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 4) {
            if (a1->f0x0_32 < v1) {
                v2 = (void *)a1->f0x8_64;
                v3 = (void *)a1 + 16;
                if (((v2 == NULL) | (v3 == v2)) == 0) {
                    sub_144d9c130(v2);
                }
                a1->f0x8_64 = (uint64_t)v3;
                a1->f0x0_32 = 4;
                if (v1 < 5) {
                    v4 = v3;
                } else {
                    v4 = (void *)sub_144d9c140(8, (uint64_t)v1 * 56);
                    a1->f0x8_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        a1->f0x8_64 = (uint64_t)v3;
                        v4 = v3;
                    }
                }
                a1->f0x0_32 = v1;
                v5 = a2->f0x4_32;
                if (v5 == 0) goto L_b9;
                v6 = (uint64_t)v5 * 56;
                v7 = (void *)a2->f0x8_64;
            } else {
                v6 = (uint64_t)v1 * 56;
                v7 = (void *)a2->f0x8_64;
                v4 = (void *)a1->f0x8_64;
            }
            v8 = v6 + (uint64_t)v7;
            v9 = 0;
            for (;;) {
                v10 = v4 + v9;
                if (v10 != NULL) {
                    v11 = v7 + v9;
                    v12 = v10 + 16;
                    *(uint32_u *)(v10 + 8) = *(uint32_u *)(v11 + 8);
                    *(ptr_u *)v10 = (void *)&g_14671a208;
                    *(ptr_u *)(v10 + 24) = v10 + 32;
                    *(uint64_u *)v12 = 1;
                    sub_1410c6260(v12, v11 + 16);
                }
                if ((uint64_t)v7 + v9 + 56 != v8) {
                    v9 = v9 + 56;
                } else {
                    break;
                }
            }
            do {
                VCALL(v7, 0)(v7, 0);
                v7 = v7 + 56;
            } while ((uint64_t)v7 != v8);
        }
    }
L_b9:
    v13 = (void *)a1 + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v14 = (void *)a1->f0x8_64;
    if (v13 != v14 && v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = (uint64_t)v13;
    v15 = (void *)a2 + 16;
    v16 = (void *)a2->f0x8_64;
    if (v15 != v16) {
        a1->f0x8_64 = (uint64_t)v16;
        a2->f0x8_64 = (uint64_t)v15;
    }
    a2->f0x0_32 = 4;
    return;
}

void sub_1410c6260(struct s_1410c6260_0 *a1, struct s_1410c6260_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    uint32_t v2;
    void *v4, *v5, *v6, *v9, *v10, *v11, *v12;

    v1 = a2->f0x0_64;
    v2 = v1 >> 32;
    if ((uint32_t)(v1 >> 32) == 0) {
        v3 = v1;
    } else if ((uint32_t)v1 > 1) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
            v5 = (void *)a1 + 16;
            if (((v4 == NULL) | (v5 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = 1;
            if ((uint32_t)(v1 >> 32) < 2) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v6 = v5;
            } else {
                v7 = (uint32_t)(v1 >> 32);
                v6 = (void *)sub_144d9c140(8, (v7 << 3) + (v7 << 4));
                a1->f0x8_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    a1->f0x8_64 = (uint64_t)v5;
                    v6 = v5;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        } else {
            v6 = (void *)a1->f0x8_64;
        }
        v8 = v2;
        memcpy(v6, a2->f0x8_64, (v8 << 3) + (v8 << 4));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v9 = (void *)a1 + 16;
    v10 = (void *)a1->f0x8_64;
    if (v9 != v10 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v9;
    v11 = (void *)a2 + 16;
    v12 = (void *)a2->f0x8_64;
    if (v11 != v12) {
        a1->f0x8_64 = (uint64_t)v12;
        a2->f0x8_64 = (uint64_t)v11;
    }
    a2->f0x0_32 = 1;
    return;
}
