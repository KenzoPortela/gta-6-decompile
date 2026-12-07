#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/network/network_14041fdc0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/network/network_141514f30.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

struct class_146734ed0 *class_146734ed0::ctor_2(struct class_14663eae8 *a2, struct class_146735790 *a3)
{
    v256_t v1, v2, v4, v5, v6, v7, v8;
    struct s_141127150_1 *v3;
    uint8_t local_98[48];
    uint8_t local_68[48];

    ((struct class_146734d30 *)((struct class_146734d30 *)this))->ctor(a3);
    v1 = *(v256_t *)&g_146185d40;
    this->vt = ((struct class_146734ed0_vtbl *)((void *)&g_146734ed0));
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    v2 = *(v256_t *)&g_14615c1e0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x20000000100;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x5ff00000400;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    sub_141514950(this);
    v3 = ((struct s_1402bfcf0_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 456)));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x208_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x200_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x210_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x218_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x220_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x228_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x230_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x238_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x240_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x248_64 + 208)))))));
    sub_141514880(this, v3, ((struct s_1400ebcb0_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x250_64 + 208)))))));
    v4 = *(v256_u *)&g_146734fb0;
    *(uint64_u *)&local_98[40] = 0;
    *(v256_u *)&local_68[16] = v4;
    *(v256_u *)local_68 = *(v256_u *)&g_146734fa0;
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_98 = local_68;
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146734fd0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735000)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735030)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735060)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735090)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467350c0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467350f0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735120)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735150)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735180)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467351b0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467351e0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735210)));
    v5 = *(v256_u *)&g_146735250;
    *(uint64_u *)&local_98[40] = 0;
    *(v256_u *)&local_68[16] = v5;
    *(v256_u *)local_68 = *(v256_u *)&g_146735240;
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_98 = local_68;
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467352a0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467352d0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735300)));
    v6 = *(v256_u *)&g_146735340;
    *(uint64_u *)&local_98[40] = 0;
    *(v256_u *)&local_68[16] = v6;
    *(v256_u *)local_68 = *(v256_u *)&g_146735330;
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_98 = local_68;
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735360)));
    v7 = *(v256_u *)&g_1467353a0;
    *(uint64_u *)&local_98[40] = 0;
    *(v256_u *)&local_68[16] = v7;
    *(v256_u *)local_68 = *(v256_u *)&g_146735390;
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_98 = local_68;
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467353f0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735420)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735450)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735480)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467354b0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467354e0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735510)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735540)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735570)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467355a0)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_1467355d0)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8850)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8868)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8880)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8898)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df88b0)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df88c8)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df88e0)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df88f8)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8910)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8928)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8940)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8958)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8970)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df8988)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df89a0)));
    sub_140df0520(((struct class_14663e8c0 *)(a3)), ((struct s_140181530_1 *)(&g_146df89b8)));
    v8 = *(v256_u *)&g_146735610;
    *(uint64_u *)&local_98[40] = 0;
    *(v256_u *)&local_68[16] = v8;
    *(v256_u *)local_68 = *(v256_u *)&g_146735600;
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_98 = local_68;
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735630)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735660)));
    sub_140df0c30(((struct class_146728ed0 *)(this->f0x28_64)), local_98, ((struct s_140bca790_2 *)(&g_146735690)));
    return this;
}

uint64_t sub_141514870(struct s_140d64af0_0 *a1)
{
    return ((uint64_t)(sub_140d64af0(a1)));
}

void sub_141514880(struct class_146734ed0 *a1, struct s_141127150_1 *a2, struct s_141514880_2 *a3)
{
    uint64_t v1;
    struct s_141514880_33 *v2;
    struct s_141514880_34 *v3;
    uint32_t v4, v6;
    struct s_141514880_35 *v5;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_38[8];

    VCALL(a3, 15)(a3, &local_60);
    v1 = a3->f0x28_64;
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_58)), ((struct class_14663e700 *)(a3)));
    v3 = (struct s_141514880_34 *)v2->f0x1d8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_141127150(a1, a2, &local_60, v3, v1, ((uint64_t)(&local_58)), ((uint64_t)(local_38)));
    v4 = local_58;
    if ((v4 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_58)));
        }
    }
    v5 = (struct s_141514880_35 *)local_60;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v5, __noarg);
    }
    return;
}

void sub_141514950(struct class_146734ed0 *a1)
{
    void *v1, *v2, *v4, *v12, *v13, *v15, *v17, *v20;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v14, v16, v18, v19;
    struct s_141514950_33 *v6;

    v1 = (void *)&g_146732540;
    v2 = (void *)g_146734800;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)v1 + 16);
        v5 = sub_141514f30(v4, strlen(v4));
        v6 = (struct s_141514950_33 *)a1->f0x40_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 8;
            sub_141514ad0(((char *)((void *)a1)) + 64, ((void *)(v7)));
            v6 = (struct s_141514950_33 *)a1->f0x40_64;
            v8 = v6->f0x0_64;
            v9 = v6->f0x8_64;
        } else {
            v8 = v6->f0x0_64;
            v9 = v6->f0x8_64;
            if (v8 * 5 > (v9 << 2) + 4) {
                v10 = (v9 + 1) << 1;
                sub_141514ad0(((char *)((void *)a1)) + 64, ((void *)(v10)));
                v6 = (struct s_141514950_33 *)a1->f0x40_64;
                v8 = v6->f0x0_64;
                v9 = v6->f0x8_64;
            }
        }
        v11 = v5 & v9;
        v6->f0x0_64 = v8 + 1;
        v12 = ((char *)((void *)v6)) + (v11 << 5);
        v13 = ((char *)(v12)) + 16;
        v14 = *(uint64_u *)v13;
        if (v14 == -2) {
            *(uint64_u *)v13 = 0xffffffffffffffff;
            *(ptr_u *)(((char *)(v12)) + 32) = v4;
            *(uint64_u *)(((char *)(v12)) + 40) = *(uint64_u *)v2;
        } else {
            v15 = ((char *)((void *)v6)) + 16;
            v16 = v11;
            do {
                v16 = (v16 + 1) & v9;
                v17 = ((char *)(v15)) + (v16 << 5);
            } while (*(uint64_u *)v17 != -2);
            v18 = *(uint64_u *)(((char *)(v12)) + 24);
            if (v18 != v11) {
                v19 = v18;
                do {
                    v20 = ((char *)(v15)) + (v19 << 5);
                    v19 = *(uint64_u *)v20;
                } while (v19 != v11);
                *(uint64_u *)v17 = v14;
                *(uint64_u *)(((char *)(v17)) + 8) = v18;
                *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v12)) + 32);
                *(uint64_u *)(((char *)(v17)) + 24) = *(uint64_u *)(((char *)(v12)) + 40);
                *(uint64_u *)v20 = v16;
                v16 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v17 = v14;
                *(uint64_u *)(((char *)(v17)) + 8) = v11;
                *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v12)) + 32);
                *(uint64_u *)(((char *)(v17)) + 24) = *(uint64_u *)(((char *)(v12)) + 40);
            }
            *(ptr_u *)(((char *)(v12)) + 32) = v4;
            *(uint64_u *)(((char *)(v12)) + 40) = *(uint64_u *)v2;
            *(uint64_u *)v13 = v16;
        }
        v3 = (uint32_t)v3 + 1;
        *(uint64_u *)(((char *)(v12)) + 24) = v11;
        v2 = ((char *)((void *)g_146734800)) + (v3 << 3);
        v1 = *(ptr_u *)v2;
    } while (v1 != NULL);
    return;
}

void sub_141514ad0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29, v33, v34, v35, v36, v37, v38, v41,
        v43, v45, v46, v49;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_141514ad0_32 *v11;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v31, *v32, *v39, *v40, *v42, *v44, *v47, *v48;
    struct s_141514ad0_33 *v26;
    struct class_14663bde0 *v50;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_14041fdc0(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a2 < 8), 0)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a2 - 1;
        if (__builtin_expect(!!((uint64_t)a2 > 0x100000000), 0)) {
            if (__builtin_expect(!!((uint64_t)a2 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a2 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a2 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 1)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a2 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_7c = 328;
    v11 = (struct s_141514ad0_32 *)v10->vt->vf10__purecall(v10, (v1 << 5) | 0x10, &local_7c);
    local_88 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = ((char *)((void *)v11)) + 112;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 64) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = ((char *)(v18)) + 128;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v26 == NULL) {
        *(uint64_u *)a1 = local_88;
        return;
    }
    v27 = v26->f0x8_64;
    v28 = 0;
    do {
        v29 = *(uint64_u *)a1 + (v28 << 5);
        v30 = (void *)(v29 + 16);
        if (*(uint64_u *)v30 == -2) goto continue_b25;
        v31 = (void *)(v29 + 32);
        v32 = *(ptr_u *)v31;
        v33 = sub_141514f30(v32, strlen(v32));
        if (v11 == NULL) {
            v34 = 8;
            sub_141514ad0(&local_88, ((void *)(v34)));
            v11 = (struct s_141514ad0_32 *)local_88;
        } else {
            v35 = v11->f0x8_64;
            if (v11->f0x0_64 * 5 > (v35 << 2) + 4) {
                v36 = (v35 + 1) << 1;
                sub_141514ad0(&local_88, ((void *)(v36)));
                v11 = (struct s_141514ad0_32 *)local_88;
            }
        }
        v37 = v11->f0x8_64;
        v11->f0x0_64 = v11->f0x0_64 + 1;
        v38 = v33 & v37;
        v39 = ((char *)((void *)v11)) + (v38 << 5);
        v40 = ((char *)(v39)) + 16;
        v41 = *(uint64_u *)v40;
        if (__builtin_expect(!!(v41 != -2), 0)) {
            v42 = ((char *)((void *)v11)) + 16;
            v43 = v38;
            do {
                v43 = (v43 + 1) & v37;
                v44 = ((char *)(v42)) + (v43 << 5);
            } while (*(uint64_u *)v44 != -2);
            v45 = *(uint64_u *)(((char *)(v39)) + 24);
            if (v45 != v38) {
                v46 = v45;
                do {
                    v47 = ((char *)(v42)) + (v46 << 5);
                    v46 = *(uint64_u *)v47;
                } while (v46 != v38);
                *(uint64_u *)v44 = v41;
                *(uint64_u *)(((char *)(v44)) + 8) = v45;
                v48 = ((char *)(v39)) + 32;
                *(uint64_u *)(((char *)(v44)) + 16) = *(uint64_u *)v48;
                *(uint64_u *)(((char *)(v44)) + 24) = *(uint64_u *)(((char *)(v39)) + 40);
                *(uint64_u *)v47 = v43;
                v43 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v44 = v41;
                *(uint64_u *)(((char *)(v44)) + 8) = v38;
                v48 = ((char *)(v39)) + 32;
                *(uint64_u *)(((char *)(v44)) + 16) = *(uint64_u *)v48;
                *(uint64_u *)(((char *)(v44)) + 24) = *(uint64_u *)(((char *)(v39)) + 40);
            }
            *(uint128_u *)v48 = *(uint128_u *)v31;
            *(uint64_u *)v40 = v43;
        } else {
            *(uint64_u *)v40 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v39)) + 32) = *(uint64_u *)v31;
            *(uint64_u *)(((char *)(v39)) + 40) = *(uint64_u *)(v29 + 40);
        }
        *(uint64_u *)(((char *)(v39)) + 24) = v38;
        *(uint64_u *)v30 = 0xfffffffffffffffe;
    continue_b25:
        v28 = v28 + 1;
    } while (v28 <= v27);
    v49 = *(uint64_u *)a1;
    if (v49 != 0) {
        v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v50->vt->vf12__purecall(v50, v49);
    }
    *(uint64_u *)a1 = local_88;
    return;
}
