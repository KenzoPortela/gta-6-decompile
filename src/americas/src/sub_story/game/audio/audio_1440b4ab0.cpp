#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b4ab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/audio/audio_1440b4a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440b4ab0(struct s_1440b4ab0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    void *v6, *v10, *v11;

    sub_1440b4be0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x38_64 = 0;
        v4 = 0;
    } else {
        v5 = sub_144d9c140(8, ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6));
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 6);
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v10))->ctor();
                    *(ptr_u *)v10 = (void *)&g_1462f9ce8;
                    *(uint128_u *)(((char *)(v10)) + 48) = 0;
                    v11 = ((char *)(v6)) + v9;
                    *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)(((char *)(v11)) + 64);
                    *(uint32_u *)(((char *)(v10)) + 68) = *(uint32_u *)(((char *)(v11)) + 68);
                    *(uint128_u *)(((char *)(v10)) + 72) = 0;
                    *(uint8_t *)(((char *)(v10)) + 88) = *(uint8_t *)(((char *)(v11)) + 88);
                }
                v9 = v9 + 96;
            } while (v8 != v9);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 96;
                v8 = v8 - 96;
            } while (v8 != 0);
            v6 = (void *)a1->f0x38_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x38_64 = v5;
        v4 = v2;
    }
    a1->f0x30_32 = v4;
    return;
}

uint64_t sub_1440b4be0(struct s_1440b4be0_0 *a1, uint32_t a2)
{
    int32_t v1, v9;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v12, v15, v16, v17, v19;
    void *v5, *v10, *v13, *v14;
    struct class_1462f9ce8 *v18;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = a2;
            v4 = (v3 << 5) + (v3 << 6);
            v5 = (void *)(a1->f0x8_64 + v4);
            v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v4;
            do {
                v2 = VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v2 = v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 5) + (v7 << 6));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                        *(ptr_u *)v13 = (void *)&g_1462f9ce8;
                        *(uint128_u *)(((char *)(v13)) + 48) = 0;
                        v14 = ((char *)(v10)) + v12;
                        *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v14)) + 64);
                        *(uint32_u *)(((char *)(v13)) + 68) = *(uint32_u *)(((char *)(v14)) + 68);
                        *(uint128_u *)(((char *)(v13)) + 72) = 0;
                        *(uint8_t *)(((char *)(v13)) + 88) = *(uint8_t *)(((char *)(v14)) + 88);
                    }
                    v12 = v12 + 96;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 96;
                    v11 = v11 - 96;
                } while (v11 != 0);
            }
            v15 = a1->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v2 = a1->f0x4_32;
        }
        if (__builtin_expect(!!((uint32_t)v2 == a2), 0)) {
            a1->f0x4_32 = a2;
            return v2;
        }
        v16 = (uint32_t)v2;
        v17 = (v16 << 5) + (v16 << 6);
        v18 = (struct class_1462f9ce8 *)(v8 + v17);
        v19 = (v7 << 5) + (v7 << 6) - v17;
        for (;;) {
            if (v18 != NULL) {
                *(v256_u *)(((char *)((void *)v18)) + 8) = v256(0, 0, 0, 0);
                v18->f0x28_32 = 0;
                v18->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
                *(uint128_u *)(((char *)((void *)v18)) + 48) = 0;
                v18->f0x40_32 = 0x1ffff;
                *(uint128_u *)(((char *)((void *)v18)) + 68) = 0;
                v18->f0x51_64 = 0;
            }
            v2 = v19 - 96;
            if (v19 != 96) {
                v18 = ((struct class_1462f9ce8 *)(((char *)((void *)v18)) + 96));
                v19 = v2;
            } else {
                break;
            }
        }
    }
    a1->f0x4_32 = a2;
    return v2;
}

uint64_t class_1465a45e0::vf1(uint32_t a2)
{
    return sub_1440b4be0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), a2);
}
