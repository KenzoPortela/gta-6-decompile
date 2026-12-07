#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244f9d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140263800.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/audio/audio_1424241b0.h"
#include "americas/src/sub_story/game/scene/scene_14244f820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_1461d7910::vf2()
{
    uint64_t v1, v5, v7;
    float v2;
    void *v3, *v8, *v9, *v10, *v11, *v12;
    struct s_14244f9d0_32 *v4;
    uint32_t v6;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_68;
    uint128_t local_58;

    local_80 = 0;
    if ((uint8_t)sub_142424330(((struct s_140001830_35 *)(&local_80)), ((void *)(this->f0x40_64))) != 0) {
        v1 = local_80;
        if (v1 != this->f0x88_64) {
            sub_140260fd0(((struct class_14662ca50 *)(this)), 1);
            sub_14244fdb0(this);
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf21)(this)   == 0) {
                return;
            }
            this->f0x88_64 = v1;
        }
    }
    if ((uint8_t)sub_14244fe00(this) == 0) {
        return;
    }
    v2 = this->f0x94_f32;
    v3 = ((char *)((void *)this)) + 104;
    v4 = (struct s_14244f9d0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (!(v2 > 0.0f)) {
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
    } else {
        if (v4 == NULL) {
            sub_142424500(((struct s_140196350_32 *)(&local_a0)), ((void *)(this->f0x40_64)), 0xa6e155b3);
            v5 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(&local_a0)), ((struct s_140196350_32 *)(local_98)));
            if (*(uint32_u *)local_98 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_98 = v5 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_98)), ((struct s_140196350_32 *)(&local_88)));
                v6 = local_88;
                sub_145213ee0(((struct s_140196350_32 *)(&local_a0)), ((struct s_140196350_32 *)(&local_90)));
                if (v6 != local_90) {
                    v7 = local_a0;
                    local_58 = *(uint128_t *)(((char *)((void *)this)) + 176);
                    sub_14244fe50(this, v7, ((struct s_140094bc0_1 *)(v3)), &local_58);
                }
            }
        } else {
            v8 = (void *)(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_68 = *(uint128_t *)(((char *)((void *)this)) + 176);
            sub_145020110(((struct s_14501fd90_1 *)(v8)), &local_68, 1);
        }
        v9 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (v9 != NULL) {
            v10 = *(ptr_u *)v9;
            VTCALL(v10, 3)(v9, 0xcf5b061a, v10);
            v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            v12 = *(ptr_u *)v11;
            VTCALL(v12, 3)(v11, 0x17a50e3a, v12);
        }
    }
    sub_14244fee0(this);
    sub_142450300(this); return;
}

uint64_t sub_14244fbf0(void)
{
    return 0x9828b01f;
}

void *class_1461d7910__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5e6f17f;
    return a2;
}

uint64_t class_1461d7910__vf8(void)
{
    return 0x4a4b5abf;
}

int8_t class_1461d7910::vf21()
{
    uint64_t v1, v8, v10;
    uint8_t v2, v4;
    uint32_t v3, v5, v7, v9;
    struct s_14244fc20_32 *v6;
    uint8_t local_50[12];
    uint8_t local_38[16];

    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    v1 = sub_142424330(((struct s_140001830_35 *)(local_50)), ((void *)(this->f0x40_64)));
    if ((uint8_t)v1 == 0) {
        v2 = 1;
        this->f0x88_64 = *(uint64_u *)local_50;
        return v2;
    }
    v3 = *(uint32_u *)&local_50[8];
    v4 = 1;
    *(uint128_t *)local_38 = 0;
    sub_140263800(v3, local_38, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v5 = *(uint32_u *)&local_38[4];
    v6 = ((struct s_140005030_32 *)(*(ptr_u *)&local_38[8]));
    if (v5 == 0) {
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v2 = 1;
    } else {
        v7 = v6->f0x0_32;
        if (v7 <= 0xfffffffd) {
            v8 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), v7, 0xffffffff, 0, 0)));
            this->f0xa0_64 = v8;
            v4 = v8 != 0;
        }
        if (v5 != 1) {
            v9 = v6->f0x4_32;
            if (v9 <= 0xfffffffd) {
                v10 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), v9, 0xffffffff, 0, 0)));
                this->f0xa8_64 = v10;
                v4 = v4 & (v10 != 0);
            }
        }
        sub_144d9c130(((uint64_t)(v6)));
        if (v4 != 0) {
            v2 = 1;
        } else {
            sub_14244fdb0(this);
            v2 = 0;
        }
    }
    this->f0x88_64 = *(uint64_u *)local_50;
    return v2;
}

uint64_t class_1461d7910::vf33()
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    return ((uint64_t)(sub_14244fdb0(this)));
}

struct s_1408925f0_16 *sub_14244fdb0(struct class_1461d7910 *a1)
{
    struct s_1408925f0_16 *v1;
    uint64_t local_18;

    local_18 = a1->f0xa0_64;
    sub_1408925f0(&local_18);
    local_18 = a1->f0xa8_64;
    v1 = (struct s_1408925f0_16 *)sub_1408925f0(&local_18);
    *(uint128_t *)&a1->f0xa0_64 = 0;
    return v1;
}

int8_t sub_14244fe00(struct class_1461d7910 *a1)
{
    struct s_14244fe00_32 *v1;
    struct s_14244fe00_33 *v2;

    v1 = (struct s_14244fe00_32 *)a1->f0xa0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v1->f0x10_64)), v1->f0x1c_32) == 0) {
            return 0;
        }
    }
    v2 = (struct s_14244fe00_33 *)a1->f0xa8_64;
    if (v2 != NULL) {
        v2 = (struct s_14244fe00_33 *)sub_1452b2e40(((struct class_1465f4550 *)(v2->f0x10_64)), v2->f0x1c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_14244fe50(struct class_1461d7910 *a1, uint64_t a2, struct s_1404a7310_2 *a3, void *a4)
{
    uint128_t local_3c8;
    uint8_t local_4e[29];

    if (sub_144da31b0(((struct s_140837590_37 *)(a3))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint8_t *)&local_4e[22] = 0;
        local_3c8 = *(uint128_t *)a4;
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), a2, a3, ((uint64_t)(&local_3c8)), 1);
        sub_144de1380(local_4e);
    }
    return;
}

void sub_14244fee0(struct class_1461d7910 *a1)
{
    uint32_t v1, v2, v4, v9, v14, v19;
    struct s_1409519a0_0 *v3;
    float v5, v7, v13;
    uint64_t v6, v8, v15, v16, v18, v22;
    void *v10, *v17;
    uint128_t v11, v20;
    struct s_14244fee0_32 *v12;
    struct s_14244fee0_33 *v21;
    uint64_t local_420;
    uint32_t local_418;
    uint32_t local_410;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[72];
    uint8_t local_3a0[680];
    uint8_t local_6e[29];

    v1 = a1->f0xf4_32;
    if (v1 - 1 > 1) {
        if (v1 == 0) goto L_b27;
        v2 = v1;
    } else {
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 112)));
        if (v3 == NULL) {
            v2 = v1;
        } else {
            sub_1409519a0(v3, 1, 0x7585d45d);
            v2 = a1->f0xf4_32;
        }
    }
    v4 = v2 - 1;
    if (v4 <= 3) {
        switch ((uint64_t)v4) {
        case 0:
            v5 = a1->f0x90_f32;
            a1->f0xf4_32 = 3;
            if (!(0.5f > v5)) goto L_b27;
            v6 = 0x9c783318;
            break;
        case 1:
            v7 = a1->f0x90_f32;
            a1->f0xf4_32 = 4;
            if (!(v7 > 0.5f)) goto L_b27;
            v6 = 0x47c8d769;
            break;
        case 2:
            if (a1->f0xfa_8 != 1) goto L_b27;
            a1->f0xf4_32 = 0;
            a1->f0xfa_8 = 0;
            v6 = 0x968a8b80;
            break;
        case 3:
            if (a1->f0xfb_8 != 1) goto L_b27;
            a1->f0xf4_32 = 0;
            a1->f0xfb_8 = 0;
            v6 = 0xa14e283b;
            break;
        default:
            __unreachable();
        }
        sub_142424500(((struct s_140196350_32 *)(&local_420)), ((void *)(a1->f0x40_64)), v6);
        v8 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_3e8 = v8 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_410)));
            v9 = local_410;
            sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(&local_418)));
            if (v9 != local_418) {
                v10 = ((char *)((void *)a1)) + 112;
                if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                    if (a1->f0xf8_8 != 1) {
                        v11 = *(uint128_t *)(((char *)((void *)a1)) + 224);
                        v12 = (struct s_14244fee0_32 *)sub_140221da0();
                        if (v12 != NULL) {
                            sub_140222100(v12, 0, 0.0, 0, 500);
                            local_3f8 = v11;
                            sub_1451c5ee0(v12, &local_3f8);
                            v12->f0xbd7_8 = v12->f0xbd7_8 | 8;
                            v12->f0xbd5_8 = 3;
                            sub_140221e90(v12, a1->f0xf0_32);
                            *(ptr_u *)&local_3a0[672] = v12;
                        }
                    } else {
                        *(uint8_t *)&local_6e[22] = 0;
                        v11 = *(uint128_t *)(((char *)((void *)a1)) + 208);
                    }
                    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                    *(uint128_t *)local_3e8 = v11;
                    v13 = (float)(int32_t)a1->f0x9c_32;
                    v14 = *(uint32_u *)&local_3e8[68];
                    if (v14 != 0) {
                        v15 = (uint64_t)local_3a0;
                        v16 = (uint64_t)v14 << 3;
                        do {
                            if (*(uint32_u *)v15 == 0x2ec4a0c0) {
                                *(float_u *)(v15 + 4) = v13;
                                goto L_142450154;
                            }
                            v15 = v15 + 8;
                            v16 = v16 - 8;
                        } while (v16 != 0);
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x2ec4a0c0, v13, 1);
                L_142450154:
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_420, ((struct s_140094bc0_1 *)(v10)), ((uint64_t)(local_3e8)), 1);
                    sub_144de1380(local_6e);
                }
            }
        }
    }
L_b27:
    if (a1->f0xf9_8 != 1) {
        return;
    }
    v17 = ((char *)((void *)a1)) + 120;
    a1->f0xf9_8 = 0;
    if (sub_144da31b0(((struct s_140837590_37 *)(v17))) != 0) {
        return;
    }
    sub_142424500(((struct s_140196350_32 *)(&local_420)), ((void *)(a1->f0x40_64)), 0x6bbdf48d);
    v18 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v18 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_410)));
    v19 = local_410;
    sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(&local_418)));
    if (v19 == local_418) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    if (a1->f0xf8_8 != 1) {
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v21 = (struct s_14244fee0_33 *)sub_140221da0();
        if (v21 != NULL) {
            sub_140222100(v21, 0, 0.0, 0, 500);
            local_408 = v20;
            sub_1451c5ee0(v21, &local_408);
            v21->f0xbd7_8 = v21->f0xbd7_8 | 8;
            v21->f0xbd5_8 = 3;
            sub_140221e90(v21, a1->f0xf0_32);
            *(ptr_u *)&local_3a0[672] = v21;
        }
    } else {
        *(uint8_t *)&local_6e[22] = 0;
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    }
    v22 = local_420;
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
    *(uint128_t *)local_3e8 = v20;
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v22, ((struct s_140094bc0_1 *)(v17)), ((uint64_t)(local_3e8)), 1);
    sub_144de1380(local_6e);
    return;
}

void sub_142450300(struct class_1461d7910 *a1)
{
    struct s_142450300_32 *v1;
    float v2;
    void *v3;
    struct s_1409519a0_0 *v4;
    uint64_t v5;
    uint32_t v6;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_6e[38];

    if (*(uint8_t *)&g_14aab857c != 1) {
        return;
    }
    sub_144ec37c0(local_3e8);
    local_3f8 = *(uint128_t *)local_3e8;
    v1 = (struct s_142450300_32 *)sub_1451130d0(&local_3f8);
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)v1->f0x40_64 != *(uint32_u *)&g_14aab8570) {
        return;
    }
    v2 = *(float_u *)&g_147593e84;
    v3 = ((char *)((void *)a1)) + 128;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (!(v2 > 0.0f)) {
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d); return;
        }
    } else if (v4 == NULL) {
        sub_142424500(((struct s_140196350_32 *)(&local_410)), ((void *)(a1->f0x40_64)), 0x7c1b7d1b);
        v5 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_410)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_3e8 = v5 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_400)));
            v6 = local_400;
            sub_145213ee0(((struct s_140196350_32 *)(&local_410)), ((struct s_140196350_32 *)(&local_408)));
            if (v6 != local_408) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_410, ((struct s_140094bc0_1 *)(v3)), ((uint64_t)(local_3e8)), 1);
                sub_144de1380(local_6e);
            }
        }
    }
    return;
}
