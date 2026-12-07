#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c61f0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_1432857e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd410.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/peds/peds_1456b24d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2540.h"
#include "americas/src/sub_story/game/peds/peds_1456b2570.h"
#include "americas/src/sub_story/game/peds/peds_1456b25a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b25c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2690.h"
#include "americas/src/sub_story/game/peds/peds_1456b26c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b26f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/audio/audio_1458bea80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_140307190(void)
{
    sub_1451cae60();
    sub_140307760();
    sub_1403071d0();
    sub_140307320(*(uint64_u *)&g_14875b5a0);
    sub_1403071f0(*(uint8_t *)(*(uint64_u *)&g_148fdc570 + 28)); return;
}

void sub_1403071d0(void)
{
    *(uint16_u *)&g_14840647e = 0;
    *(uint16_u *)&g_14840647c = 0;
    *(uint16_u *)&g_148406478 = 0;
    *(uint16_u *)&g_14840d918 = 0;
    return;
}

void sub_1403071f0(uint8_t a1)
{
    uint64_t v1, v5, v7, v10, v12;
    struct s_1403071f0_32 *v2;
    struct s_1403071f0_33 *v3;
    struct s_1403071f0_34 *v4;
    int64_t v6;
    struct s_1403071f0_35 *v8;
    struct s_1403071f0_36 *v9;
    uint32_t v11, v13, v17, v18;
    uint16_t v14, v15, v16;

    v1 = *(uint64_u *)&g_1484d5f40;
    if (__builtin_expect(!!(((v1 != 0) & a1) != 1), 0)) {
        return;
    }
    v2 = (struct s_1403071f0_32 *)sub_1432857e0();
    v3 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v2->f0xc_32 * 24 + 528);
    v4 = (struct s_1403071f0_34 *)sub_144db8000(v1);
    if ((int32_t)v3->f0x24_32 < 1) {
        return;
    }
    v5 = 30;
    v6 = 0;
    do {
        v7 = v3->f0x28_64 + v5;
        v8 = *(ptr_u *)(v7 - 22);
        if (v8 == NULL) goto continue_b15;
        v9 = *(ptr_u *)(v7 - 30);
        if (v9 == NULL || v9->f0x30_8 != 3) goto continue_b15;
        if (__builtin_expect(!!((*(uint8_t *)v7 & 0xf) == 0), 0)) {
            v10 = *(uint64_u *)&g_1484d5f40 + 144;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        } else {
            v11 = *(uint32_u *)(*(uint64_u *)&g_1484d5f40 + 144);
            if (v11 >= *(uint32_u *)(sub_144db8000(*(uint64_u *)&g_1484d5f40) + 112)) {
                *(uint16_u *)v7 = ((uint32_t)*(uint16_u *)v7 & 0xffffffe0) | 0x10;
            } else {
                v12 = *(uint64_u *)&g_1484d5f40 + 144;
                *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
            }
        }
        if (v4->f0x62_8 != 1) goto continue_b15;
        v13 = v8->f0xac8_32;
        if ((v13 >> 12) & 1) {
            v14 = 4096;
        } else {
            v15 = *(uint16_u *)v7;
            if (((uint8_t)v15 & 0xf) == 0) {
                v16 = 0;
                v17 = v16 | (v13 & 0xffffefff);
                v8->f0xac8_16 = v17;
                goto continue_b15;
            }
            v14 = 4096;
        }
        v18 = v14 | (v13 & 0xffffefff);
        v8->f0xac8_16 = v18;
    continue_b15:
        v6 = v6 + 1;
        v5 = v5 + 32;
    } while (v6 < (int32_t)v3->f0x24_32);
    return;
}

void sub_140307320(struct s_140307320_0 *a1)
{
    uint32_t v1, v5, v6, v8, v10, v11, v17, v22, v28, v29, v30, v31, v32, v33, v36, v38;
    void *v2, *v3, *v4, *v12, *v14, *v16, *v19, *v35, *v37;
    uint64_t v7, v13, v18, v21, v24, v26, v27, v39;
    struct s_140307320_33 *v9;
    struct s_140307320_34 *v15, *v34;
    int8_t v20;
    uint128_t v23;
    struct s_140307320_32 *v25;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint8_t local_2e0[49];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[16];

    if (__builtin_expect(!!(a1->f0x568_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    v3 = v2 + 96;
    v4 = v2 + 120;
    v5 = *(uint32_u *)v4;
    if ((uint8_t)sub_1407ff480((uint8_t)v5, 48) != 0) {
        v6 = *(uint32_u *)(v2 + 108);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = v5;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = v5;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                    v8 = v5;
                } else {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v8 = v5;
                    } else {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 == NULL) {
                            v8 = v5;
                        } else {
                            v13 = (uint32_t)v7 * v9->f0x8_32;
                            *(ptr_u *)local_240 = v3;
                            *(ptr_u *)local_260 = local_240;
                            *(ptr_u *)&local_260[8] = (void *)sub_1458bea80;
                            *(ptr_u *)&local_260[16] = (void *)sub_1456bdf20;
                            *(ptr_u *)&local_260[24] = (void *)sub_145955790;
                            v14 = v12 + v13;
                            sub_1456b26f0(*(uint64_u *)(v14 + 40), *(uint16_u *)(v14 + 50), local_260);
                            v8 = *(uint32_u *)v4;
                        }
                    }
                }
            }
        }
    } else {
        v8 = v5;
    }
    if (__builtin_expect(!!(v8 == 6), 1)) {
        if ((uint8_t)sub_1456b2540() == 0) {
            return;
        }
        *(uint32_u *)local_240 = *(uint32_u *)(v2 + 104);
        *(uint64_u *)&local_240[8] = 0;
        v15 = (struct s_140307320_34 *)a1->f0x58_64;
        if (v15 != NULL) {
            v16 = (void *)a1->f0x50_64;
            v17 = (uint32_t)sub_140366350(a1->f0x48_32, v16, v15->f0xc_32);
            if (v17 != -1) {
                v18 = ((v17 & 0xf) << 5) + ((uint64_t)v16 + (uint64_t)(v17 >> 4) * 528);
                v19 = (void *)(v18 + 24);
                v20 = *(uint8_t *)(v18 + 39);
                v21 = *(uint64_u *)v19;
                *(uint64_u *)&local_240[8] = v20 != -128 ? (v21 == 0 ? v21 : (v20 > -1 ? v21 : (uint64_t)v19)) : 0;
            }
        }
        *(ptr_u *)local_280 = local_2e0;
        *(ptr_u *)&local_280[8] = (void *)sub_1426081c0;
        *(ptr_u *)local_2e0 = v3;
        *(ptr_u *)&local_280[16] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_280[24] = (void *)sub_145955790;
        sub_140308240(local_240, local_280);
    } else {
        if (v8 != 5) {
            return;
        }
        if ((uint8_t)sub_1456b24e0() == 0) {
            return;
        }
        v22 = *(uint32_u *)&g_147667184;
        if (v22 != 0) {
            v23 = *(uint128_t *)&g_147666b40;
            v24 = v22 < 8 ? v22 : 8;
            *(uint64_u *)&local_2e0[40] = 0x1000000;
            *(uint8_t *)&local_2e0[48] = 0;
            *(uint32_u *)&local_2e0[4] = 0xffffffff;
            *(uint64_u *)&local_2e0[32] = 0xffffffffffffffff;
            local_298 = v23;
            v25 = (struct s_140307320_32 *)&g_147667190;
            v26 = 0;
            do {
                local_2e4 = 1;
                local_2e8 = 1;
                local_2ec = 1;
                local_2f0 = 0;
                v27 = sub_1451a72e0(v25);
                sub_1451a7320(v25, &local_2f0, &local_2e8, &local_2ec, &local_2e4);
                v28 = (uint32_t)sub_1456b25c0(v25->f0x340_64);
                if (__builtin_expect(!!(v28 != -1), 1)) {
                    sub_1456b2570((uint32_t)v26, (uint64_t)(v28 & 0xf) * 152 + ((uint64_t)(v28 >> 4) * 2448 + *(uint64_u *)&g_147669018) + 24);
                    v29 = v26;
                } else {
                    v29 = 0xffffffff;
                }
                v30 = local_2f0;
                v31 = local_2e8;
                *(uint32_u *)&local_2e0[12] = v27;
                v32 = local_2ec;
                *(uint32_u *)&local_2e0[16] = v30;
                *(uint32_u *)&local_2e0[20] = v31;
                v33 = local_2e4;
                *(uint32_u *)&local_2e0[24] = v32;
                *(uint32_u *)&local_2e0[28] = v33;
                *(uint32_u *)&local_2e0[8] = v26;
                *(uint32_u *)local_2e0 = v29;
                sub_1402e7620(local_240, v25, &local_298, local_2e0);
                local_2a8 = v_shuffle32x4(*(uint128_t *)((void *)v25 + 16), (uint128_t)v25->f0x44_32, 0, 1, 2, 4);
                sub_1456b24f0((uint32_t)v26, local_240, &local_2a8);
                v26 = v26 + 1;
                v25 = (void *)v25 + 976;
            } while (v24 != v26);
        }
        v34 = (struct s_140307320_34 *)a1->f0x58_64;
        if (v34 != NULL) {
            v35 = (void *)a1->f0x20_64;
            v36 = (uint32_t)sub_140308120(a1->f0x18_32, v35, v34->f0x0_32);
            if (v36 != -1) {
                sub_1456b24d0(*(uint32_u *)(v35 + (uint64_t)(v36 >> 4) * 6416 + (uint64_t)(v36 & 0xf) * 400 + (uint64_t)*(uint32_u *)(v2 + 232) * 48 + 32));
                v34 = (struct s_140307320_34 *)a1->f0x58_64;
                if (v34 == NULL) goto L_b29;
            }
            v37 = (void *)a1->f0x40_64;
            v38 = (uint32_t)sub_1403081b0(a1->f0x38_32, v37, v34->f0x8_32);
            if (v38 != -1) {
                v39 = (v38 & 0xf) * 48 + ((uint64_t)v37 + (uint64_t)(v38 >> 4) * 784);
                sub_1456b2690(*(uint32_u *)(v39 + 52), *(uint32_u *)(v39 + 48));
            }
        }
    L_b29:
        sub_1456b26c0();
        sub_1456b25a0();
    }
    return;
}

void sub_140307760(void)
{
    if (*(uint32_u *)&g_14908f0dc != 0) {
        if ((*(uint64_u *)&g_14908f0d0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f0c0);
        }
    }
    if (*(uint32_u *)&g_14908f124 != 0) {
        if ((*(uint64_u *)&g_14908f118 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f108);
        }
    }
    if (*(uint32_u *)&g_14908f16c != 0) {
        if ((*(uint64_u *)&g_14908f160 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f150);
        }
    }
    if (*(uint32_u *)&g_14908f1b4 != 0) {
        if ((*(uint64_u *)&g_14908f1a8 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f198);
        }
    }
    if (*(uint32_u *)&g_14908f1fc != 0) {
        if ((*(uint64_u *)&g_14908f1f0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f1e0);
        }
    }
    if (*(uint32_u *)&g_14908f244 != 0) {
        if ((*(uint64_u *)&g_14908f238 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f228);
        }
    }
    if (*(uint32_u *)&g_14908f28c != 0) {
        if ((*(uint64_u *)&g_14908f280 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f270);
        }
    }
    if (*(uint32_u *)&g_14908f2d4 != 0) {
        if ((*(uint64_u *)&g_14908f2c8 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f2b8);
        }
    }
    if (*(uint32_u *)&g_14908f31c != 0) {
        if ((*(uint64_u *)&g_14908f310 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f300);
        }
    }
    if (*(uint32_u *)&g_14908f364 != 0) {
        if ((*(uint64_u *)&g_14908f358 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f348);
        }
    }
    if (*(uint32_u *)&g_14908f3ac != 0) {
        if ((*(uint64_u *)&g_14908f3a0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f390);
        }
    }
    if (*(uint32_u *)&g_14908f3f4 != 0) {
        if ((*(uint64_u *)&g_14908f3e8 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f3d8);
        }
    }
    if (*(uint32_u *)&g_14908f43c != 0) {
        if ((*(uint64_u *)&g_14908f430 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f420);
        }
    }
    if (*(uint32_u *)&g_14908f484 != 0) {
        if ((*(uint64_u *)&g_14908f478 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f468);
        }
    }
    if (*(uint32_u *)&g_14908f4cc != 0) {
        if ((*(uint64_u *)&g_14908f4c0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f4b0);
        }
    }
    if (*(uint32_u *)&g_14908f514 != 0) {
        if ((*(uint64_u *)&g_14908f508 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f4f8);
        }
    }
    if (*(uint32_u *)&g_14908f55c != 0) {
        if ((*(uint64_u *)&g_14908f550 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f540);
        }
    }
    if (*(uint32_u *)&g_14908f5a4 != 0) {
        if ((*(uint64_u *)&g_14908f598 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f588);
        }
    }
    if (*(uint32_u *)&g_14908f5ec != 0) {
        if ((*(uint64_u *)&g_14908f5e0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f5d0);
        }
    }
    if (*(uint32_u *)&g_14908f634 != 0) {
        if ((*(uint64_u *)&g_14908f628 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f618); return;
        }
    }
    return;
}

void sub_140307bd0(struct s_140307bd0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v11, v13;
    struct s_140307bd0_32 *v3;
    uint128_t v6, v14;
    void *v8, *v9, *v10;
    struct s_1452dd410_0 *v12;
    uint32_t local_24;

    v1 = a1->f0x284_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = a1->f0x290_64;
                    v7 = (uint32_t)v2 * v3->f0x8_32;
                    v8 = (void *)v3->f0x0_64;
                    a1->f0x290_64 = v_shuffle32x4(v6 & 0x1fffff, v6 | u128(0x1fffff001fffff, 0x1fffff001fffff), 0, 5, 2, 3);
                    if (v8 == NULL) {
                        v9 = (void *)a1 + 656;
                        *(uint32_u *)v9 = 0x1fffff;
                        return;
                    }
                    v10 = v8 + v7;
                    if (*(uint64_u *)(v10 + 40) == 0) {
                        v9 = (void *)a1 + 656;
                        *(uint32_u *)v9 = 0x1fffff;
                        return;
                    }
                    v11 = sub_1452dd410(v10, &local_24);
                    a1->f0x290_32 = (local_24 << 21) | (uint32_t)v11;
                    if (*(uint16_u *)(v10 + 146) == 0xffff) {
                        return;
                    }
                    v12 = *(ptr_u *)(v10 + 128);
                    if (v12 == NULL) {
                        return;
                    }
                    v13 = sub_1452dd410(v12, &local_24);
                    a1->f0x294_32 = (a1->f0x294_32 & 0xffe00000) | (uint32_t)v13;
                    return;
                }
            }
        }
    }
    v14 = a1->f0x290_64;
    a1->f0x290_64 = v_shuffle32x4(v14 & 0x1fffff, v14 | u128(0x1fffff001fffff, 0x1fffff001fffff), 0, 5, 2, 3);
    v9 = (void *)a1 + 656;
    *(uint32_u *)v9 = 0x1fffff;
    return;
}

void sub_140307d40(void)
{
    *(uint8_t *)&g_1487bab68 = *(uint8_t *)&g_1487bab68 ^ 1;
    return;
}

void sub_140307d50(struct s_140307d50_0 *a1, struct s_140307d50_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v3;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = v10 + 16;
                    local_48 = (uint64_t)v13;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        local_4c = v15;
                        if (__builtin_expect(!!(*(uint64_u *)(v13 + (v15 << 4)) == v2), 0)) {
                            v17 = v15 | (v9 << 4);
                            v16 = v1 << 4;
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))), 1)) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b12;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b12:
        sub_1451cc010(a1, v24 << 1);
    }
    return;
}

void sub_140307f60(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19, *v27;
    uint32_t v2, v3, v7, v17, v21, v23, v24, v25;
    uint64_t v4, v5, v6, v8, v11, v14, v15, v16, v18;
    uint128_t v20, v22;
    v256_t v26;

    v1 = *(ptr_u *)&g_1488cd7e8;
    v2 = *(uint32_u *)&g_1488cd7e0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1040;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1488cd7e8 = v5;
    *(uint32_u *)&g_1488cd7e0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + (v11 << 6);
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 1040);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 1040);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            v26 = *(v256_u *)v13;
            v27 = v19 + (v25 << 6);
            *(v256_u *)(v27 + 48) = *(v256_u *)(v13 + 32);
            *(v256_u *)(v27 + 16) = v26;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 1040;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

int32_t sub_140308120(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 6416;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 400) == a3) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

int32_t sub_1403081b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 784;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + v10 * 48) == a3) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

void sub_140308240(struct s_140308240_0 *a1, uint64_t a2)
{
    uint128_t xmm8;
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18, v19, v20, v22, v25, v27, v28, v29, v30, v31,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v66, v68, v71, v72,
        v73, v107, v108, v109, v131, v141;
    uint64_t v2, v32, v33, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v64, v65, v69,
        v80, v81, v89, v105, v106, v114, v115, v117, v118, v121, v130, v135, v138, v142, v143, v144, v145,
        v147, v149, v151, v152;
    void *v4, *v9, *v12, *v16, *v23, *v26, *v67, *v74, *v75, *v76, *v77, *v78, *v79, *v84, *v85, *v86,
        *v87, *v88, *v92, *v116, *v134, *v146, *v148;
    uint128_t v6, v10, v24, v63, v70, v95, v98, v125, v127, v128;
    bool v17, v110;
    uint8_t v21;
    v256_t v60, v61, v82, v83, v90, v91, v96, v97, v99, v100, v103, v119, v120, v122, v123, v124, v126,
        v132, v133, v136, v137, v139, v140;
    struct s_140308240_32 *v93;
    struct s_144fb0380_0 *v94;
    struct s_140308240_33 *v101;
    uint16_t v102;
    int32_t v104, v111, v112, v113, v129, v153;
    struct s_140308240_34 *v150;
    uint64_t local_1d0;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[256];

    if (*(uint32_u *)&g_147666994 == 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147666a28;
    local_1c0 = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_32;
        v4 = *(ptr_u *)&g_147666a30;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 2320;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 144) != v3) goto continue_1403082e9;
                    if ((v14 | (v8 << 4)) == -1) {
                        v2 = v1;
                        goto break_b12;
                    }
                    sub_1426081f0(v3);
                    v2 = *(uint32_u *)&g_147666a28;
                    goto break_b12;
                continue_1403082e9:
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0), 1)) {
                v2 = v1;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b12:
    local_1b8 = (uint64_t)a1;
    *(v256_u *)local_198 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v16 = *(ptr_u *)&g_147666a30;
        v17 = (uint32_t)v2 == 0;
        if (v17) {
            v18 = 0;
        } else {
            v19 = a1->f0x0_32;
            v20 = v2 - 1;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = (v19 >> 7) & v20;
            for (;;) {
                v23 = v16 + (uint64_t)v22 * 2320;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = v23 + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v26 + v28 * 144) != v19) goto continue_1403083ad;
                        v29 = (uint32_t)v2 << 4;
                        v30 = v28 | (v22 << 4);
                        if (v30 == v29) {
                            v31 = v29;
                            v32 = v31 >> 4;
                            v33 = v31 & 0xf;
                            goto break_b73;
                        }
                        v34 = v30;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v34 >> 4) * 2320 + (v34 & 0xf)))) goto continue_14030891e;
                            v35 = v34;
                            v32 = v35 >> 4;
                            v33 = v35 & 0xf;
                            goto break_b73;
                        continue_14030891e:
                            v36 = v34 + 1;
                            v34 = v36;
                        } while (v29 != v34);
                        v37 = v29;
                        v32 = v37 >> 4;
                        v33 = v37 & 0xf;
                        goto break_b73;
                    continue_1403083ad:
                        v38 = (v27 - 1) & v27;
                        v27 = v38;
                    } while (v27 != 0);
                }
                v39 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v39 != 0) break;
                v22 = (v22 + 1) & v20;
            }
            v40 = *(uint32_u *)&g_147666a2c;
            if (v40 != (uint32_t)v2 * 1392 / 100) {
                v41 = ctz32(v39);
                v42 = (uint32_t)v2 << 4;
                v43 = (v22 << 4) | v41;
                *(uint8_t *)(v23 + v41) = v21;
                *(uint32_u *)&g_147666a2c = v40 + 1;
                if (v43 == v42) {
                    v44 = v42;
                } else {
                    v45 = v43;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v45 >> 4) * 2320 + (v45 & 0xf)))) {
                            v44 = v45;
                            goto L_b93;
                        }
                        v46 = v45 + 1;
                        v45 = v46;
                    } while (v42 != v45);
                    v44 = v42;
                }
            L_b93:
                v32 = v44 >> 4;
                v47 = v44 & 0xf;
                v48 = v47 * 144 + (v32 * 2320 + (uint64_t)v16);
                *(uint32_u *)(v48 + 16) = a1->f0x0_32;
                *(uint128_u *)(v48 + 104) = 0;
                *(uint64_u *)(v48 + 120) = 0;
                *(uint32_u *)(v48 + 152) = 0x3fffff;
                *(uint16_u *)(v48 + 156) = 0;
                *(uint128_u *)(v48 + 128) = 0;
                *(uint64_u *)(v48 + 144) = 0;
                v33 = v47;
                break;
            }
            v18 = v40;
        }
        v49 = v18 << 1;
        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
        v51 = (v50 >> 1) | v50;
        v52 = (v51 >> 2) | v51;
        v53 = (v52 >> 4) | v52;
        v54 = (v53 >> 8) | v53;
        v55 = ((v54 >> 16) | v54) + 1;
        v56 = v55 >> 4;
        v57 = v56 * 2320;
        v58 = sub_144d9c140(16, v57);
        *(uint64_u *)&g_147666a30 = v58;
        *(uint32_u *)&g_147666a28 = (uint32_t)(v55 >> 4);
        v59 = 0;
        do {
            *(uint64_u *)(v58 + v59) = 0x8080808080808080;
            *(uint64_u *)((void *)(v58 + v59) + 8) = 0x8080808080808080;
            v59 = v59 + 2320;
        } while (v57 != v59);
        local_1b0 = (uint64_t)v16;
        if (!v17) {
            v60 = concat256_128(__clobbered_ymm8h, xmm8);
            v61 = v_eq32x8(v60, v60);
            local_1a8 = (uint64_t)(uint32_t)v2 * 2320 + (uint64_t)v16;
            v62 = __clobbered_r8;
            xmm8 = trunc128_256(v61);
            v63 = extract128_256(v61, 128);
            do {
                local_1d0 = (uint64_t)v16;
                local_1a0 = (uint64_t)v16 + 16;
                v64 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v16 + v64))) goto continue_b62;
                    v65 = local_1a0 + v64 * 144;
                    v66 = *(uint32_u *)v65;
                    v67 = (void *)((v65 + 23) & 0xfffffffffffffff0);
                    local_1c4 = ((uint64_t)v66 & 0xffffffffffffff00) | ((uint8_t)v66 & 0x7f);
                    v68 = ((uint32_t)v56 - 1) & (v66 >> 7);
                    do {
                        v69 = *(uint64_u *)&g_147666a30 + (uint64_t)v68 * 2320;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v71 == 0) goto continue_b61;
                        v72 = ctz32(v71);
                        *(uint8_t *)(v69 + v72) = local_1c4;
                        v73 = *(uint32_u *)v65;
                        v74 = (void *)(v69 + v72 * 144);
                        v75 = v74 + 16;
                        *(uint32_u *)v75 = v73;
                        v76 = v74 + 104;
                        *(v256_u *)v76 = v256(0, 0, 0, 0);
                        v77 = v74 + 120;
                        *(v256_u *)v77 = v256(0, 0, 0, 0);
                        v78 = v74 + 152;
                        *(uint32_u *)v78 = 0x3fffff;
                        v79 = v74 + 156;
                        *(uint16_u *)v79 = 0;
                        if ((uint64_t)v75 == v65) {
                            v80 = v73;
                        } else {
                            v81 = *(uint64_u *)(v65 + 96);
                            if (v81 == 0) {
                                v80 = v73;
                            } else {
                                ((fn_t)v81)(((uint64_t)v74 + 39) & 0xfffffffffffffff0, v67, v62, u128(0x1, 0x0));
                                v82 = concat256_128(__clobbered_ymm8h, xmm8);
                                v83 = v_eq32x8(v82, v82);
                                v80 = __clobbered_rdx;
                                v62 = __clobbered_r8;
                                xmm8 = trunc128_256(v83);
                                v63 = extract128_256(v83, 128);
                            }
                            v84 = (void *)(v65 + 88);
                            *(uint64_u *)v76 = *(uint64_u *)v84;
                            *(uint64_u *)(v74 + 112) = v81;
                            v85 = (void *)(v65 + 104);
                            *(uint64_u *)v77 = *(uint64_u *)v85;
                            v86 = (void *)(v65 + 136);
                            *(uint32_u *)v78 = *(uint32_u *)v86;
                            v87 = (void *)(v65 + 112);
                            *(uint64_u *)(v74 + 128) = *(uint64_u *)v87;
                            *(uint128_u *)(v74 + 136) = *(uint128_u *)(v65 + 120);
                            v88 = (void *)(v65 + 140);
                            *(uint8_t *)v79 = *(uint8_t *)v88;
                            *(uint8_t *)(v74 + 157) = *(uint8_t *)(v65 + 141);
                            v89 = *(uint64_u *)v85;
                            if (v89 != 0) {
                                ((fn_t)v89)(v67, v80, v62, u128(0x1, 0x0));
                                v90 = concat256_128(__clobbered_ymm8h, xmm8);
                                v91 = v_eq32x8(v90, v90);
                                v80 = __clobbered_rdx;
                                v62 = __clobbered_r8;
                                xmm8 = trunc128_256(v91);
                                v63 = extract128_256(v91, 128);
                            }
                            v16 = (void *)local_1d0;
                            *(uint128_u *)v84 = 0;
                            *(uint64_u *)v85 = 0;
                            *(uint32_u *)v86 = 0x3fffff;
                            *(uint16_u *)v88 = 0;
                            *(uint64_u *)(v65 + 128) = 0;
                            *(uint128_u *)v87 = 0;
                        }
                        *(uint8_t *)(v16 + v64) = 128;
                        v92 = (void *)(v65 + 128);
                        v93 = *(ptr_u *)v92;
                        if (v93 != NULL) {
                            v94 = *(ptr_u *)v93->f0x30_64;
                            if (*(uint8_t *)(v65 + 140) != 1) {
                                sub_1425c61f0(v94);
                                v95 = 0;
                                v96 = concat256_128(v95, xmm8);
                                v97 = v_eq32x8(v96, v96);
                                v62 = __clobbered_r8;
                                xmm8 = trunc128_256(v97);
                                v63 = extract128_256(v97, 128);
                                v80 = __clobbered_rdx;
                            } else if (v94 != NULL) {
                                sub_144fb0380(v94);
                                v98 = __clobbered_ymm8h;
                                v99 = concat256_128(v98, xmm8);
                                v100 = v_eq32x8(v99, v99);
                                v62 = __clobbered_r8;
                                xmm8 = trunc128_256(v100);
                                v63 = extract128_256(v100, 128);
                                v80 = __clobbered_rdx;
                            }
                            v101 = *(ptr_u *)v92;
                            *(uint64_u *)v101->f0x30_64 = 0;
                            v102 = v101->f0x28_16;
                            if (__builtin_expect(!!(v102 != 0), 1)) {
                                v103 = *(v256_u *)local_198;
                                v80 = v101->f0x20_64;
                                v104 = (uint32_t)v102 - 1;
                                v105 = (uint32_t)v104;
                                v106 = 0;
                                for (;;) {
                                    v107 = v105 + v106;
                                    v108 = v107 >> 1;
                                    v109 = *(uint32_u *)(v80 + ((uint64_t)v108 << 2));
                                    if (v109 == 0xa6700457) break;
                                    v110 = v109 < 0xa6700457;
                                    v111 = v110 ? (uint32_t)v105 : v108 - 1;
                                    v112 = v110 ? v108 + 1 : (uint32_t)v106;
                                    if (v112 > v111) {
                                        v62 = (uint32_t)v112;
                                        v16 = (void *)local_1d0;
                                        goto L_b54;
                                    }
                                    v105 = (uint32_t)v111;
                                    v106 = (uint32_t)v112;
                                }
                                v113 = (uint16_t)(v107 >> 1);
                                v62 = (uint16_t)(v107 >> 1);
                                v114 = (uint16_t)v104;
                                if (__builtin_expect(!!(v104 > v113), 1)) {
                                    v115 = v62 + 1;
                                    v116 = (void *)(v80 + (v62 << 2) + 4);
                                    v117 = (v115 <= v114 ? v114 : v115) - v62;
                                    v118 = (v117 + 7) & 0xfffffffffffffff8;
                                    v119 = zext256_64(v117 - 1);
                                    v120 = xor256(v_shuffle64x4(v119, v119, 0, 0, 0, 0), v103);
                                    v121 = 0;
                                    do {
                                        v122 = v_shuffle64x4(zext256_64(v121), zext256_64(v121), 0, 0, 0, 0);
                                        v123 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v122, v256(0x7, 0x6, 0x5, 0x4)), v103), v120)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v122, v256(0x3, 0x2, 0x1, 0x0)), v103), v120)));
                                        v124 = xor256(concat256_128(v63, xmm8), v_shuffle64x4(v123, v123, 0, 2, 1, 3));
                                        v125 = ((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124));
                                        v126 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v125, v125, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=read",   v121,   v116,   trunc128_256(v126),   extract128_256(v126, 128),   &v127,   &v128);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v121,   v116,   trunc128_256(v126),   v128,   extract128_256(v126, 128),   v127);
                                        v121 = v121 + 8;
                                    } while (v118 != v121);
                                }
                                v101->f0x28_16 = v104;
                                *(uint32_u *)(v80 + (v114 << 2)) = 0;
                                v16 = (void *)local_1d0;
                                v129 = (uint32_t)v101->f0x38_16 - 1;
                                if (v129 > v113) {
                                    do {
                                        v130 = v101->f0x30_64 + (v62 << 3);
                                        *(uint64_u *)v130 = *(uint64_u *)(v130 + 8);
                                        v62 = v62 + 1;
                                    } while ((uint32_t)v129 != v62);
                                    v80 = (uint32_t)v129;
                                }
                                v101->f0x38_16 = v129;
                                *(uint64_u *)(v101->f0x30_64 + ((uint64_t)(uint16_t)v129 << 3)) = 0;
                                v101 = *(ptr_u *)v92;
                            }
                        L_b54:
                            v131 = atomic_add32((uint64_t)&v101->f0x18_32, 0xffffffff);
                            if (v131 == 1) {
                                VCALL(v101, 0)(v101, 1, v62, u128(0x1, 0x0));
                                v132 = concat256_128(__clobbered_ymm8h, xmm8);
                                v133 = v_eq32x8(v132, v132);
                                v80 = __clobbered_rdx;
                                v62 = __clobbered_r8;
                                xmm8 = trunc128_256(v133);
                                v63 = extract128_256(v133, 128);
                            }
                            *(uint64_u *)v92 = 0;
                        }
                        v134 = (void *)(v65 + 120);
                        v135 = *(uint64_u *)v134;
                        if (v135 != 0) {
                            sub_144d9c130(v135);
                            v136 = concat256_128(__clobbered_ymm8h, xmm8);
                            v137 = v_eq32x8(v136, v136);
                            *(uint64_u *)v134 = 0;
                            v80 = __clobbered_rdx;
                            v62 = __clobbered_r8;
                            xmm8 = trunc128_256(v137);
                            v63 = extract128_256(v137, 128);
                        }
                        v138 = *(uint64_u *)(v65 + 104);
                        if (__builtin_expect(!!(v138 != 0), 0)) {
                            ((fn_t)v138)(v67, v80, v62, u128(0x1, 0x0));
                            v139 = concat256_128(__clobbered_ymm8h, xmm8);
                            v140 = v_eq32x8(v139, v139);
                            v62 = __clobbered_r8;
                            xmm8 = trunc128_256(v140);
                            v63 = extract128_256(v140, 128);
                        }
                    continue_b61:
                        v141 = *(uint32_u *)&g_147666a28;
                        v68 = (v68 + 1) & (v141 - 1);
                    } while ((uint16_t)v71 == 0);
                    v56 = v141;
                continue_b62:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v16 = v16 + 2320;
            } while ((uint64_t)v16 != local_1a8);
        }
        v142 = local_1b0;
        a1 = (struct s_140308240_0 *)local_1b8;
        if (v142 == 0) {
            v2 = (uint32_t)v56;
        } else {
            sub_144d9c130(v142);
            v2 = *(uint32_u *)&g_147666a28;
        }
    }
break_b73:
    v143 = a1->f0x8_64;
    v144 = ((uint32_t)(v33 * 9) << 4) + ((uint64_t)v16 + v32 * 2320);
    if (v143 != 0) {
        sub_144e4cc20(local_178, "%s/studiocache/%s/%d", "T:\\", v143, a1->f0x0_32);
        v145 = strlen(local_178);
        v146 = (void *)sub_144f97130((uint32_t)(v145 + 1));
        *(ptr_u *)(v144 + 136) = v146;
        if (v146 != NULL) {
            v147 = (uint32_t)v145;
            memcpy(v146, local_178, v147);
            *(uint8_t *)(v146 + v147) = 0;
        }
        *(uint8_t *)(v144 + 157) = 1;
    }
    v148 = (void *)(v144 + 120);
    v149 = *(uint64_u *)v148;
    if (v149 != 0) {
        ((fn_t)v149)((v144 + 39) & 0xfffffffffffffff0);
    }
    v150 = (struct s_140308240_34 *)local_1c0;
    v151 = v150->f0x0_64;
    if (!(v151 == 0)) {
        ((fn_t)v150->f0x10_64)((v144 + 39) & 0xfffffffffffffff0, v151);
        *(uint64_u *)(v144 + 104) = v150->f0x8_64;
        *(uint64_u *)(v144 + 112) = v150->f0x10_64;
        *(uint64_u *)v148 = v150->f0x18_64;
    } else {
        v152 = v150->f0x8_64;
        if (v152 == 0) {
            *(uint128_u *)(v144 + 104) = 0;
        } else {
            *(uint64_u *)((v144 + 39) & 0xfffffffffffffff0) = v152;
            *(ptr_u *)(v144 + 104) = (void *)sub_1403d2910;
            *(ptr_u *)(v144 + 112) = (void *)sub_145220e00;
        }
        *(uint64_u *)v148 = 0;
    }
    v153 = *(uint32_u *)&g_147666990;
    *(uint32_u *)&g_147666990 = v153 == 0 ? 0 : v153 - 1;
    *(uint32_u *)&g_147666994 = *(uint32_u *)&g_147666994 + 1;
    *(uint32_u *)(g_147666988 + ((int64_t)v153 << 2)) = a1->f0x0_32;
    return;
}
