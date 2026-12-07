#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1457cf650(struct class_1466c0cb0 *a1, struct s_1457cf650_1 *a2)
{
    uint64_t r14;
    struct s_1457cf650_32 *v1;
    struct s_1457cf650_33 *v2;
    int32_t v3;
    uint8_t v4, v6, v7, v10;
    uint32_t v5, v8, v11, v12, v13, v15, v16, v19, v22, v23, v24, v25, v27, v28, v29;
    uint64_t v9, v14, v18, v21;
    void *v17, *v20, *v30;
    struct s_1457cf650_34 *v26;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) == 0) {
        if ((a1->f0x142_8 & 2) == 0) {
            return 0;
        }
        v1 = (struct s_1457cf650_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            return 0;
        }
        if (v1->f0x230_8 != 1) {
            return 0;
        }
    }
    v2 = (struct s_1457cf650_33 *)sub_144eb34d0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1457cf9f0(a1, a2) == 0) {
        v3 = a1->f0xd0_32;
        v4 = a1->f0x3c0_8;
        v5 = (uint32_t)v3 & 0xfe000000;
        v6 = v4 == 0;
        v7 = v6 & (v5 == 0x2000000);
        if (v7 != 1) {
            v8 = v3 >> 25;
            if (v8 == 5) {
                v9 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
                return 0;
            }
            if (v8 == 2) {
                if (v4 == 2) {
                    v9 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
                    return 0;
                }
            } else if (v8 == 1) {
                v9 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
                return 0;
            }
            v10 = (v5 == 0x4000000) & v6;
            if (v10 == 1) {
                v9 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
                return 0;
            }
            v11 = v2->f0x10_32;
            if (((uint8_t)v11 & 8) != 0) {
                v12 = v11;
            } else {
                v13 = v11 | 8;
                v2->f0x10_32 = v13;
                if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
                    v12 = v13;
                } else {
                    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 3, v10, v7);
                    v12 = v2->f0x10_32;
                }
            }
            if ((int8_t)v12 <= -1) {
                v2->f0x10_32 = v12 & 0xffffff7f;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 7);
                }
            }
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            return 1;
        }
        v9 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
        return 0;
    }
    v14 = (r14 & 0xffffffffffffff00) | a1->f0x3c0_8;
    if ((uint8_t)(v14 - 3) >= 4) {
        v15 = a2->f0x9c_32;
        if (sub_144e9dbe0(v15) != 0) {
            sub_1457cf990(v15);
            v14 = (r14 & 0xffffffffffffff00) | a1->f0x3c0_8;
        }
    }
    if ((uint8_t)v14 != 1 && (uint8_t)v14 != 2) {
        if ((uint8_t)v14 == 0) {
            v16 = v2->f0x10_32;
            if (((uint8_t)v16 & 0x20) == 0) {
                v2->f0x10_32 = v16 | 0x20;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    v17 = ((char *)((void *)v2)) + 24;
                    v18 = 5;
                    ((fn_t)v2->f0x30_64)(v17, v18);
                }
            }
        }
    } else {
        v19 = v2->f0x10_32;
        if (((uint8_t)v19 & 0x40) == 0) {
            v2->f0x10_32 = v19 | 0x40;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                v20 = ((char *)((void *)v2)) + 24;
                v21 = 6;
                ((fn_t)v2->f0x30_64)(v20, v21);
            }
        }
    }
    v22 = v2->f0x10_32;
    if (((uint8_t)v22 & 8) != 0) {
        v23 = v22;
    } else {
        v24 = v22 | 8;
        v2->f0x10_32 = v24;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 3);
            v23 = v2->f0x10_32;
        } else {
            v23 = v24;
        }
    }
    if ((int8_t)v23 <= -1) {
        v2->f0x10_32 = v23 & 0xffffff7f;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 7);
        }
    }
    if ((a1->f0x142_8 & 2) == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return (uint32_t)((a1->f0x142_8 & 2) == 0);
    }
    v25 = v2->f0x118_32;
    if (v25 == 0x1ffff) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return (uint32_t)((a1->f0x142_8 & 2) == 0);
    }
    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v27 = v25 & 0x1ffff;
    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
    if ((v25 ^ v28) <= 0x1ffff) {
        v29 = v26->f0x30_32;
        if ((v28 & v29) == v29) {
            v30 = (void *)v26->f0x0_64;
            if (v30 != NULL) {
                sub_140c8c650(v2, 1, 0xffffffff, *(uint32_u *)(((char *)(v30)) + v27 * v26->f0x8_32 + 24), 1, 1, 1);
            }
        }
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    return (uint32_t)((a1->f0x142_8 & 2) == 0);
}

void sub_1457cf990(uint32_t a1)
{
    struct s_1457cf990_32 *v1;
    struct s_1457cf990_33 *v2;
    struct class_1463fbe50 *v3;
    struct s_1457cf990_34 *v4;

    v1 = (struct s_1457cf990_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1457cf990_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 122);
        if (v3 != NULL) {
            v4 = (struct s_1457cf990_34 *)((struct class_1463fbe50 *)(v3))->vf67(0);
            if (v4 != NULL) {
                sub_14135a9e0(v4, v4->f0x4c_16); return;
            }
        }
    }
    return;
}

int32_t sub_1457cf9f0(struct class_1466c0cb0 *a1, struct s_1449adfc0_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x3c0_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 3 || v1 == 6) {
        return v2;
    }
    if ((uint32_t)v1 - 4 < 2) {
        if ((a1->f0xd0_32 & 0xfe000000) == 0xa000000) {
            return v2;
        }
    } else if ((a1->f0xd0_32 & 0xfe000000) == 0xa000000) {
        return 0;
    }
    if (a1->f0x250_8 == 1) {
        if ((uint8_t)sub_1449ae980(a1, a2) == 0) {
            v2 = 0;
        } else if ((uint8_t)sub_1449aec60(a1, a2) == 0) {
            v2 = 0;
        }
    }
    return v2;
}
