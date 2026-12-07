#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401d6eb0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_14074f3b0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d1ab40(void)
{
    struct s_140d1aba0_1 *v1;
    struct s_140d1aba0_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140d1aba0_0 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            sub_140d1b510(v2, v1);
            sub_140d1ac80(v2, v1);
            sub_140d1aba0(v2, v1); return;
        }
    }
    return;
}

void sub_140d1aba0(struct s_140d1aba0_0 *a1, struct s_140d1aba0_1 *a2)
{
    uint64_t v1;
    void *v2, *v6, *v9;
    uint8_t v3;
    uint16_t v4;
    struct s_140d1aba0_32 *v5;
    uint32_t v7, v8, v10, v11;
    uint32_t local_3c;
    uint8_t local_38[3];
    uint8_t local_34[4];
    uint8_t local_30[16];

    sub_142246b30(&local_3c, a2->f0x9c_32);
    v1 = sub_141f68ad0(a2);
    v2 = (void *)a1 + 704;
    sub_140d1b0b0(v2, local_38, 0x4a907740);
    v3 = *(uint8_t *)&local_38[2];
    v4 = *(uint16_u *)local_38;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) != 1), 0)) {
        return;
    }
    *(uint16_u *)local_34 = v4;
    *(uint8_t *)&local_34[2] = v3;
    *(uint8_t *)&local_34[3] = 0;
    sub_140d1b010(v2, local_30, local_34);
    v5 = *(ptr_u *)&local_30[8];
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xbdd7e983)   == 0), 0)) {
        v6 = *(ptr_u *)local_30;
        v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    } else {
        v8 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
        v9 = *(ptr_u *)local_30;
        v10 = atomic_add32((uint64_t)v9, 0xffffffff);
        if ((uint8_t)v1 == 0) {
            v5->f0x18_8 = 0;
        } else {
            VCALL(v5, 10)(v5, local_3c);
        }
        v11 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
    }
    return;
}

void sub_140d1ac80(struct s_140d1ac80_0 *a1, struct s_140d1ac80_1 *a2)
{
    int32_t v1, v4, v7, v8, v16, v17, v19, v20, v25, v26, v28, v29, v35, v36, v37, v41, v43, v45, v47;
    struct s_140d1ac80_32 *v2;
    struct s_140d1ac80_33 *v3;
    struct s_140d1ac80_34 *v5;
    struct s_140d1ac80_38 *v6;
    void *v9, *v11, *v15, *v18, *v24, *v27, *v42, *v46;
    uint64_t v10;
    uint8_t v12, v21, v38;
    uint16_t v13, v22, v39;
    struct s_140d1ac80_35 *v14;
    struct s_140d1ac80_36 *v23;
    float v30, v31, v33;
    uint128_t v32, v34;
    struct s_140d1ac80_37 *v40;
    struct s_140d1ac80_39 *v44;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint8_t local_64[3];
    uint8_t local_60[3];
    uint8_t local_5c[3];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140d1ac80_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        v3 = (struct s_140d1ac80_33 *)v2->f0x90_64;
    } else {
        v3 = (struct s_140d1ac80_33 *)v2->f0x88_64;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_140d1ac80_34 *)sub_144eaa5a0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                }
            }
        }
    } else {
        v5 = NULL;
    }
    sub_140d1b090(&local_80, v5);
    v10 = sub_140d1b210(a2);
    v11 = (void *)a1 + 704;
    sub_140d1b0b0(v11, local_5c, 0xa70df6e1);
    v12 = *(uint8_t *)&local_5c[2];
    if (v12 != 0) {
        v13 = *(uint16_u *)local_5c;
        if (v13 != 0) {
            *(uint16_u *)local_7c = v13;
            *(uint8_t *)&local_7c[2] = v12;
            *(uint8_t *)&local_7c[3] = 0;
            sub_140d1b010(v11, local_78, local_7c);
            v14 = *(ptr_u *)&local_78[8];
            if (v14 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xbdd7e983)   == 0) {
                    v15 = *(ptr_u *)local_78;
                    v16 = atomic_add32((uint64_t)v15, 0xffffffff);
                } else {
                    v17 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v18 = *(ptr_u *)local_78;
                    v19 = atomic_add32((uint64_t)v18, 0xffffffff);
                    if ((uint8_t)v10 == 0) {
                        v14->f0x18_8 = 0;
                    } else {
                        VCALL(v14, 10)(v14, local_80);
                    }
                    v20 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                }
            }
        }
    }
    sub_140d1b0b0(v11, local_60, 0x5256d049);
    v21 = *(uint8_t *)&local_60[2];
    if (v21 != 0) {
        v22 = *(uint16_u *)local_60;
        if (v22 != 0) {
            *(uint16_u *)local_7c = v22;
            *(uint8_t *)&local_7c[2] = v21;
            *(uint8_t *)&local_7c[3] = 0;
            sub_140d1b010(v11, local_78, local_7c);
            v23 = *(ptr_u *)&local_78[8];
            if (v23 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 0x5d424ebb)   == 0) {
                    v24 = *(ptr_u *)local_78;
                    v25 = atomic_add32((uint64_t)v24, 0xffffffff);
                } else {
                    v26 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v27 = *(ptr_u *)local_78;
                    v28 = atomic_add32((uint64_t)v27, 0xffffffff);
                    if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
                        v23->f0x18_8 = 0;
                        v29 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                    } else if ((uint8_t)sub_140d1b1a0(v5) != 0) {
                        v30 = v5->f0x11a8_f32;
                        v31 = *(float_u *)&g_146df5b80;
                        v32 = sub_14504fc60(a2);
                        v33 = as_f32((uint32_t)v32) * v31;
                        v34 = insert128(v32, as_u32(v33), 0, 32);
                        if (!(v33 * v30 >= 1.0f)) {
                            v23->f0x18_8 = 0;
                            v35 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                        } else {
                            sub_140d1cb80(v23, local_80, v30, v34);
                            v36 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                        }
                    } else {
                        v23->f0x18_8 = 0;
                        v37 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                    }
                }
            }
        }
    }
    sub_140d1b0b0(v11, local_64, 0x89bf641a);
    v38 = *(uint8_t *)&local_64[2];
    if (v38 == 0) {
        return;
    }
    v39 = *(uint16_u *)local_64;
    if (v39 == 0) {
        return;
    }
    *(uint16_u *)local_7c = v39;
    *(uint8_t *)&local_7c[2] = v38;
    *(uint8_t *)&local_7c[3] = 0;
    sub_140d1b010(v11, local_78, local_7c);
    v40 = *(ptr_u *)&local_78[8];
    if (v40 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v40, 0))(v40, 0xff51a23b)   != 0), 0)) {
        v41 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
        v42 = *(ptr_u *)local_78;
        v43 = atomic_add32((uint64_t)v42, 0xffffffff);
        if (v5 != NULL) {
            v44 = (struct s_140d1ac80_39 *)v5->f0x11c0_64;
            if (__builtin_expect(!!((((uint8_t)v10 ^ 1) | (v44 == NULL)) == 0), 1)) {
                if ((uint8_t)sub_140d1b2d0(v5) != 0) {
                    if ((uint8_t)sub_140d1b470(a2) != 0) {
                        VCALL(v40, 12)(v40, v44->f0x20_32, (void *)v44 + 40);
                        v45 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                        return;
                    }
                }
            }
        }
        v40->f0x18_8 = 0;
        v45 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
        return;
    }
    v46 = *(ptr_u *)local_78;
    v47 = atomic_add32((uint64_t)v46, 0xffffffff);
    return;
}

uint64_t sub_140d1b010(struct s_140d1b010_0 *a1, struct s_140d1b010_1 *a2, struct s_140d1b010_2 *a3)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (a3->f0x2_8 != 0) {
        v2 = a3->f0x0_16;
        if (v2 != 0) {
            v3 = *(uint64_u *)(a1->f0xd0_64 + ((uint32_t)((uint64_t)v2 * 3) << 4) + 40);
            if (v3 != 0) {
                a2->f0x0_64 = (uint64_t)&a1->f0x28_32;
                a2->f0x8_64 = v3;
                v4 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
                return sub_144d9dab0(v1);
            }
        }
    }
    *(uint128_u *)a2 = 0;
    return sub_144d9dab0(v1);
}

void sub_140d1b090(void *a1, struct s_140d1b090_1 *a2)
{
    uint32_t v1;
    struct s_140d1b090_32 *v2;
    struct s_140d1b090_33 *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140d1b090_32 *)a2->f0x28_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_140d1b090_33 *)v2->f0x28_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x20_32;
            }
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_140d1b0b0(struct s_140d1b0b0_0 *a1, struct s_140d1b0b0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v8;
    int32_t v2, v4, v6, v7, v10, v11, v12, v13, v15;
    uint128_t v5, v9;
    uint64_t v14;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (a3 != 0) {
        v2 = a1->f0xb8_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0xc0_64;
            v4 = v2 - 1;
            v5 = (uint8_t)a3 & 0x7f;
            v6 = a3 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = v3 + (uint64_t)v7 * 144;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a3) goto continue_140d1b134;
                        v13 = (v7 << 4) | v12;
                        if (v13 == -1) goto break_b11;
                        v14 = (uint64_t)v3 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3);
                        a2->f0x0_16 = *(uint16_u *)(v14 + 20);
                        a2->f0x2_8 = *(uint8_t *)(v14 + 22);
                        a2->f0x3_8 = 0;
                        return sub_144d9dab0(v1);
                    continue_140d1b134:
                        v15 = (v11 - 1) & v11;
                        v11 = v15;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    }
break_b11:
    a2->f0x0_16 = 0;
    a2->f0x2_8 = 0;
    a2->f0x3_8 = 0;
    return sub_144d9dab0(v1);
}

int8_t sub_140d1b1a0(struct s_140d1b1a0_0 *a1)
{
    struct s_140d1b1a0_32 *v1;
    struct s_140d1b1a0_34 *v2;
    uint32_t v3;
    struct s_140d1b1a0_35 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140d1b1a0_32 *)a1->f0x780_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(v1->f0x28_64 + 4) == 7) {
        return 1;
    }
    v2 = (struct s_140d1b1a0_34 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x4_32 != 7) {
        return 0;
    }
    v3 = v1->f0xc4_32;
    v1 = (struct s_140d1b1a0_32 *)sub_1450aae20(v3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v4 = (struct s_140d1b1a0_35 *)a1->f0x28_64;
        v1 = (struct s_140d1b1a0_32 *)sub_1401ea7b0(*(uint32_u *)(v4->f0x10_64 + 64), v4->f0x28_64);
        if ((uint32_t)(uint64_t)v1 != 0 || a1->f0x1058_8 != 3) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140d1b210(struct s_140d1b210_0 *a1)
{
    uint32_t v1, v4;
    struct s_140d1b210_32 *v2;
    struct s_140d1b210_33 *v3;
    uint64_t v5;
    uint128_t local_38;
    uint8_t local_20[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d1b210_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d1b210_33 *)v2->f0x1080_64;
    if (v3 == NULL || v3->f0xb8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d1b300(v1) != 0) {
        return 0;
    }
    sub_144da3570(local_20);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(a1->f0x9c_32) == 0) {
        if ((uint8_t)sub_144ead890(a1) == 0) {
            v4 = a1->f0x9c_32;
            local_38 = *(uint128_t *)((void *)a1 + 112);
            if ((uint8_t)sub_144f68bd0(&local_38, v4, 47) == 0) {
                v5 = sub_140b2f3d0(a1->f0x9c_32);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_140d1b2d0(struct s_140d1b2d0_0 *a1)
{
    struct s_140d1b2d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d1b2d0_32 *)a1->f0x780_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x28_64 + 4);
    return (v2 != 8) & (v2 != 15);
}

int8_t sub_140d1b300(uint32_t a1)
{
    struct s_140d1b300_32 *v1, *v5;
    uint32_t v2;
    int32_t v3, v6, v9;
    uint64_t v4, v7, v8, v10, v11, v13;
    uint8_t v12;

    v1 = (struct s_140d1b300_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = v1->f0x3c0_64;
    if ((v2 >> 18) & 1) {
        v3 = v1->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 != 0x120000) {
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) goto L_b2;
            }
            v5 = (struct s_140d1b300_32 *)sub_144f3ea40(v1->f0x650_64, 18);
            if (__builtin_expect(!!(v5 != NULL), 1)) {
                v1 = v5;
                return (uint8_t)(uint64_t)v1 & 0;
            }
        }
    }
L_b2:
    if (__builtin_expect(!!((v2 >> 13) & 1), 1)) {
        v6 = v1->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v1 + (v7 << 2) + 850) << 16 != 0xd0000) {
                v7 = v7 + 1;
                if ((uint64_t)v6 == v7) goto L_b3;
            }
            v8 = sub_144f3ea40(v1->f0x650_64, 13);
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v1 = (struct s_140d1b300_32 *)((v8 & 0xffffffffffffff00) | 1);
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
L_b3:
    if ((v2 >> 27) & 1) {
        v9 = v1->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v1 + (v10 << 2) + 850) << 16 != 0x15b0000) {
                v10 = v10 + 1;
                if ((uint64_t)v9 == v10) goto L_b4;
            }
            v8 = sub_144f3ea40(v1->f0x650_64, 347);
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v1 = (struct s_140d1b300_32 *)((v8 & 0xffffffffffffff00) | 1);
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
L_b4:
    v11 = sub_144f3ea40(v1->f0x650_64, 354);
    v12 = 1;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        return (uint8_t)((v11 & 0xffffffffffffff00) | 1) & v12;
    }
    v13 = sub_144f3ea40(v1->f0x658_64, 354);
    return (uint8_t)((v13 & 0xffffffffffffff00) | (uint8_t)(v13 != 0)) & v12;
}

int8_t sub_140d1b470(struct s_140d1b470_0 *a1)
{
    uint32_t v1;
    struct s_140d1b470_32 *v2;
    struct s_140d1b470_33 *v3;
    uint128_t local_18;

    v1 = a1->f0x9c_32;
    local_18 = *(uint128_t *)((void *)a1 + 112);
    if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_18, v1, 5) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_140d1b470_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_140d1b470_32 *)v2->f0x10b0_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_140d1b470_33 *)v2->f0x4e0_64;
    if (v3 != NULL && v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144fe0120(a1, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140d1b470_32 *)sub_140d1b500(a1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_140d1b500(struct s_140d1bb00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140d1bb00(a1, 0);
}

void sub_140d1b510(struct s_140d1b510_0 *a1, struct s_140d1b510_1 *a2)
{
    struct s_140d1b510_32 *v1;
    struct s_140d1b510_33 *v2;
    uint32_t v3, v11, v12, v14, v15, v20, v21, v23, v25, v26, v27, v28, v33, v34, v36, v37, v42, v43,
        v45, v46, v52, v53, v54, v55, v64, v65, v67, v72, v73, v75;
    uint8_t v4, v7, v16, v29, v38, v48, v56, v57, v59, v61, v68;
    uint64_t v5, v47, v49, v58;
    void *v6, *v10, *v13, *v19, *v22, *v32, *v35, *v41, *v44, *v71, *v74;
    uint16_t v8, v17, v30, v39, v50, v60, v69;
    struct s_140d1b510_34 *v9;
    struct s_140d1b510_35 *v18;
    struct s_140d1b510_41 *v24;
    struct s_140d1b510_36 *v31;
    struct s_140d1b510_37 *v40;
    struct s_140d1b510_38 *v51;
    struct s_140d1b510_39 *v62, *v63, *v66;
    struct s_140d1b510_40 *v70;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[3];
    uint8_t local_50[3];
    uint8_t local_4c[3];
    uint8_t local_48[3];
    uint8_t local_44[3];

    v1 = (struct s_140d1b510_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140d1b510_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    local_58 = 0;
    local_5c = 0;
    v3 = (uint32_t)sub_14074f3b0(a2);
    v4 = (v3 == 3) | ((v3 & 0xfffffffd) == 0);
    sub_140d1bc90(v2, &local_58, &local_5c, v4);
    v5 = sub_140d1bab0(a2->f0x9c_32, v2->f0x9c_32, v2->f0xfa_8);
    v6 = (void *)a1 + 704;
    sub_140d1b0b0(v6, local_44, 0x737e6262);
    v7 = *(uint8_t *)&local_44[2];
    if (v7 != 0) {
        v8 = *(uint16_u *)local_44;
        if (v8 != 0 && v2->f0xfa_8 != 8) {
            *(uint16_u *)local_74 = v8;
            *(uint8_t *)&local_74[2] = v7;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v6, local_70, local_74);
            v9 = *(ptr_u *)&local_70[8];
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xbdd7e983)   == 0) {
                    v10 = *(ptr_u *)local_70;
                    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
                } else {
                    v12 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v13 = *(ptr_u *)local_70;
                    v14 = atomic_add32((uint64_t)v13, 0xffffffff);
                    v9->f0x18_8 = 0;
                    v15 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                }
            }
        }
    }
    sub_140d1b0b0(v6, local_48, 0xd62950f2);
    v16 = *(uint8_t *)&local_48[2];
    if (v16 != 0) {
        v17 = *(uint16_u *)local_48;
        if (v17 != 0) {
            *(uint16_u *)local_74 = v17;
            *(uint8_t *)&local_74[2] = v16;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v6, local_70, local_74);
            v18 = *(ptr_u *)&local_70[8];
            if (v18 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0xbdd7e983)   == 0), 1)) {
                    v19 = *(ptr_u *)local_70;
                    v20 = atomic_add32((uint64_t)v19, 0xffffffff);
                } else {
                    v21 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v22 = *(ptr_u *)local_70;
                    v23 = atomic_add32((uint64_t)v22, 0xffffffff);
                    if ((uint8_t)v5 != 0) {
                        v24 = (struct s_140d1b510_41 *)sub_1450572a0(v2->f0x9c_32);
                        if (v24 == NULL) {
                            v18->f0x18_8 = 0;
                            v25 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                        } else if ((v24->f0x10_8 & 4) != 0) {
                            v18->f0x18_8 = 0;
                            v26 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                        } else {
                            VCALL(v18, 10)(v18, local_58);
                            v27 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                        }
                    } else {
                        v18->f0x18_8 = 0;
                        v28 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                    }
                }
            }
        }
    }
    sub_140d1b0b0(v6, local_4c, 0xd4e417bb);
    v29 = *(uint8_t *)&local_4c[2];
    if (v29 != 0) {
        v30 = *(uint16_u *)local_4c;
        if (v30 != 0) {
            *(uint16_u *)local_74 = v30;
            *(uint8_t *)&local_74[2] = v29;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v6, local_70, local_74);
            v31 = *(ptr_u *)&local_70[8];
            if (v31 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 0))(v31, 0xbdd7e983)   == 0) {
                    v32 = *(ptr_u *)local_70;
                    v33 = atomic_add32((uint64_t)v32, 0xffffffff);
                } else {
                    v34 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v35 = *(ptr_u *)local_70;
                    v36 = atomic_add32((uint64_t)v35, 0xffffffff);
                    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                        VCALL(v31, 10)(v31, local_5c);
                    } else {
                        v31->f0x18_8 = 0;
                    }
                    v37 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                }
            }
        }
    }
    sub_140d1b0b0(v6, local_50, 0x7642d7da);
    v38 = *(uint8_t *)&local_50[2];
    if (v38 != 0) {
        v39 = *(uint16_u *)local_50;
        if (v39 != 0) {
            *(uint16_u *)local_74 = v39;
            *(uint8_t *)&local_74[2] = v38;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v6, local_70, local_74);
            v40 = *(ptr_u *)&local_70[8];
            if (v40 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v40, 0))(v40, 0xbdd7e983)   == 0), 1)) {
                    v41 = *(ptr_u *)local_70;
                    v42 = atomic_add32((uint64_t)v41, 0xffffffff);
                } else {
                    v43 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v44 = *(ptr_u *)local_70;
                    v45 = atomic_add32((uint64_t)v44, 0xffffffff);
                    if ((uint8_t)v5 != 0 && v2->f0xfa_8 == 8 && v3 <= 3 && v3 != 1) {
                        VCALL(v40, 10)(v40, local_58);
                    } else {
                        v40->f0x18_8 = 0;
                    }
                    v46 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                }
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140d1b0b0)(v6, local_54, 0x9a13eb37,   &v47);
    v48 = *(uint8_t *)&local_54[2];
    v49 = (v47 & 0xffffffffffffff00) | v48;
    if (v48 != 0) {
        v50 = *(uint16_u *)local_54;
        if (v50 != 0) {
            *(uint16_u *)local_74 = v50;
            *(uint8_t *)&local_74[2] = v48;
            *(uint8_t *)&local_74[3] = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_140d1b010)(v6, local_70, local_74,   &v49);
            v51 = *(ptr_u *)&local_70[8];
            if (v51 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v51, 0))(v51, 0xbdd7e983)   == 0), 0)) {
                    v49 = *(uint64_u *)local_70;
                    v52 = atomic_add32(v49, 0xffffffff);
                } else {
                    v53 = atomic_add32((uint64_t)&a1->f0x2e8_32, 1);
                    v49 = *(uint64_u *)local_70;
                    v54 = atomic_add32(v49, 0xffffffff);
                    if (__builtin_expect(!!((uint8_t)v5 != 0 && v2->f0xfa_8 == 8), 0)) {
                        VCALL(v51, 10)(v51, *(uint32_u *)(v4 != 0 ? (uint64_t)&local_5c : (uint64_t)&local_58),   &v49);
                    } else {
                        v51->f0x18_8 = 0;
                    }
                    v55 = atomic_add32((uint64_t)&a1->f0x2e8_32, 0xffffffff);
                }
            }
        }
    }
    v56 = *(uint8_t *)&g_147453cc1;
    v57 = v56;
    if (v56 == 0) {
        return;
    }
    if ((v56 & 1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d1b0b0)(v6, local_74, 0xf9c7a4c0,   &v58);
        v59 = *(uint8_t *)&local_74[2];
        v60 = *(uint16_u *)local_74;
        v61 = v59 != 0;
        if (((v60 != 0) & v61) != 1) {
            v57 = *(uint8_t *)&g_147453cc1;
        } else {
            sub_142246b60(v6, local_70, v60, v59);
            v62 = *(ptr_u *)&local_70[8];
            if (__builtin_expect(!!((((uint8_t)v5 ^ 1) | (v62 == NULL)) != 0), 0)) {
                if (v62 != NULL) {
                    v63 = *(ptr_u *)local_70;
                    v64 = atomic_add32((uint64_t)v63, 0xffffffff);
                    v57 = *(uint8_t *)&g_147453cc1;
                } else {
                    v57 = *(uint8_t *)&g_147453cc1;
                }
            } else {
                v65 = *(uint8_t *)&g_147453cc2;
                v62->f0x28_8 = 1;
                v62->f0x29_16 = v65 << 8;
                v62->f0x18_8 = 1;
                v66 = *(ptr_u *)local_70;
                v67 = atomic_add32((uint64_t)v66, 0xffffffff);
                v57 = *(uint8_t *)&g_147453cc1;
            }
        }
    }
    if ((v57 & 2) != 0) {
        sub_140d1b0b0(v6, local_74, 0xd8864fa1);
        v68 = *(uint8_t *)&local_74[2];
        v69 = *(uint16_u *)local_74;
        if (__builtin_expect(!!(((v69 != 0) & (v68 != 0)) == 1), 1)) {
            sub_142246b60(v6, local_70, v69, v68);
            v70 = *(ptr_u *)&local_70[8];
            if ((((uint8_t)v5 ^ 1) | (v70 == NULL)) != 0) {
                if (v70 != NULL) {
                    v71 = *(ptr_u *)local_70;
                    v72 = atomic_add32((uint64_t)v71, 0xffffffff);
                }
            } else {
                v73 = *(uint8_t *)&g_147453cc2;
                v70->f0x28_8 = 1;
                v70->f0x29_16 = v73 << 8;
                v70->f0x18_8 = 1;
                v74 = *(ptr_u *)local_70;
                v75 = atomic_add32((uint64_t)v74, 0xffffffff);
            }
        }
    }
    *(uint8_t *)&g_147453cc1 = 0;
    *(uint8_t *)&g_147453cc2 = 0;
    return;
}

int8_t sub_140d1bab0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 != 0 && (a3 > 14 || !(((uint32_t)0x718c >> ((uint32_t)a3 & 0x1f)) & 1))) {
        if ((uint8_t)(a3 - 9) >= 3) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144eb36c0(a2, 1) != 0), 0)) {
        v1 = sub_140b2f3a0(a1);
        return (uint8_t)v1 ^ 1;
    }
    return 0;
}

int8_t sub_140d1bb00(struct s_140d1bb00_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v11;
    uint64_t v2, v16;
    struct s_140d1bb00_32 *v3;
    struct s_140d1bb00_33 *v5;
    struct s_140d1bb00_34 *v6;
    struct s_140d1bb00_35 *v7;
    struct s_140d1bb00_36 *v8;
    uint8_t v9, v13, v15;
    struct s_140d1c240_2 *v10;
    struct s_140d1bb00_37 *v12;
    struct s_140d1bb00_38 *v14;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = sub_144f3a1d0(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140d1bb00_32 *)sub_1450975b0(v2 + 5136, a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140d1bb00_33 *)sub_144da6540(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_140d1bb00_34 *)v5->f0x10c8_64;
    }
    v7 = (struct s_140d1bb00_35 *)sub_144da6540(v4);
    if (v7 == NULL || v6 == NULL) {
        return 0;
    }
    v8 = (struct s_140d1bb00_36 *)v7->f0x10b0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = 1;
    if (v8->f0x15f0_8 != 0 || v8->f0x15f2_8 != 0 || v8->f0x15f3_8 != 0) {
        return v9;
    }
    v10 = (struct s_140d1c240_2 *)v8->f0xf70_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = v6->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v11, v6->f0x1010_8) != 0) {
            v10 = (struct s_140d1c240_2 *)sub_144de7c70(v11);
            if (v10 != NULL) {
                rbp = v11;
                goto L_b17;
            }
        }
        v10 = (struct s_140d1c240_2 *)v8->f0x4e0_64;
        if (v10 == NULL) {
            return 0;
        }
        rbp = v11;
    }
L_b17:
    v12 = (struct s_140d1bb00_37 *)v3->f0x28_64;
    if ((uint8_t)sub_1450e1330(v12, 44) != 0) {
        v13 = v3->f0x14_32 == *(uint32_u *)(v12->f0x28_64 + 56);
    } else {
        v13 = 1;
    }
    v14 = (struct s_140d1bb00_38 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v4, 44);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = (v14->f0xe6f_8 & 0x20) >> 5;
    }
    if ((v13 | v15) == 1) {
        v16 = sub_140d1c240(a1, v12->f0x28_64, v10);
        if ((uint8_t)v16 == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140d1bc90(struct s_140d1bc90_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_140d1bc90_33 *v2;
    uint8_t v3;
    uint128_t v4, v6, v7, v8, v16, v17, v18, v26, v27, v28, v36, v37, v38;
    struct s_144e409c0_0 *v5;
    struct s_140d1bc90_42 *v9;
    uint32_t v10, v12, v20, v22, v30, v32, v40, v42;
    int64_t v11, v21, v31, v41;
    struct s_140d1bc90_43 *v13;
    struct s_140d1bc90_45 *v14;
    struct s_144e409c0_0 *v15;
    struct s_140d1bc90_46 *v19;
    struct s_140d1bc90_47 *v23;
    struct s_140d1bc90_49 *v24;
    struct s_144e409c0_0 *v25;
    struct s_140d1bc90_38 *v29;
    struct s_140d1bc90_39 *v33;
    struct s_140d1bc90_41 *v34;
    struct s_144e409c0_0 *v35;
    struct s_140d1bc90_34 *v39;
    struct s_140d1bc90_35 *v43;
    struct s_140d1bc90_37 *v44;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d1bc90_33 *)sub_1450572a0(v1);
    if (v2 == NULL || (v2->f0x10_8 & 4) != 0) {
        v3 = (a1->f0xfa_8 != 8) | a4;
        ((void (*)(FD_ANYARGS))sub_14524fbf0)(v1,   &v4);
        if (!(as_f32((uint32_t)v4) > 0.8f)) {
            if (!(as_f32((uint32_t)v4) > 0.4f)) {
                if (!(as_f32((uint32_t)v4) > 0.2f)) {
                    *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0x24edc873 : 0x58132ff3;
                    v5 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
                    if (__builtin_expect(!!(v5 == NULL), 0)) {
                        v6 = 0;
                    } else {
                        sub_144e409c0(v5, &local_58);
                        v6 = local_58;
                    }
                    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                        return;
                    }
                    v9 = (struct s_140d1bc90_42 *)sub_14515d910(a1->f0x9c_32);
                    if (v9 == NULL) {
                        *(uint32_u *)a3 = 0x58132ff3;
                        return;
                    }
                    v10 = v9->f0x94_32;
                    if (v10 < 1) {
                        *(uint32_u *)a3 = 0x58132ff3;
                        return;
                    }
                    v11 = 0;
                    v12 = v10;
                    do {
                        v13 = *(ptr_u *)(v9->f0x98_64 + (v11 << 3));
                        if (v13 == NULL) goto continue_b57;
                        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v14 = (struct s_140d1bc90_45 *)v13->f0x1188_64;
                        if (v14 == NULL) {
                            v14 = *(ptr_u *)&g_14a01fe40;
                        }
                        if (v14->f0x60_32 != 0) {
                            *(uint32_u *)a3 = 0xead4bcef;
                            return;
                        }
                        v12 = v9->f0x94_32;
                    continue_b57:
                        v11 = v11 + 1;
                    } while (v11 < v12);
                    *(uint32_u *)a3 = 0x58132ff3;
                } else {
                    *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0x5c9729e1 : 0xae0899e9;
                    v15 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
                    if (v15 == NULL) {
                        v16 = 0;
                    } else {
                        sub_144e409c0(v15, &local_58);
                        v16 = local_58;
                    }
                    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                        v19 = (struct s_140d1bc90_46 *)sub_14515d910(a1->f0x9c_32);
                        if (v19 == NULL) {
                            *(uint32_u *)a3 = 0xae0899e9;
                            return;
                        }
                        v20 = v19->f0x94_32;
                        if (v20 < 1) {
                            *(uint32_u *)a3 = 0xae0899e9;
                            return;
                        }
                        v21 = 0;
                        v22 = v20;
                        do {
                            v23 = *(ptr_u *)(v19->f0x98_64 + (v21 << 3));
                            if (v23 == NULL) goto continue_b71;
                            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(&g_14a01fe50);
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v24 = (struct s_140d1bc90_49 *)v23->f0x1188_64;
                            if (v24 == NULL) {
                                v24 = *(ptr_u *)&g_14a01fe40;
                            }
                            if (v24->f0x60_32 != 0) {
                                *(uint32_u *)a3 = 0xaa983871;
                                return;
                            }
                            v22 = v19->f0x94_32;
                        continue_b71:
                            v21 = v21 + 1;
                        } while (v21 < v22);
                        *(uint32_u *)a3 = 0xae0899e9;
                    } else {
                        *(uint32_u *)a3 = 0x947a9c1a;
                    }
                }
            } else {
                *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0xb1f79941 : 0x5c65a15;
                v25 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
                if (__builtin_expect(!!(v25 == NULL), 0)) {
                    v26 = 0;
                } else {
                    sub_144e409c0(v25, &local_58);
                    v26 = local_58;
                }
                v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) {
                    v29 = (struct s_140d1bc90_38 *)sub_14515d910(a1->f0x9c_32);
                    if (v29 == NULL) {
                        *(uint32_u *)a3 = 0x5c65a15;
                        return;
                    }
                    v30 = v29->f0x94_32;
                    if (v30 < 1) {
                        *(uint32_u *)a3 = 0x5c65a15;
                        return;
                    }
                    v31 = 0;
                    v32 = v30;
                    do {
                        v33 = *(ptr_u *)(v29->f0x98_64 + (v31 << 3));
                        if (v33 == NULL) goto continue_b41;
                        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v34 = (struct s_140d1bc90_41 *)v33->f0x1188_64;
                        if (v34 == NULL) {
                            v34 = *(ptr_u *)&g_14a01fe40;
                        }
                        if (v34->f0x60_32 != 0) {
                            *(uint32_u *)a3 = 0x8d450c85;
                            return;
                        }
                        v32 = v29->f0x94_32;
                    continue_b41:
                        v31 = v31 + 1;
                    } while (v31 < v32);
                    *(uint32_u *)a3 = 0x5c65a15;
                } else {
                    *(uint32_u *)a3 = 0x6692549a;
                }
            }
        } else {
            *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0x4f208c92 : 0x84d6ce11;
            v35 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v35 == NULL) {
                v36 = 0;
            } else {
                sub_144e409c0(v35, &local_58);
                v36 = local_58;
            }
            v37 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
                v39 = (struct s_140d1bc90_34 *)sub_14515d910(a1->f0x9c_32);
                if (v39 == NULL) {
                    *(uint32_u *)a3 = 0x84d6ce11;
                    return;
                }
                v40 = v39->f0x94_32;
                if (v40 < 1) {
                    *(uint32_u *)a3 = 0x84d6ce11;
                    return;
                }
                v41 = 0;
                v42 = v40;
                do {
                    v43 = *(ptr_u *)(v39->f0x98_64 + (v41 << 3));
                    if (v43 == NULL) goto continue_b22;
                    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(&g_14a01fe50);
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v44 = (struct s_140d1bc90_37 *)v43->f0x1188_64;
                    if (v44 == NULL) {
                        v44 = *(ptr_u *)&g_14a01fe40;
                    }
                    if (v44->f0x60_32 != 0) {
                        *(uint32_u *)a3 = 0xd6f00731;
                        return;
                    }
                    v42 = v39->f0x94_32;
                continue_b22:
                    v41 = v41 + 1;
                } while (v41 < v42);
                *(uint32_u *)a3 = 0x84d6ce11;
            } else {
                *(uint32_u *)a3 = 0x63202313;
            }
        }
    } else {
        *(uint32_u *)a3 = 0x13f5330f;
        *(uint32_u *)a2 = 0x13f5330f;
    }
    return;
}
