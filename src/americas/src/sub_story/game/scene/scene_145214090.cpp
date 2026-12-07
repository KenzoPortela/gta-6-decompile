#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145214090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403696f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369840.h"
#include "americas/src/sub_story/game/audio/audio_1404de5e0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/animation/animation_141100120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411462a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/renderer/renderer_145217440.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int8_t sub_145214090(struct s_140369480_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1452140c0(a1);
    v2 = (uint8_t)sub_140369480(a1) | (uint8_t)v1;
    return v2;
}

int32_t sub_1452140c0(struct s_1452140c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v5 = 0;
        v6 = 0;
        for (;;) {
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_145214120(((struct class_146400770 *)(*(uint64_u *)(((char *)(v2)) + v5))), ((struct s_1400016d0_33 *)(v4))));
            v5 = v5 + 8;
            if (v3 == v5) {
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_145214120(struct s_145214120_0 *a1, struct s_145214120_1 *a2)
{
    bool v1;

    v1 = (a1->f0xfc_32 >> 8) & 1;
    if (!v1) {
        sub_145214230(((struct s_145214230_0 *)(a1)));
        sub_145214360(a1, a2);
        sub_145214710(a1, a2->f0x9c_32);
        sub_145214500(a1);
        sub_1452141a0(((struct s_1452141a0_0 *)(a1)), a2);
        sub_1452145e0(a1, a2->f0x9c_32);
        sub_1452142c0(a1->f0xc0_32, a2, 0);
    }
    return !v1;
}

void sub_1452141a0(struct s_1452141a0_0 *a1, struct s_1452141a0_1 *a2)
{
    uint8_t local_28[16];

    if ((a1->f0xfd_8 & 0x10) == 0) {
        a1->f0x107_8 = 0;
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0xcc_32, a1->f0xd0_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_28))) == 0) {
            a1->f0x107_8 = 0;
            return;
        }
        if ((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 776) & 2) == 0) {
            a1->f0x107_8 = 0;
            return;
        }
    }
    a1->f0xfd_8 = a1->f0xfd_8 & 0xef;
    a1->f0x107_8 = 0;
    return;
}

void sub_145214230(struct s_145214230_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint8_t local_20[16];

    v1 = a1->f0xcc_32;
    if (v1 == 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), v1, a1->f0xd0_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v2 = (uint64_t)local_30;
    } else {
        if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_20)), 0) == 0) {
            return;
        }
        v3 = a1->f0xcc_64;
        sub_140073530(((struct class_14670d520 *)(local_30)), v3, v3 >> 32);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->vf3();
        v2 = (uint64_t)local_38;
    }
    sub_14525fbb0(((void *)(v2)));
    a1->f0xcc_64 = *(uint64_u *)v2;
    return;
}

void sub_1452142c0(uint32_t a1, struct s_140369840_0 *a2, uint8_t a3)
{
    struct s_1452142c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7;
    uint8_t v8;
    void *v9, *v10;

    if (a3 == 0) {
        return;
    }
    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0xfffe0000;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if (v5 != 0 || v6 != v2) {
        if ((v8 & v7) != 1) {
            return;
        }
    }
    v9 = (void *)v1->f0x0_64;
    if (v9 != NULL) {
        v10 = ((char *)(v9)) + v3 * v1->f0x8_32;
        if ((uint8_t)sub_140661910(((void *)(*(uint64_u *)(((char *)(v10)) + 32)))) != 0) {
            sub_140369840(a2, ((struct s_140369840_1 *)(v10)), 1, 0); return;
        }
    }
    return;
}

void sub_145214360(struct s_145214360_0 *a1, struct s_145214360_1 *a2)
{
    uint32_t v1, v3, v6, v8;
    struct s_145214360_34 *v2;
    struct s_145214360_32 *v4;
    struct s_145214360_33 *v5;
    struct s_145214360_35 *v7;

    if (a1->f0x38_64 == 0) {
        v1 = a1->f0xc0_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0) {
                if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    if (v2->f0x0_64 != 0) goto L_b1;
                }
            }
        }
        v4 = (struct s_145214360_32 *)a1->f0x18_64;
        if (v4 == NULL || v4->f0x18_32 == 0) {
            v5 = (struct s_145214360_33 *)a1->f0x10_64;
            if (v5->f0x4_32 == 0 || (v5->f0x14_8 & 1) == 0) {
                if (v4 != NULL) {
                    v6 = v4->f0x8_32;
                    if (v6 != 0x1ffff) {
                        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
                        if ((~v8 & v7->f0x30_32) == 0) {
                            if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                                if (v7->f0x0_64 != 0) goto L_b1;
                            }
                        }
                    }
                    if (v4->f0x18_32 == 0) {
                        sub_141100120(a1, a2);
                    }
                }
            } else {
                sub_141100120(a1, a2);
            }
        }
    }
L_b1:
    if ((uint8_t)sub_145214480(a1) != 0) {
        sub_1410ffdf0(a2->f0x9c_32); return;
    }
    return;
}

int32_t sub_145214480(struct s_145214480_0 *a1)
{
    struct s_145214480_32 *v1;
    uint32_t v2, v4;
    struct s_145214480_33 *v3;

    v1 = (struct s_145214480_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (v3->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    if (v1->f0x18_32 == 0) {
        if ((uint8_t)sub_140369370(a1) != 0) {
            return sub_140369600(a1);
        }
    }
    return 0;
}

void sub_145214500(struct s_145214500_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v14;
    struct s_145214500_32 *v2;
    bool v8;
    uint8_t v9;
    void *v10;
    uint64_t v11;
    struct s_140003c10_0 *v12;
    struct s_145214500_33 *v13;
    uint32_t local_2c;

    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if (v6 != 0 || v7 != v3) {
        if ((v9 & v8) != 1) {
            return;
        }
    }
    v10 = (void *)v2->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v4 * v2->f0x8_32;
    v12 = (struct s_140003c10_0 *)a1->f0x140_64;
    if ((uint8_t)sub_144d9db40(v12) == 0) {
        return;
    }
    v13 = (struct s_145214500_33 *)sub_140d0ebf0(((struct class_1462e6510 *)(((char *)(v10)) + v11)), 0);
    if (v13 != NULL && v13->f0x4c0_64 != 0) {
        v14 = v13->f0xab8_32;
        sub_140003c10(v12, &local_2c);
        if (v14 == local_2c) {
            sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320))); return;
        }
    }
    return;
}

void sub_1452145e0(struct s_1452145e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v11, v12, v13;
    uint32_t v2, v5, v6, v7, v8;
    void *v3;
    struct s_1452145e0_32 *v4;
    bool v9, v10;
    uint32_t local_2c;
    uint64_t local_28;

    if ((a1->f0xfc_8 & 1) == 0) {
        return;
    }
    v1 = sub_144f3aef0(a2);
    if (v1 == 0) {
        return;
    }
    local_2c = 0x3fffff;
    v2 = a1->f0xc0_32;
    sub_1403693c0(((struct s_1403693c0_0 *)(a1->f0x18_64)), v2, &local_28);
    v3 = (void *)sub_1400bf810(local_28, &local_2c, 0);
    if (v3 == NULL) {
        return;
    }
    if (v2 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v2 & 0xfffe0000;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    v7 = ~v6 & v4->f0x30_32;
    v8 = v6 & 0x7fe0000;
    v9 = v8 == v5;
    v10 = v7 == 0;
    if ((v7 == 0 && v8 == v5) || (v10 & v9) == 1) {
        if (v4->f0x0_64 == 0) {
            return;
        }
        v11 = *(uint64_u *)(*(uint64_u *)v3 + 128);
        if (v11 != (uint64_t)sub_144dd12e0) {
            v12 = ((fn_t)v11)(v3, &g_14875e670);
        } else {
            v12 = sub_144dd12e0(v3, ((struct s_140001830_35 *)(&g_14875e670)));
        }
        if ((uint8_t)v12 != 0) {
            v13 = 224;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3, &g_14875e690)   == 0) {
                return;
            }
            v13 = 225;
        }
        sub_145478af0(((void *)(v1 + 16)), v13, *(uint32_u *)&g_14abbef40);
    }
    return;
}

void sub_145214710(struct s_145214710_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v12, v13;
    bool v2;
    void *v4, *v5;
    uint64_t v6, v14, v15;
    int32_t v7;
    uint8_t v8, v10, v11;
    struct s_145214710_32 *v9;
    uint8_t local_3f[3];
    uint8_t local_3c[4];

    v1 = a1->f0xfc_32;
    v2 = ((uint8_t)v1 & 1) == 0;
    if (v2) {
        if ((uint8_t)sub_14526dfb0(a1) == 0) {
            return;
        }
    }
    v3 = a1->f0x128_32;
    if ((uint32_t)sub_144dc06c0(v3) <= 200) {
        return;
    }
    v4 = (void *)sub_144f12500(a2);
    if (v2) {
        v5 = (void *)a1->f0x18_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (uint64_t)v5 + 32;
    } else {
        sub_1403696c0(a1, local_3c);
        v6 = (uint64_t)local_3c;
    }
    v7 = *(uint32_u *)v6;
    v8 = 13;
    if (v7 < -458109080) {
        if (v7 > -914080702) {
            if (v7 != -576463342) {
                if (v7 != -914080701) {
                    return;
                }
                v8 = 7;
            }
        } else if (v7 != -1407026444) {
            if (v7 != -1102153645) {
                return;
            }
            v8 = 7;
        }
    } else if (v7 < 352650453) {
        if (v7 != -458109080) {
            if (v7 != 230869014) {
                return;
            }
            v8 = 7;
        }
    } else if (v7 != 352650453) {
        if (v7 == 1361708989) {
            v8 = 7;
        } else {
            if (v7 != 481203412) {
                return;
            }
            v8 = 7;
        }
    }
    v9 = (struct s_145214710_32 *)a1->f0xe8_64;
    if (v9 == NULL) {
        v10 = 2;
        v11 = 0;
    } else {
        v12 = v9->f0x8_32;
        v10 = (uint8_t)sub_1403696b0(v12);
        v11 = (uint8_t)sub_1403696f0(v9->f0x4_32, v12);
    }
    if (v4 != NULL) {
        if (v3 != 0) {
            if ((int8_t)v10 <= (int8_t)sub_145214910(v4, v8, 0)) {
                if ((int8_t)v11 <= (int8_t)sub_140369690(v4, v8)) {
                    v13 = *(uint32_u *)&g_14abbef40;
                    a1->f0x128_32 = v13;
                    return;
                }
            }
        }
        sub_1404de5e0(local_3f, v8, v10, v11);
        sub_145217440(local_3f, v4, 1, 9);
    }
    if (v3 != 0) {
        v13 = *(uint32_u *)&g_14abbef40;
        a1->f0x128_32 = v13;
        return;
    }
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    v13 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.0061035156f) + *(uint32_u *)&g_14abbef40;
    a1->f0x128_32 = v13;
    return;
}
