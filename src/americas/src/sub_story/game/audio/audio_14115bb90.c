#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_14115bab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14115bb90(struct s_14115bb90_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v14, *v20, *v24, *v25, *v26, *v29;
    uint32_t v2, v7, v8, v10, v12, v16, v18, v19, v22, v23, v30, v31;
    uint64_t v3, v9, v11, v15, v21, v27, v28;
    uint8_t v5;
    bool v13, v17;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (uint64_t)v2 << 2;
    v4 = v1 + v3;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v5 = 1;
        v6 = v1;
    } else {
        v6 = v1;
        v5 = a2;
        for (;;) {
            v7 = *(uint32_u *)v6;
            v5 = v7 < (uint32_t)a2;
            if (v7 >= (uint32_t)a2) break;
            if (v3 == 4) {
                v6 = v4;
                break;
            }
            v6 = v6 + 4;
            v3 = v3 - 4;
        }
    }
    v8 = *(uint32_u *)&g_149aaefb0;
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_149aaefb8;
        v10 = v8 - 1;
        v11 = v10 & (uint32_t)a2;
        v12 = *(uint32_u *)(v9 + (v11 << 3));
        v13 = v12 == 0;
        if (__builtin_expect(!!(((v12 == (uint32_t)a2) | v13) != 0), 0)) {
            if (!v13) {
                a1->f0x20_32 = a1->f0x20_32 | *(uint32_u *)(v9 + (v11 << 3) + 4);
            }
        } else {
            v14 = (void *)(v9 + 8);
            v15 = v11;
            do {
                v15 = (uint32_t)(((uint64_t)v14 + (v15 << 3) - v9) >> 3) & v10;
                v16 = *(uint32_u *)(v9 + (v15 << 3));
                v17 = v16 == 0;
            } while (!v17 && v16 != (uint32_t)a2);
            if (!v17) {
                do {
                    v11 = (uint32_t)(((uint64_t)v14 + (v11 << 3) - v9) >> 3) & v10;
                    v18 = *(uint32_u *)(v9 + (v11 << 3));
                    if (__builtin_expect(!!(v18 == 0), 0)) {
                        a1->f0x20_32 = a1->f0x20_32 | *(uint32_u *)(v9 + (v11 << 3) + 4);
                        goto L_b18;
                    }
                } while (v18 != (uint32_t)a2);
                a1->f0x20_32 = a1->f0x20_32 | *(uint32_u *)(v9 + (v11 << 3) + 4);
            }
        }
    }
L_b18:
    if (v5 == 0) {
        if (*(uint32_u *)v6 == (uint32_t)a2) {
            return 0;
        }
        v19 = a1->f0x0_32;
        if (v4 != v6) {
            if (v2 != v19) {
                v20 = v1;
                v21 = v2;
            } else {
                v22 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                if (v22 < 4) {
                    v23 = v2;
                    v20 = (void *)a1 + 16;
                    v24 = v1;
                } else {
                    v20 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                    v23 = a1->f0x4_32;
                    v24 = (void *)a1->f0x8_64;
                }
                if (v23 != 0) {
                    memcpy(v20, v24, (uint64_t)v23 << 2);
                    v24 = (void *)a1->f0x8_64;
                }
                if (((v24 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v24)) == 0) {
                    sub_144d9c130(v24);
                }
                a1->f0x8_64 = (uint64_t)v20;
                a1->f0x0_32 = v22;
                v21 = a1->f0x4_32;
            }
            v25 = v20 + (v21 << 2);
            v26 = v20 + (((uint64_t)v6 - (uint64_t)v1) & 0x3fffffffc);
            v27 = (uint64_t)v25 - (uint64_t)v26 - 4;
            *(uint32_u *)v25 = *(uint32_u *)(v20 + ((uint64_t)((uint32_t)v21 - 1) << 2));
            ((uint64_t (*)(FD_ANYARGS))memmove)(v25 - v27, v26, v27,   &v28);
            *(uint32_u *)v26 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            return 1;
        }
    } else {
        v19 = a1->f0x0_32;
    }
    if (v2 != v19) {
        v28 = v2;
        v29 = v1;
    } else {
        v30 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v30 < 4) {
            v31 = v2;
            v29 = (void *)a1 + 16;
        } else {
            v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
            v31 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        }
        if (v31 != 0) {
            memcpy(v29, v1, (uint64_t)v31 << 2);
            v1 = (void *)a1->f0x8_64;
        }
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = (uint64_t)v29;
        a1->f0x0_32 = v30;
        v28 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v28 + 1;
    v26 = v29 + (v28 << 2);
    *(uint32_u *)v26 = a2;
    return 1;
}
