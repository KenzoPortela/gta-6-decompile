#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a3bad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_1420c6660.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_14433ddb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t sub_143a3bad0(struct s_143a3bad0_0 *a1)
{
    struct s_143a3bad0_32 *v1;
    uint32_t v2;
    struct s_143a3bad0_33 *v3;
    struct s_143a3bad0_35 *v4;
    uint8_t v5, v7;
    struct s_143a3bad0_34 *v6;
    uint64_t v8, v12, v13;
    struct s_142232dd0_0 *v9;
    void *v10;
    float v11;
    bool v14;
    uint8_t local_50[8];

    v1 = (struct s_143a3bad0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a3bad0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = (struct s_143a3bad0_35 *)sub_144d9f7c0(v2);
        v5 = 1;
    } else {
        v6 = (struct s_143a3bad0_34 *)v3->f0x1080_64;
        v4 = (struct s_143a3bad0_35 *)sub_144d9f7c0(v2);
        if (v6 == NULL) {
            v5 = 1;
        } else {
            v7 = v6->f0x1c_32;
            if ((v7 & 2) != 0) {
                v5 = 0;
            } else {
                v5 = (v7 & 0x10) == 0;
            }
        }
    }
    if ((uint8_t)sub_14433ddb0(v2) != 0) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    if ((v5 & ((uint8_t)sub_140bc2210(v2) ^ 1)) != 1) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    v9 = (struct s_142232dd0_0 *)sub_1450718b0(v1, 1);
    if (v9 != NULL) {
        v10 = (void *)v4 + 5264;
        sub_141083180(v4->f0x8_64, local_50, v10, v4->f0x1318_32);
        v11 = *(float_u *)&local_50[4];
        v12 = sub_1420c6660(a1->f0x10_64);
        v13 = sub_142232dd0(v9, 2000);
        v14 = v11 >= 1.501f;
        if ((uint8_t)v12 != 0 || v11 > 2.5f) {
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        }
        if (((uint8_t)v13 & v14) != 0 || v3->f0x3ba_8 != 0) {
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        }
    }
    if ((uint8_t)sub_143a3bc10(a1) != 0) {
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v8 = ((uint64_t)v2 & 0xffffffffffffff00) | a1->f0xa4d_8;
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

int8_t sub_143a3bc10(struct s_143a3bc10_0 *a1)
{
    if ((uint8_t)sub_143a3bc40(a1) == 0) {
        return sub_143a3bce0(a1->f0x140_32, a1->f0x798_64);
    }
    return 1;
}

int8_t sub_143a3bc40(struct s_143a3bc40_0 *a1)
{
    struct s_143a3bc40_32 *rax;
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5;
    uint8_t v6;
    struct s_143a3bc40_33 *v7;
    struct s_143a3bc40_34 *v8;
    bool v9;

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        rax = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (rax != NULL) {
            v3 = *(uint32_u *)(rax->f0x28_64 + (v2 << 2));
            if (((v3 >> 17) & 0x3ff) == v1 >> 22) {
                v4 = rax->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)rax->f0x0_64;
                    if (v5 != NULL) {
                        v6 = 1;
                        if (*(uint8_t *)(v5 + (uint32_t)v2 * rax->f0x8_32 + 48) == 2) {
                            return v6;
                        }
                        rax = (struct s_143a3bc40_32 *)(uint64_t)v6;
                    }
                }
            }
        }
    }
    v7 = (struct s_143a3bc40_33 *)a1->f0x7b8_64;
    if (v7 == NULL) {
        v8 = (struct s_143a3bc40_34 *)a1->f0x7a8_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x30_8 == 2;
    } else {
        v9 = v7->f0x30_8 == 2;
    }
    if (v9) {
        return 1;
    }
    return 0;
}

int8_t sub_143a3bce0(uint32_t a1, struct s_143a3bce0_1 *a2)
{
    struct s_143a3bce0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;
    uint8_t v5;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        rax = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (rax != NULL) {
            v2 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v2 >> 17) & 0x3ff) == a1 >> 22) {
                v3 = rax->f0x30_32;
                if ((v2 & v3) == v3) {
                    v4 = (void *)rax->f0x0_64;
                    if (v4 != NULL) {
                        v5 = 1;
                        if (*(uint8_t *)(v4 + v1 * rax->f0x8_32 + 48) == 2) {
                            return v5;
                        }
                        rax = (struct s_143a3bce0_32 *)(uint64_t)v5;
                    }
                }
            }
        }
    }
    if (a2 != NULL) {
        if (a2->f0x30_8 == 2) {
            return 1;
        }
    }
    return 0;
}
