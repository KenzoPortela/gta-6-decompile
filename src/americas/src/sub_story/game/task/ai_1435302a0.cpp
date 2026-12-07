#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1404a8ea0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/control/control_1409ee160.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8610.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/peds/peds_141206ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe380.h"
#include "americas/src/sub_story/game/peds/peds_1416fb280.h"
#include "americas/src/sub_story/game/script/script_141968450.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab910.h"
#include "americas/src/sub_story/game/network/network_1419bc980.h"
#include "americas/src/sub_story/game/renderer/renderer_141b349a0.h"
#include "americas/src/sub_story/game/script/script_141fc4730.h"
#include "americas/src/sub_story/game/task/ai_142368890.h"
#include "americas/src/sub_story/game/peds/peds_142d6d9c0.h"
#include "americas/src/sub_story/game/peds/peds_142d6daf0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd2b0.h"
#include "americas/src/sub_story/game/script/script_145cecb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b9d0.h"
#include "americas/src/sub_story/game/task/ai_145edda60.h"
#include "americas/src/sub_story/game/task/ai_145edda90.h"

struct class_1464196a0 *class_1464196a0::ctor_2(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1464196a0_vtbl *)((void *)&g_1464196a0));
    this->f0x8_64 = 0;
    v1 = 40;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint128_t *)(((char *)(v2)) - 24) = 0;
        *(uint64_u *)(((char *)(v2)) - 8) = 0x1ffff;
        *(uint32_u *)v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        v1 = v1 + 32;
    } while (v1 != 2600);
    this->f0xa10_32 = 0;
    this->f0xa98_32 = 0;
    this->f0xaa0_32 = 0;
    this->f0xaa4_32 = a2;
    this->f0xacc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2736) = 0;
    this->f0xac0_64 = 0;
    this->f0xac8_32 = (uint32_t)sub_144fd53c0() + 1000;
    return this;
}

int8_t sub_143530350(uint32_t a1)
{
    return a1 == 80;
}

void *sub_143530360(struct s_143530360_0 *a1, int32_t a2)
{
    void *v1;
    int32_t v2;

    v1 = (void *)sub_14117c1d0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = a1->f0xa98_32;
    a1->f0xa98_32 = v2 - 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3) + 2584) = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 2576);
    return ((void *)(VCALL(v1, 0)(v1, 1)));
}

int32_t sub_1435303c0(struct s_1435303c0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1402eb370_0 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x11e_8 != 0) {
        return v1;
    }
    if ((uint8_t)sub_1416fb280(a1->f0x50_32, a1->f0xb0_32) != 0) {
        return v1;
    }
    if (((a2 == 0x11ca4541) & *(uint8_t *)&g_149e448a8) == 1) {
        v2 = (struct s_1402eb370_0 *)sub_144ef3e20(((struct class_1462ea990 *)(a1)));
        if (v2 != NULL) {
            if (sub_1402eb370(v2, 0) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int8_t sub_143530430(struct s_143530430_0 *a1, void *a2)
{
    struct s_143530430_33 *v1, *v20;
    void *v2;
    uint128_t v3, v19, v47, v48;
    uint64_t v4, v6, v17, v18, v22, v25, v30, v43, v49;
    uint16_t v5;
    uint32_t v7, v8, v9, v11, v12, v13, v14, v16, v24, v27, v28, v31, v33, v35, v42;
    struct s_143530430_34 *v10;
    struct s_143530430_35 *v15;
    struct s_143530430_36 *v21;
    int8_t v23, v26, v51, v52;
    bool v29, v32, v37, v41;
    uint64_t v34, v36, v38, v39, v40;
    float v44;
    struct s_143530430_37 *v45, *v46;
    struct s_143530430_40 *v50;
    uint8_t local_228[32];
    uint8_t local_202;
    uint8_t local_201;
    uint32_t local_200;
    uint8_t local_1fc[12];
    uint8_t local_1f0[15];
    uint32_t local_1dc;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint8_t local_1a8[48];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[64];

    if (*(uint8_t *)&g_149e448a8 == 1) {
        v1 = (struct s_143530430_33 *)sub_144ef3e20(a1);
        if (v1 != NULL) {
            if (sub_1402eb370(((struct s_1400016d0_33 *)(v1)), 0) != 0) {
                return a1->f0x11f_8 & 1;
            }
        }
    }
    v2 = ((char *)((void *)a1)) + 240;
    if (__builtin_expect(!!((a1->f0x10c_8 & 4) != 0), 1)) {
        *(uint128_t *)local_108 = 0;
        *(v256_u *)local_228 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_1405ea970(((struct s_1403fb050_0 *)(v2)), local_1a8, local_1d8, local_108, *(uint64_u *)local_228, *(uint64_u *)&local_228[8], *(uint64_u *)&local_228[16], __unset(stack_40)) == 0), 1)) {
            return a1->f0x11f_8 & 1;
        }
        sub_140c47c80(((struct s_1403fb050_0 *)(v2)));
        if (*(uint32_u *)local_1a8 != 1) {
            a1->f0x11e_8 = 1;
            a1->f0x120_8 = 1;
            return a1->f0x11f_8 & 1;
        }
        v3 = *(uint128_t *)local_108;
        v4 = (uint64_t)local_148;
    } else {
        if (a1->f0x11e_8 != 1 || a1->f0x120_8 != 1) {
            return a1->f0x11f_8 & 1;
        }
        sub_145afd2b0(a1, local_1b8);
        *(uint64_u *)local_1d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_1d8[24] = 0xff7fffffff7fffff;
        sub_1405bb730(a1, local_1fc);
        v5 = *(uint16_u *)&local_1fc[2];
        v6 = sub_144d9d7a0(*(uint16_u *)local_1fc, v5);
        local_200 = 0;
        if ((uint8_t)v6 == 0) {
            v7 = v5;
            v8 = 0;
        } else {
            v9 = *(uint32_u *)local_1fc;
            a1->f0xbc_32 = v9;
            v10 = (struct s_143530430_34 *)sub_144f57850(v9);
            v11 = v9 >> 16;
            local_200 = 0;
            if (v10 == NULL) {
                v7 = v11;
                v8 = 0;
            } else {
                sub_144d9d8a0((uint16_t)v11, local_108);
                v12 = a1->f0x118_32;
                v13 = (*(uint32_u *)local_108 + 1 - (v12 == 0)) % v10->f0x114_32;
                a1->f0x118_32 = v12 + 1;
                local_200 = 0;
                sub_145051bc0(((struct s_1401decb0_0 *)(((char *)((void *)a1)) + 188)), v13);
                v14 = a1->f0xbc_32;
                *(uint32_u *)local_1fc = v14;
                v15 = (struct s_143530430_35 *)sub_144f57850(v14);
                v16 = v14 >> 16;
                if (v15 != NULL) {
                    sub_144d9d8a0((uint16_t)v16, &local_1dc);
                    v17 = (uint64_t)local_1dc * 80;
                    v18 = v15->f0x118_64 + v17;
                    *(uint128_t *)local_1d8 = *(uint128_t *)v18;
                    v19 = *(uint128_t *)(v18 + 16);
                    local_200 = (v17 & 0xffffffffffffff00) | 1;
                    *(uint128_t *)&local_1d8[16] = v19;
                    v7 = v16;
                    v8 = v15->f0x114_32;
                } else {
                    v7 = v16;
                    v8 = 0;
                }
            }
        }
        v20 = (struct s_143530430_33 *)sub_14586ef00(((uint64_t)(a2)));
        if (v20 == NULL) {
            return a1->f0x11f_8 & 1;
        }
        sub_145edda60(((struct s_14011d520_0 *)(local_1a8)));
        *(ptr_u *)local_1a8 = v20;
        sub_145d5b9d0(a1, ((struct s_14005bce0_43 *)(local_1a8)));
        v21 = (struct s_143530430_36 *)VCALL(a1, 2)(a1);
        if (v21 == NULL) {
            v22 = sub_144d9d7a0(*(uint16_u *)local_1fc, v7);
            v23 = v22;
        } else {
            if ((~v21->f0xa4_32 & 0x7ffe) != 0) {
                v24 = v21->f0xa0_32;
                v25 = sub_144d9d7a0((uint16_t)v24, v24 >> 16);
                v23 = (uint8_t)v25 ^ 1;
            } else {
                v23 = 0;
            }
            v22 = sub_144d9d7a0(*(uint16_u *)local_1fc, v7);
        }
        local_202 = 1;
        v26 = v23 ^ 1;
        if ((((uint8_t)v22 ^ 1) | v23) == 0) {
            local_202 = a1->f0x118_32 >= v8;
        }
        local_201 = (uint8_t)v22 | v26;
        v27 = v20->f0x30_32;
        *(ptr_u *)&local_1fc[4] = v20;
        for (;;) {
        continue_b27:
            if (__builtin_expect(!!((v27 & 0x1ff0000) == 0), 0)) {
                v28 = atomic_cas32((uint64_t)&v20->f0x30_32, v27, v27 + 1);
                v29 = v27 == v28;
                if (v27 == v28) break;
                v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
            } else {
                v30 = v27;
                v31 = atomic_cas32((uint64_t)&v20->f0x30_32, v27, v27 + 256);
                v32 = v27 == v31;
                if (v27 != v31) {
                    v27 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)v20->f0x38_64 >> 7) & 0xffffff;
                v34 = v20->f0x38_64;
                v35 = v33;
                while (v35 != 0) {
                    if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                        pause();
                        v34 = v20->f0x38_64;
                    } else {
                        v36 = atomic_cas64((uint64_t)&v20->f0x38_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                        v37 = v34 == v36;
                        v38 = v37 ? v34 : v36;
                        if (v34 == v38) {
                            v27 = v30;
                            goto continue_b27;
                        }
                        v34 = v38;
                    }
                    v35 = v35 - 1;
                }
                v39 = v20->f0x38_64;
                do {
                    *(uint64_u *)local_108 = v39;
                    for (; v39 <= 4294967295; v39 = *(uint64_u *)local_108) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v20)) + 56, 1, local_108) != 0) {
                            v27 = v30;
                            goto continue_b27;
                        }
                    }
                    v40 = atomic_cas64((uint64_t)&v20->f0x38_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                    v41 = v39 == v40;
                    v39 = v41 ? v39 : v40;
                } while (*(uint64_u *)local_108 != (uint64_t)v39);
                v27 = v30;
            }
        }
        v42 = local_200;
        local_200 = ((uint64_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 & (local_202 ^ 1));
        v43 = 880;
        v44 = -3.4028235e38f;
        v45 = NULL;
        do {
            v46 = (struct s_143530430_37 *)(*(uint64_u *)&local_1fc[4] + v43);
            if ((uint8_t)sub_1419bc980(a1, v46, local_1b8, local_1d8, local_202, local_201, (uint8_t)local_200) != 0) {
                v47 = sub_143531040(((struct s_14006a130_0 *)(a1)), ((struct s_14000c980_2 *)(local_1a8)), v46);
                v45 = as_f32((uint32_t)v47) > v44 ? v46 : v45;
                v44 = f32_max_x86(as_f32((uint32_t)v47), v44);
            }
            v43 = v43 + 272;
        } while (v43 != 0x6970);
        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v20)) + 48)));
        if (v45 == NULL) {
            v3 = v_fadd32x4(*(uint128_t *)&local_1a8[32], u128(0x80000000bf800000, 0x8000000080000000));
            v4 = (uint64_t)local_168;
        } else {
            v48 = sub_142d6d9c0(((struct s_14055d480_35 *)(*(uint64_u *)(*(uint64_u *)&local_1fc[4] + 0x2a010))), v45->f0x90_32);
            v45->f0x54_8 = v45->f0x54_8 | 0x20;
            if (!(3.4028235e38f > as_f32((uint32_t)v48))) {
                v49 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v49 = __clobbered_rcx;
                }
                v50 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                if (v50->f0x1448_64 == 0) {
                    *(uint64_u *)&local_1f0[7] = 0;
                    *(uint64_u *)local_1f0 = 0;
                    v51 = 64;
                    v52 = 64;
                } else {
                    v51 = *(uint8_t *)&local_1f0[1] | 0x40;
                    v52 = *(uint8_t *)&local_1f0[9] | 0x40;
                }
                *(uint8_t *)&local_1f0[1] = v51;
                *(uint8_t *)&local_1f0[9] = v52;
                VCALL(v45, 4)(v45, local_128);
                sub_144ffa0a0(a1, local_138);
                sub_140eda650(((struct s_140eda650_0 *)(local_108)), 0, local_138, local_128);
                *(uint32_u *)&local_108[48] = 0x40200000;
                *(ptr_u *)&local_108[56] = local_1f0;
                sub_140edb250(((struct s_1403fb050_0 *)(v2)), ((struct s_140edb250_1 *)(local_108)));
                return a1->f0x11f_8 & 1;
            }
            VCALL(v45, 4)(v45, &local_118);
            v3 = local_118;
            v4 = (uint64_t)local_158;
        }
    }
    *(uint128_t *)v4 = v3;
    sub_143530cb0(a1, ((uint64_t)(a2)), ((void *)(v4)));
    a1->f0x11f_8 = 1;
    return a1->f0x11f_8 & 1;
}

void sub_143530a00(void *a1)
{
    uint32_t v1, v3, v4, v8, v12;
    struct s_143530a00_32 *v2;
    void *v5, *v6, *v9, *v10, *v11;
    int32_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 2712);
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    do {
        v9 = (void *)sub_14117c1d0(((struct s_140d64c80_0 *)(v6)), v8);
        if (v9 == NULL) goto continue_b11;
        v10 = ((char *)(v9)) + 287;
        if (*(uint8_t *)v10 == 1) {
            sub_1409ee160(((struct s_1404a8ea0_0 *)(v6)), v9);
            *(uint8_t *)v10 = 0;
        }
        v11 = ((char *)(v9)) + 289;
        if (*(uint8_t *)v11 == 1) {
            sub_1404a8ea0(((struct s_1404a8ea0_0 *)(v6)), v9);
            *(uint8_t *)v11 = 0;
        }
    continue_b11:
        v12 = v8 + 1;
        v8 = v12;
    } while ((uint32_t)v7 != v8);
    return;
}

int8_t sub_143530ac0(struct s_143530ac0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_143530ac0_32 *v3;

    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5) || v3->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0x11d_8 == 1) {
        v6 = a1->f0x110_32 + 1000;
        return v6 <= a2;
    }
    return 0;
}

void sub_143530b40(struct s_143530b40_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v15, v20, v21;
    struct s_143530b40_32 *v2;
    void *v5, *v12;
    uint64_t v7, v11, v14, v19;
    struct s_143530b40_33 *v8;
    int32_t v13;
    struct s_143530b40_34 *v16;
    struct s_1452b35c0_0 *v17;
    struct s_143530b40_35 *v18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = v8->f0x0_64;
    if (v11 == 0) {
        return;
    }
    v12 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v13 = *(uint32_u *)(((char *)(v12)) + 2576);
    if (v13 < 1) {
        return;
    }
    v14 = v11 + (uint32_t)v7 * v8->f0x8_32;
    v15 = 0;
    do {
        v16 = (struct s_143530b40_34 *)sub_1404a8f00(((struct s_1404a8ea0_0 *)(v12)), v15);
        if (v16 == NULL) goto continue_b16;
        v17 = (struct s_1452b35c0_0 *)sub_144f20050(v16->f0x9c_32);
        if (v17 == NULL) goto continue_b16;
        v18 = (struct s_143530b40_35 *)sub_1452b35c0(v17, ((void *)(v14)));
        if (v18 == NULL) goto continue_b16;
        v19 = sub_144fd5390(v18->f0x50_32);
        v20 = a1->f0x8_32;
        v18->f0x50_32 = v20;
        if ((uint8_t)v19 != (uint8_t)sub_144fd5390(v20)) {
            v18->f0x1c4_32 = *(uint32_u *)&g_14abbef40;
        }
    continue_b16:
        v21 = v15 + 1;
        v15 = v21;
    } while ((uint32_t)v13 != v15);
    return;
}

void sub_143530cb0(struct s_143530cb0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v38, v39, v40, v42;
    void *v14, *v33, *v35, *v36;
    struct s_143530cb0_32 *v15;
    uint32_t v16, v18, v19, v22, v24, v26;
    struct s_143530cb0_33 *v17;
    bool v20, v23, v28, v32;
    uint64_t v21, v34, v37;
    uint64_t v25, v27, v29, v30, v31;
    float v41;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    sub_140982ce0(a1, &local_a8);
    v2 = local_a8;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_98 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    sub_145edda90(&local_98);
    v7 = v_fadd32x4(v1, u128(0x3f800000, 0x0));
    v8 = local_98;
    sub_144ffa0a0(a1, &local_b8);
    a1->f0x11e_8 = 0;
    a1->f0x120_8 = 0;
    v9 = v_fsub32x4(v7, local_b8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fmul32x4(v8, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9));
    v14 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v14 = v7;
    a1->f0xb0_32 = (uint32_t)sub_144fd53c0();
    sub_144e3af40(((char *)((void *)a1)) + 188);
    local_c8 = v7;
    v15 = (struct s_143530cb0_32 *)sub_14196e5b0(&local_c8);
    if (v15 != NULL) {
        v16 = v15->f0xa0_32;
        a1->f0xbc_32 = v16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v16, v16 >> 16) == 0) {
            sub_145051b80(((struct s_1401decb0_0 *)(local_e0)), ((void *)(v15->f0x188_64)), 0);
            a1->f0xbc_32 = *(uint32_u *)local_e0;
        }
    }
    v17 = (struct s_143530cb0_33 *)sub_14586ef00(a2);
    if (v17 != NULL) {
        v18 = v17->f0x30_32;
        for (;;) {
            if ((v18 & 0x1ff0000) == 0) {
                v19 = atomic_cas32((uint64_t)&v17->f0x30_32, v18, v18 + 1);
                v20 = v18 == v19;
                if (v18 == v19) break;
                v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
            } else {
                v21 = v18;
                v22 = atomic_cas32((uint64_t)&v17->f0x30_32, v18, v18 + 256);
                v23 = v18 == v22;
                if (v18 != v22) {
                    v18 = v23 ? v21 : (uint64_t)v22;
                    continue;
                }
                v24 = ((uint32_t)v17->f0x38_64 >> 7) & 0xffffff;
                if (v24 != 0) {
                    v25 = v17->f0x38_64;
                    v26 = v24;
                    for (;;) {
                        if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                            pause();
                            v25 = v17->f0x38_64;
                        } else {
                            v27 = atomic_cas64((uint64_t)&v17->f0x38_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                            v28 = v25 == v27;
                            v29 = v28 ? v25 : v27;
                            if (v25 == v29) goto L_b21;
                            v25 = v29;
                        }
                        if (v26 == 1) break;
                        v26 = v26 - 1;
                    }
                }
                v30 = v17->f0x38_64;
                do {
                    *(uint64_u *)local_e0 = v30;
                    for (; v30 <= 4294967295; v30 = *(uint64_u *)local_e0) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v17)) + 56, 1, local_e0) != 0) goto L_b21;
                    }
                    v31 = atomic_cas64((uint64_t)&v17->f0x38_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v32 = v30 == v31;
                    v30 = v32 ? v30 : v31;
                } while (*(uint64_u *)local_e0 != (uint64_t)v30);
            L_b21:
                v18 = v21;
            }
        }
        v33 = ((char *)((void *)v17)) + 880;
        v34 = 0;
        do {
            v35 = ((char *)(v33)) + v34;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 2))(v35)   == 0) goto continue_b27;
            v36 = ((char *)(v35)) + 84;
            if ((*(uint8_t *)v36 & 0xa0) != 0) goto continue_b27;
            v37 = VCALL(v35, 7)(v35);
            if ((uint8_t)v37 != (uint8_t)sub_144d9d7a0(a1->f0xbc_16, a1->f0xbe_16)) goto continue_b27;
            VCALL(v35, 4)(v35, &local_d8);
            v38 = v_fsub32x4(*(uint128_t *)v14, local_d8);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32((uint32_t)sub_142d6daf0(*(uint32_u *)(((char *)(v35)) + 104), *(uint32_u *)&g_1492dcfc8));
            v42 = (uint128_t)as_u32(v41 * v41);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)v36 = *(uint8_t *)v36 | 0x20;
            }
        continue_b27:
            v34 = v34 + 272;
        } while (v34 != 0x6600);
        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v17)) + 48)));
    }
    if ((uint8_t)sub_144d9d7a0(a1->f0xbc_16, a1->f0xbe_16) == 0) {
        a1->f0x118_32 = 0;
    }
    return;
}

float sub_143531040(struct s_143531040_0 *a1, struct s_143531040_1 *a2, struct s_143531040_2 *a3)
{
    float v1, v2, v9, v10, v11, v12;
    uint128_t v3, v4, v5, v6, v7, v8, v14;
    uint32_t v13;
    uint8_t v15;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a3, 4)(a3, &local_58);
    if ((uint8_t)sub_142368890() != 0) {
        v1 = 0.0f;
    } else {
        v2 = a2->f0x30_f32;
        v1 = f32_fma((a2->f0x34_f32 - v2) * (float)(int64_t)(uint64_t)a1->f0xd0_32, 0.1f, v2);
    }
    sub_144ffa0a0(((struct class_1462ea990 *)(a1)), &local_48);
    v3 = local_58;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, local_48), *(uint128_u *)(((char *)((void *)a2)) + 16)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    v12 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 1.0f - v1, -(v11 * v1));
    if (a3->f0x20_32 != 1) {
        v13 = as_u32(v12);
    } else {
        v13 = as_u32(v12 + 5.0f);
    }
    v14 = a3->f0x54_32;
    v15 = movemask32x4(v_eq32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0) & u128(0x100000000100, 0x400000080), 0));
    if ((v15 & 8) == 0) {
        v13 = as_u32(as_f32(v13) + 20.0f);
    }
    if ((v15 & 4) == 0) {
        v13 = as_u32(as_f32(v13) + 5.0f);
    }
    if ((v15 & 2) == 0) {
        v13 = as_u32(as_f32(v13) + -50.0f);
    }
    if (__builtin_expect(!!((v15 & 1) == 0), 0)) {
        v13 = as_u32(as_f32(v13) + 50.0f);
    }
    return as_f32(v13);
}

void sub_1435311a0(struct s_14117c1a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    v1 = (void *)sub_14117c1a0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1435311e0(v1, a3, a4); return;
}

void sub_1435311e0(void *a1, uint64_t a2, uint8_t a3)
{
    VCALL(a1, 5)(a1, a2, 0, 0, a3, 0);
    return;
}

void sub_143531210(struct s_14117c1a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144ffa120_0 *v1;
    struct s_143531260_1 *v2;

    v1 = (struct s_144ffa120_0 *)sub_144f20050(a2);
    if (v1 != NULL) {
        v2 = (struct s_143531260_1 *)sub_144ffa120(v1, a3);
        if (v2 != NULL) {
            sub_143531260(a1, v2); return;
        }
    }
    return;
}

uint64_t sub_143531260(struct s_14117c1a0_0 *a1, struct s_143531260_1 *a2)
{
    struct s_143531260_32 *v1;
    uint64_t v2;

    v1 = (struct s_143531260_32 *)sub_14117c1a0(a1, ((void *)(VCALL(a2, 2)(a2))));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_140870460(a1, a2);
        if ((uint8_t)v2 != 0) {
            v2 = sub_140187100(v1);
        }
        v1->f0x121_8 = 1;
        v1 = (struct s_143531260_32 *)v2;
    }
    return (uint64_t)v1;
}

uint64_t sub_1435312c0(struct s_14117c1a0_0 *a1, void *a2)
{
    struct s_1435312c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1435312c0_32 *)VCALL(a2, 2)(a2);
    if (v1 != NULL) {
        v1 = (struct s_1435312c0_32 *)sub_14117c1a0(a1, v1);
        if (v1 != NULL) {
            v2 = sub_140187100(v1);
            v1->f0x121_8 = 1;
            v1 = (struct s_1435312c0_32 *)v2;
        }
    }
    return (uint64_t)v1;
}

void sub_143531310(struct s_14117c1a0_0 *a1, void *a2)
{
    struct s_143531310_32 *v1;

    v1 = (struct s_143531310_32 *)sub_14117c1a0(a1, a2);
    if (v1 != NULL) {
        sub_1413fe380(v1);
        v1->f0x121_8 = 1;
    }
    return;
}

void *sub_143531340(uint32_t a1)
{
    struct s_141fc4730_0 *v1;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148766360)));
    v1 = (struct s_141fc4730_0 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_141fc4730(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766360)));
    return v2;
}

void sub_143531390(struct s_143531390_0 *a1)
{
    uint32_t v1, v3, v4, v11, v12, v13;
    struct s_143531390_32 *v2;
    uint64_t v5, v6, v9, v16;
    int32_t v7;
    struct s_143531390_33 *v8;
    void *v10, *v14;
    struct s_143531390_34 *v15;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148766360)));
    v1 = a1->f0x29e0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a943ce0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    sub_141b349a0(((struct class_1466d26b0 *)(((char *)((void *)a1)) + 7600)), v6);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766360))); return;
                }
            }
        }
    }
    v7 = a1->f0x1c98_32;
    if (v7 >= 1) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = 0;
        v10 = ((char *)((void *)a1)) + 5336;
        do {
            if (v9 >= (uint64_t)v7) goto continue_b12;
            v11 = *(uint32_u *)v10;
            if (v11 == 0x1ffff) goto continue_b12;
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v8->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b12;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) goto continue_b12;
            v15 = (struct s_143531390_34 *)sub_144fc04a0(*(uint32_u *)(((char *)(v14)) + v12 * v8->f0x8_32 + 156));
            if (v15 == NULL) break;
            sub_140019da0(v15->f0x14_32, &local_14);
            v16 = local_14;
            goto L_b14;
        continue_b12:
            v9 = v9 + 1;
            v10 = ((char *)(v10)) + 40;
        } while ((uint64_t)v7 != v9);
    }
    v16 = 0;
L_b14:
    v6 = sub_1435314d0(v16, 2);
    if (v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766360))); return;
    }
    sub_141b349a0(((struct class_1466d26b0 *)(((char *)((void *)a1)) + 7600)), v6);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766360))); return;
}

uint64_t sub_1435314d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v10;
    struct s_1435314d0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    struct s_145cecb00_0 *v11;

    v1 = (void *)sub_143531340(a1);
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a943ce0));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                ((struct class_1464196a0 *)((struct class_1464196a0 *)v1))->ctor_2(a1);
                v11 = (struct s_145cecb00_0 *)sub_140c5f790(a1);
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_145cecb00(v11, ((struct class_1464196a0 *)(v1)));
                }
                ((struct class_1464196a0 *)(v1))->sub_1435315b0(a2);
                return (uint64_t)v1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}

void class_1464196a0::sub_1435315b0(uint32_t a2)
{
    if (this->f0xaa0_32 <= 1) {
        this->f0xaa0_32 = a2;
    }
    return;
}
