#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b3400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140091f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/streaming/streaming_145415930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a350.h"

int32_t class_1465304f0::class_146404bd0__vf1_off256(struct class_14626b050 *a2)
{
    struct s_1415b3400_32 *v1;
    struct s_1415b3a40_2 *v2;
    struct s_1415b3a40_1 *v3;
    uint64_t v4, v8, v13, v19, v21, v22, v23, v25, v26;
    struct s_1415b3400_33 *v5;
    struct s_140404320_3 *v6;
    uint32_t v7, v9, v14, v15;
    void *v10;
    struct s_1415b3400_34 *v11;
    struct s_145224ba0_1 *v12;
    struct s_1415b3bb0_1 *v16;
    struct s_1415b3bb0_1 *v17;
    struct s_1415b3bb0_1 *v18;
    uint128_t v20;
    struct s_1415b3bb0_1 *v24;
    struct s_140d4a2b0_0 *v27;
    uint8_t local_22d[1];
    uint32_t local_22c;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    if (v1 == NULL) {
        return 7;
    }
    v2 = (struct s_1415b3a40_2 *)VCALL(a2, 62)(a2);
    v3 = (struct s_1415b3a40_1 *)VCALL(a2, 58)(a2);
    if ((uint8_t)sub_1415b3a40(a2->f0x10_32, v3, v2) == 0) {
        v4 = a2->f0x10_32;
    } else {
        v5 = (struct s_1415b3400_33 *)sub_140d4a3a0(v1->f0x9c_32);
        if (v5 == NULL) {
            v4 = a2->f0x10_32;
        } else if ((uint8_t)sub_140091f90(v5->f0x8a0_32, v5->f0x8a4_8) == 0) {
            v6 = (struct s_140404320_3 *)VCALL(a2, 58)(a2);
            sub_140404320(v5, 1, a2->f0x10_32, v6);
            v4 = a2->f0x10_32;
        } else {
            v7 = a2->f0x10_32;
            if (v7 == 326 || v7 == 163) {
                v4 = v7;
            } else {
                v8 = sub_1415b3950(v1, v7);
                v9 = (uint32_t)v8 + *(uint32_u *)&g_14abbef40;
                sub_1415b3940(v5, v9);
                v4 = a2->f0x10_32;
            }
        }
    }
    v10 = ((char *)((void *)this)) - 256;
    if (__builtin_expect(!!((int32_t)v4 < 160), 0)) {
        if ((uint32_t)v4 == 39) goto L_1415b34d9;
        if (__builtin_expect(!!((uint32_t)v4 == 54), 0)) {
            sub_14591a350(((struct class_1464029b0 *)(((char *)((void *)this)) + 48)), 8);
            v11 = (struct s_1415b3400_34 *)((void * (*)(FD_ANYARGS))sub_144fab120)(v1->f0x9c_32, 8);
            if (v11 == NULL) {
                return 7;
            }
            v11->f0x132_8 = 1;
            return 7;
        }
        if ((uint32_t)v4 == 147) {
            v12 = (struct s_145224ba0_1 *)sub_145245780(a2);
            if (v12 == NULL) {
                return 7;
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_1f8)), v12);
            if ((uint8_t)sub_140d17a40(((struct class_1463ca1c0 *)(v10)), ((struct s_1401013c0_1 *)(local_1f8)), -1.0f, 0) == 0) {
                return 7;
            }
            sub_1403e9ff0(v1->f0x9c_32);
            v13 = 0xb707376d;
            v14 = 7;
            sub_1415b39a0(((struct class_146404bd0 *)(v10)), v13, 0);
            return v14;
        }
    } else {
        v15 = v4 - 160;
        if (v15 <= 51 && ((uint64_t)0x8000000000003 >> ((uint64_t)v15 & 0x3f)) & 1) goto L_1415b34d9;
    }
    if ((uint32_t)(v4 - 259) >= 2) {
        if ((int32_t)v4 <= 200) {
            if ((int32_t)v4 >= 165) {
                if ((uint32_t)v4 != 165) {
                    return 7;
                }
                v16 = (struct s_1415b3bb0_1 *)((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf58();
                sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v16, local_22d, __noarg);
                local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_1415b3ce0(a2, local_1f8, &local_228);
                sub_1415b3dc0(((struct s_1403fd6a0_0 *)(v10)), v16, local_1f8);
                v13 = 0x48b9ad3b;
                v14 = 7;
                sub_1415b39a0(((struct class_146404bd0 *)(v10)), v13, 0);
                return v14;
            }
            if ((uint32_t)v4 == 32) {
                v17 = (struct s_1415b3bb0_1 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a2))->vf58();
                if (__builtin_expect(!!(v17 == NULL || (void *)v17 == v1), 0)) {
                    return 7;
                }
            } else {
                if (__builtin_expect(!!((uint32_t)v4 == 24), 0)) {
                    sub_14342b910(((struct s_14342b910_0 *)(v10)));
                    return 453;
                }
                if (__builtin_expect(!!((uint32_t)v4 != 47), 0)) {
                    return 7;
                }
                v17 = (struct s_1415b3bb0_1 *)VCALL(a2, 58)(a2, v4);
            }
            sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v17, local_22d, __noarg);
            return 7;
        }
        if ((int32_t)v4 < 245) {
            if ((uint32_t)v4 != 201) {
                if ((uint32_t)v4 != 226) {
                    return 7;
                }
                v18 = (struct s_1415b3bb0_1 *)sub_145245780(a2);
                sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v18, local_22d, __noarg);
                v19 = ((uint64_t)(sub_1408866d0(a2)));
                if (v19 == 0) {
                    *(uint128_t *)local_1f8 = 0;
                    sub_1415b3dc0(((struct s_1403fd6a0_0 *)(v10)), v18, local_1f8);
                    return 7;
                }
                v20 = *(uint128_t *)(v19 + 112);
                v21 = (uint64_t)local_218;
                goto L_b33;
            }
        } else {
            if ((uint32_t)v4 == 245) {
                if ((uint8_t)sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), ((struct s_1400016d0_33 *)(sub_145245780(a2))), local_22d, __noarg) == 0) {
                    return 7;
                }
                if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(v10))) == 0) {
                    return 7;
                }
                sub_1415b4280(((struct class_1463ca1c0 *)(v10)), ((struct s_1415b4280_1 *)(local_1f8)), 0, 0, 0);
                local_22c = 0x4a77e9a4;
                sub_1415b43c0(((struct class_1463ca1c0 *)(v10)), &local_22c, ((struct s_1408b1e60_1 *)(local_1f8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                if (*(uint16_u *)&local_1f8[226] == 0) {
                    return 7;
                }
                v22 = *(uint64_u *)&local_1f8[216];
                if (v22 == 0) {
                    return 7;
                }
                sub_144d9c130(v22);
                return 7;
            }
            if ((uint32_t)v4 == 271) {
                if (this->f0x994_32 == 271) {
                    return 453;
                }
                this->f0xa72_8 = this->f0xa72_8 | 8;
                this->f0x994_32 = 271;
                return 453;
            }
            if ((uint32_t)v4 != 504) {
                return 7;
            }
        }
        v18 = (struct s_1415b3bb0_1 *)VCALL(a2, 58)(a2, v4);
        sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v18, local_22d, __noarg);
        v23 = VCALL(a2, 62)(a2);
        if (v23 == 0) {
            *(uint128_t *)local_1f8 = 0;
            sub_1415b3dc0(((struct s_1403fd6a0_0 *)(v10)), v18, local_1f8);
            return 7;
        }
        v20 = *(uint128_t *)(v23 + 112);
        v21 = (uint64_t)local_208;
    L_b33:
        *(uint128_t *)v21 = v20;
        sub_144dc3790(((void *)(v21)), local_1f8);
        sub_1415b3dc0(((struct s_1403fd6a0_0 *)(v10)), v18, local_1f8);
        return 7;
    }
    v24 = (struct s_1415b3bb0_1 *)VCALL(a2, 58)(a2, v4);
    v25 = VCALL(a2, 61)(a2);
    if (v25 != 0) {
        if (v25 == (uint64_t)v1) {
            sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v24, local_22d, __noarg);
        } else {
            v26 = ((uint64_t)(sub_140d4a2b0(v1, __noarg, __noarg)));
            if (v26 != 0) {
                if (v26 == v25) {
                    sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v24, local_22d, __noarg);
                } else {
                    v27 = (struct s_140d4a2b0_0 *)VCALL(a2, 62)(a2);
                    if (v27 != NULL) {
                        if (((uint64_t)(sub_140d4a2b0(v27, __noarg, __noarg))) == v26) {
                            sub_1415b3bb0(((struct class_1463ca1c0 *)(v10)), v24, local_22d, __noarg);
                        }
                    }
                }
            }
        }
    }
    sub_1415b39a0(((struct class_146404bd0 *)(v10)), 0x225ee702, 0);
    sub_1415b3dc0(((struct s_1403fd6a0_0 *)(v10)), v24, ((char *)((void *)a2)) + 208);
    return 7;
L_1415b34d9:
    sub_1415b41f0(((struct class_1463ca1c0 *)(v10)));
    sub_1415b39a0(((struct class_146404bd0 *)(v10)), 0x5a5007f2, 0);
    this->f0xa74_8 = this->f0xa74_8 | 2;
    return 7;
}

void sub_1415b3940(struct s_1415b3940_0 *a1, uint32_t a2)
{
    a1->f0x8a0_32 = a2;
    return;
}

int32_t sub_1415b3950(struct s_145234a80_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(sub_145234a80(a1, 0, 0) != 0), 0)) {
        v1 = a2 == 465 ? (uint32_t)0x2710 : 7000;
    } else {
        v1 = a2 != 465 ? (a2 == 32 ? (uint32_t)0x2710 : 0x4e20) : 1000;
    }
    return v1;
}

__regs_t sub_1415b39a0(struct s_1415b39a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x898_32;
    v2 = sub_144dc06c0(v1);
    if (__builtin_expect(!!((uint32_t)v2 <= 5000), 1)) {
        return __regs(  v2,   xmm0);
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v1 != v3) {
        a1->f0x898_32 = v3;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140437e10)(sub_144e6e9f0(((void *)(v2))), a2, 0,   &xmm0,   &v2);
        if (a3 != 0) {
            v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v2 != 0) {
                return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(v2 + 8144))));
            }
        }
    }
    return __regs(  v2,   xmm0);
}

int8_t sub_1415b3a40(uint64_t a1, struct s_1415b3a40_1 *a2, struct s_1415b3a40_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1415b3a40_32 *v4;
    struct s_1415b3a40_34 *v5;
    uint32_t v6;

    v1 = 1;
    if ((int32_t)a1 > 225) {
        if ((int32_t)a1 <= 325) {
            if (__builtin_expect(!!((uint32_t)a1 == 245), 0)) {
                if (a2 == NULL) {
                    return 0;
                }
                v2 = sub_1409f4be0(a2, 10);
            } else {
                if ((uint32_t)(a1 - 259) < 2) {
                    return v1;
                }
                if (__builtin_expect(!!((uint32_t)a1 != 226), 1)) {
                    return 0;
                }
                if (a2 == NULL) {
                    return 0;
                }
                v3 = sub_144e52850(a2->f0x9c_32);
                if (__builtin_expect(!!(a3 == NULL), 1)) {
                    return 0;
                }
                if ((uint8_t)v3 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_144e72530(a3->f0x9c_32) != 0) {
                    return 0;
                }
                v4 = (struct s_1415b3a40_32 *)sub_145234a80(a2, 0, 0);
                if (v4 == NULL) {
                    return 0;
                }
                v2 = sub_145415930(*(uint32_u *)(v4->f0x20_64 + 92));
            }
            v1 = 1;
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            return v1;
        }
        if ((uint32_t)a1 == 326) {
            return a3 != NULL;
        }
        if (__builtin_expect(!!((uint32_t)a1 != 465), 1)) {
            return 0;
        }
        if (a2 == NULL) {
            return v1;
        }
        v5 = (struct s_1415b3a40_34 *)sub_145234a80(a2, 0, 0);
        if (v5 == NULL) {
            return 1;
        }
        v6 = *(uint32_u *)(v5->f0x20_64 + 92);
        if ((uint8_t)sub_1451bb770(v6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140512e20(v6) != 0 || v5->f0xfa_8 == 8) {
            return 0;
        }
        v5 = (struct s_1415b3a40_34 *)sub_144efb330(v5->f0x9c_32);
        if ((uint8_t)(uint64_t)v5 != 0) {
            return 0;
        }
        return 1;
    }
    if (__builtin_expect(!!((int32_t)a1 >= 165), 0)) {
        if ((uint32_t)a1 == 165) {
            return v1;
        }
        return 0;
    }
    if ((uint32_t)a1 == 160 || (uint32_t)a1 == 39) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)a1 != 163), 1)) {
        return 0;
    }
    return a3 != NULL;
}

int32_t sub_1415b3bb0(struct s_1415b3bb0_0 *a1, struct s_1415b3bb0_1 *a2, void *a3, uint64_t a4)
{
    struct s_144fe0120_0 *v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144fe0120_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(a2->f0x9c_32) != 0), 0)) {
        if ((uint8_t)sub_144fe0120(v1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
        *(uint8_t *)a3 = 1;
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), a2);
        v2 = (uint64_t)&local_68;
        v3 = 0xbf800000;
    } else {
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            return 0;
        }
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v4 = v_fsub32x4(local_68, local_78);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))), 1)) {
            return 0;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), a2);
        v2 = (uint64_t)&local_68;
        v3 = 0x40800000;
    }
    v7 = sub_140d17a40(a1, ((struct s_1401013c0_1 *)(v2)), v3, 0);
    return v7;
}

void sub_1415b3ce0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_78 = *(uint128_t *)a3;
    sub_144dc3790(&local_78, &local_58);
    sub_14068a740(a1, &local_68);
    v1 = local_68;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 320), v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_58, v1), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rcpps(v7);
    *(uint128_t *)a2 = v_fmuladd32x4(v2, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    return;
}

void sub_1415b3dc0(struct s_1415b3dc0_0 *a1, struct s_1415b3dc0_1 *a2, void *a3)
{
    uint128_t xmm7;
    struct s_1415b3dc0_32 *v1, *v19;
    uint128_t v2, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35;
    struct s_1415b3dc0_34 *v3;
    struct s_1415b3dc0_35 *v4;
    uint32_t v5, v20;
    float v7, v8, v10;
    void *v21;
    uint64_t v22, v33;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1415b3dc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x700000) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        sub_140d4e5d0(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)), &local_98);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_98)) & 7) != 0) {
            return;
        }
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_108);
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 0)) {
        v3 = (struct s_1415b3dc0_34 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1415b3dc0_35 *)sub_144ecfea0(v3);
            local_c8 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v5, 1,   &v6);
            v7 = as_f32((uint32_t)v6) + v3->f0x1330_f32;
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
            v12 = cosf(v11);
            v13 = as_u128(sinf(v11)) ^ u128(0x8000000080000000, 0x8000000080000000);
            xmm7 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, -1, 4);
        }
    } else {
        v14 = v_shuffle32x4(v_fsub32x4(v2, local_108), 0, 0, 1, 6, 3);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        xmm7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v14);
    }
    v18 = local_108;
    *(uint128_t *)(((char *)((void *)a1)) + 1328) = v_fmuladd32x4(xmm7, u128(0x41a0000041a00000, 0x41a0000041a00000), v18);
    a1->f0x550_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x554_32 = 4000;
    a1->f0x558_8 = 1;
    if ((*(uint8_t *)(sub_140d48a30(a1->f0x224_32) + 96) & 1) == 0) {
        return;
    }
    v19 = (struct s_1415b3dc0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140d48a00(v19->f0x9c_32) != 0), 0)) {
        return;
    }
    v20 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v20 <= 23 && ((uint32_t)0xd00030 >> (v20 & 0x1f)) & 1) {
        return;
    }
    v21 = (void *)sub_140d4a300(v19);
    if (v21 == NULL) {
        return;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, &local_f8);
    v22 = ((uint64_t)(sub_140d4a3f0(v21, &local_f8)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v22 + 16))) & 7) != 0) {
        return;
    }
    v23 = v_fmul32x4(xmm7, u128(0x4248000042480000, 0x4248000042480000));
    v24 = v_fadd32x4(v18, v23);
    *(uint128_t *)(((char *)((void *)a1)) + 1344) = v24;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) {
        return;
    }
    v25 = local_f8;
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v25, v18), v23), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v28);
    v32 = v_shuffle32x4(v_fmuladd32x4(v23, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v28) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18), v25, 0, 1, 6, 3);
    v33 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    if (((v33 == (uint64_t)a2) | (v33 == 0)) == 0) {
        local_e8 = *(uint128_t *)(v33 + 112);
        sub_144dc3790(&local_e8, &local_98);
        v34 = local_98;
        v35 = v_fmul32x4(v_fsub32x4(v18, v34), v_fsub32x4(v32, v34));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
            return;
        }
    }
    local_a8 = v32;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_98)), &local_a8);
    if ((uint8_t)sub_140d17a40(((struct class_1463ca1c0 *)(a1)), ((struct s_1401013c0_1 *)(&local_98)), 4.0f, 1) != 0) {
        a1->f0x55c_8 = a1->f0x55c_8 & 0xfe;
    }
    return;
}

void sub_1415b41f0(struct s_1415b41f0_0 *a1)
{
    uint64_t v1;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[184];

    if ((uint8_t)sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_1e8)), 1, 0, 0);
        local_1ec = 0xc85e15cf;
        sub_1415b43c0(a1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (__builtin_expect(!!(*(uint16_u *)&local_1e8[226] != 0), 0)) {
            v1 = *(uint64_u *)&local_1e8[216];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    return;
}
