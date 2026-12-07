#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/camera/camera_142fcd110.h"
#include "americas/src/sub_story/game/audio/audio_1440c8fe0.h"
#include "americas/src/sub_story/game/animation/animation_1440c9230.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void class_1463b47f0::vf4(struct s_142fcd1c0_1 *a2)
{
    uint32_t v1, v3, v7;
    uint8_t v2;
    struct s_142fcd330_0 *v4;
    struct s_142fcd330_0 *v5;
    struct s_142fcd330_0 *v6;
    uint64_t v8;
    struct s_142fcd330_0 *v9;
    uint8_t local_c8[184];

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x10_32;
    if (v1 == 0) {
        return;
    }
    *(v256_u *)&local_c8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[40] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1465a3d08;
    *(uint128_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[64] = v1;
    v2 = this->f0x18_8;
    *(uint128_u *)&local_c8[72] = 0;
    *(uint8_t *)&local_c8[88] = v2;
    *(uint128_u *)&local_c8[96] = 0;
    *(uint8_t *)&local_c8[112] = 0;
    v3 = this->f0x14_32;
    *(uint32_u *)&local_c8[136] = 0;
    *(uint128_u *)&local_c8[120] = 0;
    *(uint32_u *)&local_c8[140] = v3;
    *(uint32_u *)&local_c8[144] = 0;
    *(uint8_t *)&local_c8[148] = 0;
    *(uint64_u *)&local_c8[176] = 0;
    *(uint128_u *)&local_c8[152] = 0;
    *(uint8_t *)&local_c8[168] = 0;
    if (this->f0x1c_8 == 1) {
        v4 = (struct s_142fcd330_0 *)a2->f0x28_64;
        if (v4 != NULL) {
            sub_142fcd330(v4, ((struct class_1465a3d08 *)(local_c8)));
        }
    }
    if (this->f0x1d_8 == 1) {
        v5 = (struct s_142fcd330_0 *)sub_14134d000(a2);
        if (v5 != NULL) {
            sub_142fcd330(v5, ((struct class_1465a3d08 *)(local_c8)));
        }
    }
    if (this->f0x1e_8 == 1) {
        v6 = (struct s_142fcd330_0 *)VCALL(a2, 10)(a2);
        if (v6 != NULL) {
            sub_142fcd330(v6, ((struct class_1465a3d08 *)(local_c8)));
        }
    }
    v7 = this->f0x20_32;
    if (v7 != 0) {
        v8 = ((uint64_t)(sub_1419cdf40(((void *)(a2->f0x2538_64)), a2->f0x2540_32, v7)));
        if (v8 != 0) {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_142fcd330(v9, ((struct class_1465a3d08 *)(local_c8)));
            }
        }
    }
    return;
}

struct class_14659e650 *class_1463b47f0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a925d0));
}

void sub_142fcd330(struct s_142fcd330_0 *a1, struct class_1465a3d08 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1440c8fe0_0 *v4;

    v1 = a2->f0x40_32;
    if (v1 == 0) {
        return;
    }
    if (a2->f0x70_8 != 1) {
        v2 = sub_142fcd540(a1->f0x9c_32, v1, a2->f0x8c_32);
    } else {
        v2 = sub_142fcd410(a1, a2);
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    v3 = (a2->f0xa8_8 ^ 1) | a2->f0x70_8;
    if ((v3 & 1) == 0 || a2->f0x58_8 == 1) {
        v4 = (struct s_1440c8fe0_0 *)sub_1450da490(a1->f0x9c_32);
        if (v4 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
            v4 = (struct s_1440c8fe0_0 *)sub_1450da490(a1->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        sub_1440c8fe0(v4, a2, (v3 ^ 1) & 1); return;
    }
    return;
}

int32_t sub_142fcd410(struct s_142fcd410_0 *a1, struct class_1465a3d08 *a2)
{
    uint32_t v1;
    struct s_1440c9230_0 *v2;
    uint64_t v3, v4, v16;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_142fcd410_32 *v13;
    struct s_142fcd410_33 *v14;
    struct s_142fcd410_34 *v15;

    v1 = a1->f0x9c_32;
    if (a1->f0x30_8 != 3) {
        v2 = (struct s_1440c9230_0 *)sub_1450da490(v1);
        if (v2 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
            v2 = (struct s_1440c9230_0 *)sub_1450da490(a1->f0x9c_32);
            if (v2 == NULL) {
                return 0;
            }
        }
        return sub_1440c9230(v2, a2);
    }
    v3 = sub_144d9fa40(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return 0;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = ((struct s_142fcd410_32 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    if (v13 != NULL) {
        v14 = (struct s_142fcd410_33 *)v13->f0x18_64;
        v15 = (struct s_142fcd410_34 *)v14->f0x8_64;
        v16 = sub_1400f9df0(((void *)(v14->f0x0_64)), ((void *)(v15->f0x0_64)), v15->f0x30_32, 0x2deefadd, a2->f0x40_32, a2->f0x8c_32);
        return v16;
    }
    return 0;
}

int8_t sub_142fcd540(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 != NULL) {
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)a2 | 0x2deefadd00000000, a3, 2);
        return 1;
    }
    return 0;
}
