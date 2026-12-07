#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/system/system_14047cd90.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140eceba0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144b59b90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1457cbc20(struct class_1466dbe20 *a1, struct s_1457cbc20_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 976))) != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 304));
            v3 = v_shuffle64x2(v2, v2, 1, 2);
            if (3.0f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3))) {
                v4 = v_fmul32x4(v2, v2);
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
                    v5 = 1;
                    sub_144ecf9b0();
                    return v5;
                }
            }
            sub_141853770(((struct class_1463ca1c0 *)(a1)), 8);
            v5 = 0;
            sub_144ecf9b0();
            return v5;
        }
    }
    sub_1457cbe40(a1);
    sub_1457cc010(a1, a2);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

struct class_1466c03b0 *class_1466c03b0::ctor(struct s_140fdecc0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466c03b0_vtbl *)((void *)&g_1466c03b0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_64 = 0x41200000;
    this->f0x26c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_8 = 0;
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 656)))->ctor();
    this->f0x540_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1348) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1356) = 0x7f7fffff00000000;
    this->f0x554_32 = 0;
    this->f0x558_64 = 0;
    this->f0x560_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1380) = 0x41c80000;
    *(uint64_u *)(((char *)((void *)this)) + 1388) = 0x3f8000003f800000;
    this->f0x574_32 = 0;
    this->f0x578_16 = 0;
    this->f0x57c_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1412) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1421) = 0;
    this->f0x5b0_32 = 0xffffffff;
    this->f0x5b4_64 = 0;
    this->f0x5bc_8 = 0;
    v1 = ((char *)((void *)this)) + 1472;
    *(uint128_t *)v1 = 0;
    this->f0x5d0_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x205;
    if ((*(uint8_t *)&g_14a955050 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955050, 32);
    }
    if ((*(uint8_t *)&g_14a9550d0 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550d0, 32);
    }
    sub_140c68af0(((struct s_140003fc0_0 *)(v1)));
    return this;
}

void sub_1457cbe40(struct class_1466dbe20 *a1)
{
    float v1;
    struct s_1457cbe40_35 *v2;
    struct s_1457cbe40_36 *v3;
    uint32_t v4, v11;
    struct s_1457cbe40_38 *v5;
    struct s_145224ba0_1 *v6;
    struct class_14665a9a0 *v7;
    uint128_t v8;
    uint64_t v9, v10;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (0.0f >= a1->f0x1a0_f32) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x1a4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x1a4_f32 = v1;
    if (1.5f > v1) {
        return;
    }
    a1->f0x1a4_32 = 0;
    v2 = (struct s_1457cbe40_35 *)a1->f0x20_64;
    v3 = (struct s_1457cbe40_36 *)a1->f0x10_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 1) {
        v4 = v2->f0xd0_32;
        if ((v4 & 0x7ff) == 343) {
            v5 = (struct s_1457cbe40_38 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616))), 343);
            if (v5 == NULL) {
                return;
            }
            v6 = (struct s_145224ba0_1 *)sub_1457ccbd0(v3, a1->f0x1a0_32);
            if (v6 == NULL) {
                v7 = NULL;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0); return;
            }
            if (sub_144dd0bd0(v5->f0x598_32) == (uint64_t)v6) {
                return;
            }
            v7 = (struct class_14665a9a0 *)sub_14130ca10();
            if (v7 == NULL) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0); return;
            }
            v8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            v9 = (uint64_t)local_58;
            v10 = (uint64_t)local_38;
            goto L_b11;
        }
        v11 = v4;
    } else {
        v11 = *(uint32_u *)208;
    }
    if ((v11 & 0x7ff) != 30) {
        return;
    }
    v6 = (struct s_145224ba0_1 *)sub_1457ccbd0(v3, a1->f0x1a0_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct class_14665a9a0 *)sub_14130ca10();
    if (v7 == NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0); return;
    }
    v8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    v9 = (uint64_t)local_68;
    v10 = (uint64_t)local_48;
L_b11:
    *(uint128_t *)v9 = v8;
    sub_144dc3790(((void *)(v9)), ((void *)(v10)));
    ((struct class_14665a9a0 *)(v7))->ctor_2(7, v6, ((void *)(v10)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0); return;
}

void sub_1457cc010(struct class_1466dbe20 *a1, struct s_1457cc010_1 *a2)
{
    uint16_t v1, v18, v30;
    uint128_t v2, v3, v5;
    float v4;
    uint32_t v6, v10, v13, v14, v19, v22, v23, v26, v27;
    struct s_140373390_0 *v7;
    void *v8, *v9, *v15, *v28;
    uint64_t v11, v16, v20, v24;
    struct s_1457cc010_33 *v12;
    struct s_1457cc010_34 *v17;
    struct s_1457cc010_35 *v21;
    struct s_1457cc010_36 *v25;
    struct s_1457cc010_32 *v29;
    uint64_t local_80;
    uint8_t local_78[24];
    uint128_t local_58;

    v1 = a1->f0x398_32;
    if ((v1 >> 10) & 1) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_78);
    v2 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)a1)) + 304));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = a1->f0x1d4_f32;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4)) {
        return;
    }
    v6 = a2->f0x9c_32;
    if (((uint8_t)v1 & 2) != 0) {
        v7 = (struct s_140373390_0 *)sub_144f20050(v6);
        if (v7 == NULL) {
            return;
        }
        sub_140373390(v7, ((struct s_140064f50_2 *)(local_78)));
        v8 = *(ptr_u *)&local_78[8];
        v9 = *(ptr_u *)&local_78[16];
        if (v8 == v9) {
            return;
        }
        do {
            v10 = *(uint32_u *)v8;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_1457cc1b0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) goto continue_1457cc1b0;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_1457cc1b0;
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14) goto continue_1457cc1b0;
            v15 = (void *)v12->f0x0_64;
            if (v15 == NULL) goto continue_1457cc1b0;
            *(ptr_u *)local_78 = v8;
            v16 = (uint32_t)v11 * v12->f0x8_32;
            local_80 = (uint64_t)a1 + 480;
            v17 = ((struct s_1400016d0_33 *)(((char *)(v15)) + v16));
            do {
                if ((uint64_t)v17 != ((uint64_t)(sub_144f8cb60(a1->f0x1f0_32)))) {
                    if ((uint8_t)sub_1457ccec0(a1, v17, a2) == 0) {
                        v18 = a1->f0x398_16;
                        if ((uint8_t)sub_14385d1d0(v17, a2, 1, ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1), (uint8_t)(((uint32_t)v18 & 0x10) >> 4)) != 0) {
                            if (((uint8_t)v1 & 4) != 0) {
                                if ((uint8_t)sub_14525ef70(v17->f0x9c_32) == 0) goto L_b23;
                            }
                            sub_14145ef00(((struct s_1400028d0_0 *)(local_80)), v17);
                            sub_141853770(((struct class_1463ca1c0 *)(a1)), 1);
                            return;
                        }
                    }
                }
            L_b23:
                v8 = ((char *)(v8)) + 4;
                for (;;) {
                    if (v8 == v9) {
                        return;
                    }
                    v19 = *(uint32_u *)v8;
                    v20 = (uint64_t)v19 & 0x1ffff;
                    if (v20 != 0x1ffff) {
                        v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                        if (v21 != NULL) {
                            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                            if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                                v23 = v21->f0x30_32;
                                if ((v22 & v23) != v23) {
                                    v24 = 0;
                                    goto continue_b27;
                                }
                                v24 = v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64;
                                goto continue_b27;
                            }
                        }
                    }
                    v24 = 0;
                continue_b27:
                    if (v24 == 0) {
                        v8 = ((char *)(v8)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v20 == 0x1ffff) {
                    return;
                }
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v25 == NULL) {
                    return;
                }
                v26 = *(uint32_u *)(v25->f0x28_64 + (v20 << 2));
                if (((v26 >> 17) & 0x3ff) != v19 >> 22) {
                    return;
                }
                v27 = v25->f0x30_32;
                if ((v26 & v27) != v27) {
                    return;
                }
                v28 = (void *)v25->f0x0_64;
                v17 = ((struct s_1400016d0_33 *)(((char *)(v28)) + v25->f0x8_32 * (uint32_t)v20));
            } while (v28 != NULL);
            return;
        continue_1457cc1b0:
            v8 = ((char *)(v8)) + 4;
        } while (v8 != v9);
    } else {
        v29 = (struct s_1457cc010_32 *)sub_144fc64d0(v6);
        if (v29 == NULL) {
            return;
        }
        if ((uint64_t)v29 == ((uint64_t)(sub_144f8cb60(a1->f0x1f0_32)))) {
            return;
        }
        if ((uint8_t)sub_1457ccec0(a1, v29, a2) != 0) {
            return;
        }
        v30 = a1->f0x398_16;
        if ((uint8_t)sub_14385d1d0(v29, a2, 1, ((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1), (uint8_t)(((uint32_t)v30 & 0x10) >> 4)) != 0) {
            if (((uint8_t)v1 & 4) != 0) {
                if ((uint8_t)sub_14525ef70(v29->f0x9c_32) == 0) {
                    return;
                }
            }
            sub_14145ef00(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 480)), v29);
            sub_141853770(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
    }
    return;
}

int32_t sub_1457cc3a0(struct class_1466dbe20 *a1, struct s_1457ccec0_2 *a2)
{
    uint64_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 3;
    } else {
        if ((uint8_t)sub_1457ccec0(a1, sub_1418537a0(a1->f0x1f0_32, a1->f0x220_32), a2) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        sub_1457cc430(a1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 304))) & 7) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v1 = 0;
    }
    sub_141853770(((struct class_1463ca1c0 *)(a1)), v1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_1457cc430(struct class_1466dbe20 *a1)
{
    sub_14145ef00(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 480)), 0);
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 528)), 0); return;
}

void sub_1457cc460(struct class_1466dbe20 *a1, struct s_144e2d5a0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v4;
    void *v3;
    uint8_t local_250[40];
    uint8_t local_228[48];
    uint8_t local_1f8[344];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    sub_141bd6660(((struct s_140003340_34 *)(local_1f8)), ((struct s_1400016d0_33 *)(sub_1418537a0(a1->f0x1f0_32, a1->f0x220_32))));
    if (*(uint32_u *)&local_1f8[64] != 6) {
        *(uint32_u *)&local_1f8[64] = 6;
    }
    v1 = (uint32_t)sub_1457cc590(a1->f0x1f0_32);
    if (*(uint32_u *)&local_1f8[88] != v1) {
        *(uint32_u *)&local_1f8[88] = v1;
    }
    v2 = *(uint64_u *)&local_1f8[152];
    *(uint64_u *)&local_250[32] = a1->f0x208_64;
    v3 = ((char *)((void *)a1)) + 504;
    v4 = *(uint128_u *)v3;
    *(uint128_u *)&local_250[16] = v4;
    if ((((uint128_t)a1->f0x208_64 ^ v2) | (v4 ^ *(uint128_u *)&local_1f8[136])) != 0) {
        *(uint64_u *)&local_1f8[152] = a1->f0x208_64;
        *(uint128_u *)&local_1f8[136] = *(uint128_u *)v3;
    }
    *(uint32_u *)&local_1f8[340] = 0;
    *(uint32_u *)&local_1f8[260] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 336)), a2, local_250, 0, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

int32_t sub_1457cc590(uint32_t a1)
{
    uint32_t v1;
    struct s_1457cc590_32 *v2;

    if (sub_144f8cb60(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1457cc590_32 *)sub_144db62b0(((struct s_1400016d0_33 *)(sub_144f8cb60(a1))));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (int8_t)v2->f0x83e_8;
        }
    }
    return v1;
}

void sub_1457cc5d0(struct class_1466dbe20 *a1, struct s_1457cc5d0_1 *a2)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint8_t v3, v7;
    uint32_t v4, v8;
    uint64_t v5, v6;
    uint16_t v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1452dfc40_1 *v12;
    uint8_t local_928[16];
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[868];
    uint64_t local_548;
    uint8_t local_540[36];
    uint8_t local_418[144];
    uint8_t local_388[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (a1->f0x460_8 != 1) {
            *(uint64_u *)local_928 = a1->f0x150_64;
            *(uint64_u *)&local_928[8] = a1->f0x158_64;
        } else {
            sub_141322380(((struct s_140341340_1 *)(local_928)), a2);
        }
        v2 = ((char *)((void *)a1)) + 304;
        if (a1->f0x368_8 != 1) {
            local_918 = *(uint128_t *)v2;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8f8))->ctor(((struct s_140007b80_0 *)(local_928)), &local_918);
            *(uint32_u *)&local_8f8[756] = a1->f0x174_32;
            *(uint32_u *)&local_8f8[864] = a1->f0x194_32;
            v3 = a1->f0x350_8;
            v4 = ((uint32_t)v3 << 23) | (uint32_t)((*(uint32_u *)&local_540[32] & 0xff7ffffd) + ((uint64_t)v3 << 1));
            *(uint32_u *)&local_540[32] = v4;
            if ((a1->f0x399_8 & 1) != 0) {
                *(uint32_u *)&local_540[32] = v4 | 0x100000;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_8f8)));
            v5 = (uint64_t)local_388;
            v6 = (uint64_t)local_8f8;
        } else {
            local_908 = *(uint128_t *)v2;
            ((struct class_1466e0190 *)((struct class_1466e0190 *)local_8f8))->ctor(((struct s_140007b80_0 *)(local_928)), &local_908);
            *(uint32_u *)&local_8f8[756] = a1->f0x174_32;
            *(uint32_u *)&local_8f8[864] = a1->f0x194_32;
            v7 = a1->f0x350_8;
            v8 = ((uint32_t)v7 << 23) | (uint32_t)((*(uint32_u *)&local_540[32] & 0xff7ffffd) + ((uint64_t)v7 << 1));
            *(uint32_u *)&local_540[32] = v8;
            if ((a1->f0x399_8 & 1) != 0) {
                *(uint32_u *)&local_540[32] = v8 | 0x100000;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_18(((struct class_1466e0190 *)(local_8f8)));
            v5 = (uint64_t)local_388;
            v6 = (uint64_t)local_8f8;
        }
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(v5)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 976)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)v5))->dtor();
        *(ptr_u *)v6 = (void *)&g_1466e1680;
        v9 = *(uint16_u *)(v6 + 970);
        if (v9 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_540[8])), v9);
        }
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
        if (v10 != NULL) {
            sub_1450cb0e0(v10, local_540);
        }
        *(uint64_u *)local_540 = 0;
        v11 = (struct s_1450cb0e0_0 *)local_548;
        if (v11 != NULL) {
            sub_1450cb0e0(v11, &local_548);
        }
    }
    v12 = (struct s_1452dfc40_1 *)sub_1457cc860(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1a0_32);
    if (v12 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v12, 0);
    }
    sub_144ecf9b0();
    return;
}

void *sub_1457cc860(struct s_1457ccbd0_0 *a1, uint128_t a2)
{
    struct s_145224ba0_1 *v1;
    struct class_14665a9a0 *v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_145224ba0_1 *)sub_1457ccbd0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct class_14665a9a0 *)sub_14130ca10();
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, local_28);
            ((struct class_14665a9a0 *)(v2))->ctor_2(7, v1, local_28);
            return (void *)v2;
        }
    }
    return NULL;
}

struct class_14641c458 *class_14641c458::ctor_18(struct class_1466e0190 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    this->sub_1457cc9c0(a2);
    return this;
}

void class_14641c458::sub_1457cc9c0(struct class_1466e0190 *a2)
{
    struct class_1466e0190 *v1, *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;
    uint64_t v5;
    v256_t v6;

    v1 = (struct class_1466e0190 *)this->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 7) {
        this->f0x2f0_32 = 7;
    }
    v2 = (struct class_1466e0190 *)sub_141711af0();
    if (v2 != NULL) {
        ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v2))->ctor(((struct s_140f21460_2 *)(a2)));
        v2->vt = ((struct class_1466e0190_vtbl *)((void *)&g_1466e1680));
        memcpy(((char *)((void *)v2)) + 784, ((char *)((void *)a2)) + 784, 160);
        v3 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
        v2->f0x3b0_64 = (uint64_t)v3;
        if (v3 != NULL) {
            sub_1450caf90(v3, ((char *)((void *)v2)) + 944);
        }
        v4 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
        v2->f0x3b8_64 = (uint64_t)v4;
        if (v4 != NULL) {
            sub_1450caf90(v4, ((char *)((void *)v2)) + 952);
        }
        v2->f0x3c0_64 = 0;
        v2->f0x3c8_32 = 0;
        sub_140eceba0(((struct s_140123730_33 *)(((char *)((void *)v2)) + 960)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 960)));
        v2->f0x3d8_32 = a2->f0x3d8_32;
        v2->f0x3d0_64 = a2->f0x3d0_64;
        sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v2)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
        *(uint128_t *)(((char *)((void *)v2)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
        v2->f0x430_64 = a2->f0x430_64;
        v2->f0x438_64 = a2->f0x438_64;
        v5 = a2->f0x440_64;
        v2->f0x445_64 = a2->f0x445_64;
        v2->f0x440_64 = v5;
        *(uint128_t *)(((char *)((void *)v2)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
        v2->f0x45f_64 = a2->f0x45f_64;
        v2->f0x468_64 = a2->f0x468_64;
        *(uint128_t *)(((char *)((void *)v2)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
        v2->f0x480_32 = a2->f0x480_32;
        v2->vt = ((struct class_1466e0190_vtbl *)((void *)&g_1466e0190));
        v6 = *(v256_u *)(((char *)((void *)a2)) + 1200);
        *(v256_u *)(((char *)((void *)v2)) + 1168) = *(v256_u *)(((char *)((void *)a2)) + 1168);
        *(v256_u *)(((char *)((void *)v2)) + 1200) = v6;
        v2->f0x4d0_8 = a2->f0x4d0_8;
    }
    if (this->f0x48_64 != (uint64_t)v2) {
        this->f0x48_64 = (uint64_t)v2;
        this->f0x50_8 = 0;
    }
    return;
}

void *sub_1457ccbd0(struct s_1457ccbd0_0 *a1, float a2)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v10, *v25;
    uint128_t v4, v11, v13, v14, v15;
    uint32_t v5, v8, v9, v16, v19, v20, v23, v24;
    uint64_t v6, v17, v21;
    struct s_1457ccbd0_32 *v7;
    struct s_1457ccbd0_33 *v12;
    struct s_1457ccbd0_34 *v18;
    struct s_1457ccbd0_35 *v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    if (0.0f >= a2) {
        return NULL;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_a0)));
    v2 = *(ptr_u *)&local_a0[8];
    v3 = *(ptr_u *)&local_a0[16];
    if (v2 == v3) {
        return NULL;
    }
    v4 = (uint128_t)as_u32(a2 * a2);
    do {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_1457cccc5;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_1457cccc5;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_1457cccc5;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_1457cccc5;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_1457cccc5;
        *(ptr_u *)local_a0 = v2;
        v11 = local_b8;
        v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            local_d8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v13 = v_fsub32x4(v11, local_c8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return NULL;
            }
            if ((uint8_t)sub_144e3fa30(v12->f0x9c_32) == 0) {
                if ((uint8_t)sub_140cad6d0(a1, v12, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                    if ((uint8_t)sub_140625430(((struct s_1403497a0_43 *)(sub_144fa1860(a1->f0x9c_32))), v12) != 0) {
                        return (void *)v12;
                    }
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return NULL;
                }
                v16 = *(uint32_u *)v2;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 != 0x1ffff) {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                            v20 = v18->f0x30_32;
                            if ((v19 & v20) != v20) {
                                v21 = 0;
                                goto continue_b22;
                            }
                            v21 = v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v21 = 0;
            continue_b22:
                if (v21 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v17 == 0x1ffff) {
                return NULL;
            }
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                return NULL;
            }
            v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
            if (((v23 >> 17) & 0x3ff) != v16 >> 22) {
                return NULL;
            }
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) {
                return NULL;
            }
            v25 = (void *)v22->f0x0_64;
            v12 = ((struct s_1400016d0_33 *)(((char *)(v25)) + v22->f0x8_32 * (uint32_t)v17));
        } while (v25 != NULL);
        return NULL;
    continue_1457cccc5:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return NULL;
}

int32_t sub_1457ccec0(struct class_1466dbe20 *a1, void *a2, struct s_1457ccec0_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v13;
    struct s_1403e6060_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v12, v15, v16, v17;
    float v9, v11;
    uint64_t v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v2 = (struct s_1403e6060_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1632))), 238);
        if (v2 != NULL) {
            if ((uint8_t)sub_1403e6060(v2) != 0) {
                return v1;
            }
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v3 = local_58;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v5 = v_fsub32x4(v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = a1->f0x1d8_f32;
    if (v9 >= 0.0f && (v10 = (uint128_t)as_u32(v9 * v9), (v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v1 = 0;
    } else {
        v11 = a1->f0x1d4_f32;
        v12 = (uint128_t)as_u32(v11 * v11);
        if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((a1->f0x398_8 & 0x40) == 0) {
                v13 = a1->f0x1c4_32;
                local_98 = v4;
                v14 = sub_144b5a3b0(&local_98, v13, a2, a3);
                v1 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
            } else {
                local_88 = *(uint128_t *)(((char *)(a2)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v15 = v_fsub32x4(local_68, v3);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v1 = (rbp & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v8, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
    }
    return v1;
}
