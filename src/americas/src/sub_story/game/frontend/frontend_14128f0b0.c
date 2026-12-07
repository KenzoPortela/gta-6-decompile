#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_1413adb20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/task/ai_141f9dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420895d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf460.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/task/ai_14283ff70.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_143ba4410.h"
#include "americas/src/sub_story/game/physics/physics_143ba4460.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

void sub_14128f0b0(struct s_14128f0b0_0 *a1, struct s_14128f0b0_1 *a2, struct s_14128f0b0_2 *a3, struct s_14128f0b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v4, v10;
    uint32_t v2, v3, v5, v9;
    void *v6;
    struct s_1426d0970_0 *v7;
    struct s_14128f260_1 *v8;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a12;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = (void *)a5;
    v7 = (struct s_1426d0970_0 *)a11;
    v8 = (struct s_14128f260_1 *)a10;
    local_60 = (uint64_t)v8;
    local_68 = (uint64_t)v7;
    a2->f0x0_64 = 8512;
    sub_14128f2d0(a1->f0x7c_32, a4->f0x48_64, *(uint64_u *)v6, a2, v1);
    sub_14128f700(a1, a3, a4, v6, a2, v5, v4, v3, v2);
    sub_14128f220(a1->f0x78_32, a1->f0x7c_32, v7, a3, *(uint64_u *)v6, a2);
    v9 = a3->f0x9c_32;
    sub_14128f200(v9, a2);
    v10 = *(uint64_u *)v6;
    sub_14128f260(v9, v8, v10, a2);
    sub_14128f420(a3, v10, a2, a1->f0x78_32, a1->f0x7c_32, v7);
    sub_14128f570(a1->f0x68_64, a3, a2); return;
}

void sub_14128f200(uint32_t a1, struct s_14128f200_1 *a2)
{
    if ((uint8_t)sub_144eb1320(a1) != 0) {
        a2->f0x3_8 = a2->f0x3_8 | 0x80;
    }
    return;
}

void sub_14128f220(uint32_t a1, uint32_t a2, struct s_1426d0970_0 *a3, struct s_1426d0970_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14128f220_32 *v1;

    v1 = (struct s_14128f220_32 *)a6;
    if ((uint8_t)sub_1426d0970(a3, a4, a1, a2, a5) != 0) {
        v1->f0x1_8 = v1->f0x1_8 | 4;
    }
    return;
}

void sub_14128f260(uint32_t a1, struct s_14128f260_1 *a2, uint64_t a3, void *a4)
{
    struct s_14128f260_32 *v1;

    if ((uint8_t)sub_144e71090(a1) != 0 && a2->f0x118_16 != 0) {
        v1 = *(ptr_u *)a2->f0x110_64;
        if (v1 != NULL) {
            if ((((a3 & 0x400200000000) == 0x200000000) & (*(uint32_u *)(v1->f0x10_64 + 28) == 10)) == 1) {
                *(uint8_t *)a4 = *(uint8_t *)a4 | 0x80;
            }
        }
    }
    return;
}

void sub_14128f2d0(uint32_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14128f2d0_37 *v1;
    uint128_t v2;
    void *v3, *v5, *v17;
    uint32_t v4, v15;
    uint64_t v6, v7, v8, v9, v10, v13;
    struct s_14128f2d0_34 *v11;
    struct s_14128f2d0_36 *v12;
    uint16_t v14;
    struct class_14651c7e0 *v16;

    v1 = (struct s_14128f2d0_37 *)a5;
    if ((a3 & 0x40) != 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_1452f7180(a1) + 16) + 840) & 8) == 0) {
        ((int32_t (*)(FD_ANYARGS))sub_1413adb20)(a2,   &v2);
        if (as_f32((uint32_t)v2) > 0.0f) {
            v3 = a4 + 1;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
        }
    }
    if (v1 == NULL) {
        return;
    }
    v4 = v1->f0x1ac_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v1->f0x1b0_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(uint64_u *)(v5 + v7);
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            v10 = 0;
        } else {
            v11 = *(ptr_u *)v9;
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = *(ptr_u *)(v11->f0x8_64 + 32);
                if (v12 == NULL) {
                    v10 = 0;
                } else {
                    v13 = v8 >> 32;
                    if ((uint16_t)(v8 >> 32) != 0xfffe && v12->f0x10_8 == 6) {
                        v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                        if (v14 == 0xffff) {
                            v10 = 0;
                            goto L_b17;
                        }
                        if (v14 >= v12->f0x9a_16) {
                            v10 = 0;
                            goto L_b17;
                        }
                        v12 = *(ptr_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3));
                        if (v12 == NULL) {
                            v10 = 0;
                            goto L_b17;
                        }
                    }
                    v15 = v8 >> 48;
                    VCALL(v12, 9)(v12, v15 == 0xffff ? 0 : v15,   &v10);
                }
            }
        }
    L_b17:
        v16 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v16->vt->vf13)(v16, v10, 0xf534a97e)   != 0) {
            v17 = a4 + 4;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 0x40;
            return;
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    return;
}

void sub_14128f420(struct s_14128f420_0 *a1, uint64_t a2, struct s_14128f420_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14128f420_38 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    struct s_14128f420_32 *v4;
    struct s_14128f420_34 *v8;
    struct s_14128f420_35 *v9;
    struct s_14128f420_36 *v10;
    struct s_14128f420_37 *v11;

    v1 = (struct s_14128f420_38 *)a6;
    v2 = a5;
    if ((a2 >> 32) & 1) {
        v3 = 0x80000;
        a3->f0x0_64 = a3->f0x0_64 | v3;
        return;
    }
    v4 = (struct s_14128f420_32 *)sub_1452f7180(v2);
    v5 = sub_1452f70d0(a4, v2, 0, a2);
    if (v4 != NULL) {
        if (((*(uint8_t *)(v4->f0x10_64 + 845) >> 5) & (((uint32_t)a2 & 0x10000002) == 0)) != 0) {
            v6 = 0x80000;
            a3->f0x0_64 = a3->f0x0_64 | v6;
            goto L_b6;
        }
    }
    if ((uint32_t)v5 == 5) {
        v7 = 0x1000000000;
        a3->f0x0_64 = a3->f0x0_64 | v7;
    }
L_b6:
    v8 = (struct s_14128f420_34 *)sub_144eda820(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_14128f420_35 *)v8->f0x110_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_143ba4460(v9, (uint32_t)v5) != 0) {
                a3->f0x2_8 = a3->f0x2_8 | 8;
            } else if ((uint8_t)sub_143ba45a0(v9->f0xb8_64, v9->f0xc0_16, *(uint32_u *)(v4->f0x10_64 + 44)) != 0) {
                a3->f0x2_8 = a3->f0x2_8 | 8;
            } else if ((uint8_t)sub_143ba45a0(v9->f0xa0_64, v9->f0xa8_16, v4->f0x20_32) != 0) {
                a3->f0x2_8 = a3->f0x2_8 | 8;
            }
        }
    }
    if (v1 == NULL) {
        return;
    }
    v10 = (struct s_14128f420_36 *)sub_144eda820(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14128f420_37 *)v10->f0x110_64;
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_143ba4410(v11, (uint32_t)v5) != 0) {
        a3->f0x2_8 = a3->f0x2_8 | 8;
    }
    if (v11->f0x1c9_8 != 1) {
        return;
    }
    v3 = 0x1000000000;
    a3->f0x0_64 = a3->f0x0_64 | v3;
    return;
}

void sub_14128f570(uint64_t a1, struct s_140329f40_0 *a2, struct s_14128f570_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v9, v10;
    struct s_14128f570_32 *v5;
    struct s_14128f570_34 *v6;
    uint16_t v7, v13;
    struct class_14651c7e0 *v8;
    struct s_14128f570_35 *v11;
    struct s_14128f570_37 *v12;
    struct class_14651c7e0 *v14;

    v1 = a1 >> 48;
    v2 = (uint32_t)(uint16_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v7 == 0xffff) {
                        v4 = 0;
                        goto L_b10;
                    }
                    if (v7 >= v6->f0x9a_16) {
                        v4 = 0;
                        goto L_b10;
                    }
                    v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v6 == NULL) {
                        v4 = 0;
                        goto L_b10;
                    }
                }
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            }
        }
    }
L_b10:
    v8 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf13)(v8, v4, 0x9f385242)   == 0) {
        return;
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(a1 >> 16)) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = *(ptr_u *)(v11->f0x8_64 + 32);
            if (v12 == NULL) {
                v10 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v12->f0x10_8 == 6) {
                    v13 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v13 == 0xffff) {
                        v10 = 0;
                        goto L_b21;
                    }
                    if (v13 >= v12->f0x9a_16) {
                        v10 = 0;
                        goto L_b21;
                    }
                    v12 = *(ptr_u *)(v12->f0x70_64 + ((uint64_t)v13 << 3));
                    if (v12 == NULL) {
                        v10 = 0;
                        goto L_b21;
                    }
                }
                VCALL(v12, 9)(v12, v1 != 0xffff ? v1 : 0,   &v10);
            }
        }
    }
L_b21:
    v14 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v14->vt->vf13)(v14, v10, 0xf534a97e)   == 0) {
        if ((uint8_t)sub_140329f40(a2, 0x119f1244) != 0) {
            a3->f0x4_8 = a3->f0x4_8 | 0x20;
        }
    }
    return;
}

void sub_14128f700(struct s_14128f700_0 *a1, struct s_14128f700_1 *a2, struct s_14128f700_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v3, v4, v6, v12, v16;
    uint64_t v2, v7, v13;
    struct s_14128f700_38 *v5;
    struct s_14128f700_32 *v8;
    struct s_14128f700_33 *v9;
    uint8_t v10;
    struct s_14128f700_34 *v11;
    struct s_14128f700_35 *v14;
    struct s_14128f700_37 *v15;
    void *v17;

    v1 = a9;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = (struct s_14128f700_38 *)a5;
    v6 = a2->f0x9c_32;
    v7 = sub_1452f71a0(v6);
    v8 = (struct s_14128f700_32 *)sub_14167ee90(a1->f0x64_32);
    v9 = (struct s_14128f700_33 *)sub_144da6540(v6);
    if (v9 == NULL) {
        if (v7 == 0) goto L_b11;
        v10 = *(uint8_t *)(v7 + 32);
    } else {
        v10 = (uint8_t)sub_14283ff70(v9->f0x230_8, 8);
    }
    if (((uint8_t)sub_144da28f0(v6) & v10) == 1 && (*(uint8_t *)a4 & 0x20) == 0) {
        sub_1426cf460(a3);
    }
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 16) & 0x10) != 0) {
            sub_1426cf460(a3);
        } else if ((*(uint8_t *)(v7 + 20) & 0x10) != 0) {
            sub_1426cf460(a3);
        }
    }
L_b11:
    v11 = (struct s_14128f700_34 *)sub_1452f7180(a1->f0x7c_32);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_143627ef0(a2) == 0) {
        sub_1426cf460(a3);
        v5->f0x3_8 = v5->f0x3_8 | 0x40;
    }
    if (v8 == NULL) {
        if (*(int8_t *)a4 < 0) {
            return;
        }
    } else {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0 && *(int8_t *)(a4 + 5) >= 0) {
                if ((uint8_t)sub_140d1c240(v8, sub_1452f7180(a1->f0x7c_32), a2) == 0) {
                    sub_1426cf460(a3);
                    v5->f0x3_8 = v5->f0x3_8 | 0x40;
                }
            }
        }
        v12 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v12) != 0) {
            if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
                if (v11->f0x118_16 == 0) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)v11->f0x110_64;
                    if (v14 == NULL) {
                        v13 = 0;
                    } else {
                        v13 = *(uint32_u *)(v14->f0x10_64 + 28);
                    }
                }
                if ((uint8_t)sub_140dbc1b0(v13, 0) != 0) {
                    v15 = (struct s_14128f700_37 *)sub_144d9f7c0(v12);
                    if (v15 != NULL) {
                        if ((uint8_t)sub_1420895d0(v15->f0x6e68_64) != 0) {
                            sub_1426cf460(a3);
                            v5->f0x3_8 = v5->f0x3_8 | 0x40;
                        }
                    }
                }
            }
        }
        if (*(int8_t *)a4 < 0) {
            return;
        }
        v16 = v8->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v16) == 0) {
            v5->f0x0_8 = v5->f0x0_8 | 8;
        } else if ((uint8_t)sub_144da28f0(v16) != 0) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                v5->f0x0_8 = v5->f0x0_8 | 8;
            }
        }
    }
    v17 = (void *)a1 + 120;
    sub_1426d0ae0(a1, a3, a4, v5);
    sub_1426d10f0(a1, a2, v8, a3, a4, v5, v17, v4, v2, v3, v1);
    sub_141f9dfe0(a1->f0x68_64, a2->f0x9c_32, a3, v5, v11);
    sub_1426d1c60(a1->f0x7c_32, a2, v8, v5);
    if ((a3->f0xa_8 & 0x10) != 0) {
        v5->f0x3_8 = v5->f0x3_8 | 0x40;
    }
    return;
}
