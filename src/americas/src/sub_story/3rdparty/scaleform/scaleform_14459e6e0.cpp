#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_146635ee0::vf8(struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_14503e5c0_0 *v2;
    uint64_t v3;
    uint8_t local_50[28];

    *(uint32_u *)local_50 = this->f0x10_32;
    *(uint32_u *)&local_50[4] = this->f0x44_32;
    *(uint64_u *)&local_50[8] = this->f0x14_64;
    v1 = (void *)this->f0x38_64;
    v2 = (struct s_14503e5c0_0 *)VCALL(v1, 1)(v1, this->f0x20_64);
    *(ptr_u *)&local_50[16] = v2;
    *(uint32_u *)&local_50[24] = this->f0x40_16;
    v3 = sub_14459ea20(((struct s_140001550_33 *)(local_50)), a2, a3, a4);
    if (v2 != NULL) {
        sub_14503e5c0(v2);
        v3 = (uint32_t)v3;
    }
    return v3;
}

struct class_146638a60 *class_146635ee0::vf12(struct s_144583380_1 *a2)
{
    struct class_14663bde0 *v1;
    struct class_146638a60 *v2;
    uint64_t v3, v4, v7, v10, v11;
    uint128_t v5;
    uint16_t v6;
    uint32_t v8, v9;
    struct s_14503e5b0_0 *v12;
    uint128_t local_80;
    uint8_t local_60[8];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this, a2)   == 0) {
        return ((struct class_146638a60 *)(((struct class_146632b40 *)((struct class_146632b40 *)this))->vf12(a2)));
    }
    v1 = (struct class_14663bde0 *)a2->f0x8_64;
    if (v1 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    }
    v2 = (struct class_146638a60 *)v1->vt->vf10__purecall(v1, 104, 0);
    if (v2 != NULL) {
        v3 = a2->f0x10_64;
        v4 = a2->f0x18_64;
        v5 = *(uint128_u *)(((char *)((void *)this)) + 32);
        v6 = this->f0x40_16;
        v7 = this->f0x30_64;
        v8 = a2->f0x0_32;
        v9 = this->f0x44_32;
        v10 = v4 != 0 ? v4 : (v3 == 0 ? v3 : v3 + 16);
        this->vt->vf5(this, local_60);
        v11 = this->vt->vf4(this);
        v12 = (struct s_14503e5b0_0 *)this->f0x38_64;
        local_80 = v5;
        ((struct class_146638b30 *)((struct class_146638b30 *)v2))->ctor((uint32_t)v11, local_60, v8, v10, __unset(stack_30), __unset(stack_38), v7);
        v2->vt = ((struct class_146638a60_vtbl *)((void *)&g_146638a60));
        if (v12 != NULL) {
            sub_14503e5b0(v12);
        }
        v2->f0x58_64 = (uint64_t)v12;
        v2->f0x60_16 = v6;
        v2->f0x64_32 = v9;
    }
    return v2;
}

struct class_146638a60 *class_146638a60::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_146638a60_vtbl *)((void *)&g_146638a60));
    v1 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->vt = ((struct class_146638a60_vtbl *)((void *)&g_146638b30));
    v2 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, this->f0x38_64);
    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor();
    if (a2 != 0) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this);
    }
    return this;
}

int32_t class_146638a60::vf8(struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v5;
    void *v3, *v6, *v7;
    struct s_14503e5c0_0 *v4;
    uint32_t v8;
    struct class_14663bde0 *v9;
    uint8_t local_90[12];
    uint8_t local_80[25];
    uint8_t local_60[28];

    *(uint32_u *)local_60 = this->f0x28_32;
    *(uint32_u *)&local_60[4] = this->f0x64_32;
    *(uint64_u *)&local_60[8] = this->f0x2c_64;
    v1 = this->f0x40_32;
    v2 = this->f0x38_64;
    *(uint32_u *)&local_90[8] = 1;
    *(ptr_u *)local_90 = (void *)&g_146638c00;
    sub_140d074e0(local_80, ((void *)(&g_14678d1bb)));
    *(uint64_u *)&local_80[8] = v2;
    *(uint32_u *)&local_80[16] = v1;
    *(uint32_u *)&local_80[20] = 0;
    *(uint8_t *)&local_80[24] = (v1 > 0) & (v2 != 0);
    v3 = (void *)this->f0x58_64;
    v4 = (struct s_14503e5c0_0 *)VCALL(v3, 1)(v3, local_90);
    *(ptr_u *)&local_60[16] = v4;
    *(uint32_u *)&local_60[24] = this->f0x60_16;
    v5 = sub_14459ea20(((struct s_140001550_33 *)(local_60)), a2, a3, a4);
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    *(ptr_u *)local_90 = (void *)&g_146638c00;
    v6 = (void *)(*(uint64_u *)local_80 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v6);
    }
    return v5;
}

int32_t sub_14459ea20(struct s_14459ea20_0 *a1, struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_14459ea60(((struct s_14459ea60_0 *)(a1)), a2, a3, a4);
    case 1:
        return sub_14459f070(((struct s_14076b190_32 *)(a1)), a2, a3, a4);
    case 2:
        return sub_14459f230(((struct s_14076b190_32 *)(a1)), a2, a3, a4);
    case 3:
        return sub_14459ec70(((struct s_14459ea60_0 *)(a1)), a2, a3, a4);
    case 4:
        return sub_14459f370(((struct s_14076b190_32 *)(a1)), a2, a3, a4);
    default:
        __unreachable();
    }
}

int32_t sub_14459ea60(struct s_14459ea60_0 *a1, struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v9, v12;
    void *v2, *v6, *v7, *v8, *v11, *v16;
    uint64_t v5, v10, v13, v14, v15;
    struct s_14459ea60_32 *v17;
    uint64_t local_1010;
    uint64_t local_1008;
    uint8_t local_1000[57];
    uint8_t local_fc0[768];
    uint8_t local_cc0[57];
    uint8_t local_c80[1024];
    uint8_t local_880[57];
    uint8_t local_840[2048];

    __chkstk();
    local_1010 = a3;
    v1 = a1->f0x18_32;
    local_1008 = a4;
    sub_144590190(((struct s_144590190_0 *)(local_1000)), 3, v1, 3, ((uint64_t)(local_fc0)), 768);
    sub_144590190(((struct s_144590190_0 *)(local_cc0)), 9, a1->f0x8_32, 9, ((uint64_t)(local_c80)), 1024);
    sub_144590190(((struct s_144590190_0 *)(local_880)), 3, a1->f0x8_32, a1->f0x0_32, ((uint64_t)(local_840)), 2048);
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x8_32;
    v4 = a1->f0x18_32 * 3;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2, *(uint64_u *)&local_1000[16], v4)   != v4), 0)) {
        v5 = 0;
    } else if (a1->f0xc_32 == 0) {
        v5 = ((uint64_t)local_1000 & 0xffffffffffffff00) | 1;
    } else {
        v6 = *(ptr_u *)&local_cc0[16];
        v7 = *(ptr_u *)&local_1000[16];
        v8 = *(ptr_u *)&local_880[16];
        v9 = (v3 + 3) & 0xfffffffc;
        v5 = (uint64_t)local_1000;
        v10 = 0;
        for (;;) {
            v11 = (void *)a1->f0x10_64;
            v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 10))(v11, v6, v9);
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v12 == v9);
            if (v12 != v9) break;
            if (a1->f0x8_32 == 0) goto continue_14459ebd7;
            v13 = 0;
            v14 = 2;
            do {
                v15 = v13 + 1;
                v16 = ((char *)(v7)) + (uint64_t)*(uint8_t *)(((char *)(v6)) + v13) * 3;
                *(uint8_t *)(((char *)(v8)) + (uint32_t)(v14 - 2)) = *(uint8_t *)v16;
                *(uint8_t *)(((char *)(v8)) + (uint32_t)(v14 - 1)) = *(uint8_t *)(((char *)(v16)) + 1);
                *(uint8_t *)(((char *)(v8)) + (uint32_t)v14) = *(uint8_t *)(((char *)(v16)) + 2);
                v13 = v15;
                v14 = (uint32_t)v14 + 3;
            } while (v13 < a1->f0x8_32);
        continue_14459ebd7:
            v17 = (struct s_14459ea60_32 *)a2->f0x10_64;
            sub_144590350(((struct s_144590350_0 *)(local_880)), v17->f0x8_64 * v10 + v17->f0x18_64, 0, ((fn_t)(local_1010)), local_1008);
            v10 = v10 + 1;
            if (v10 >= a1->f0xc_32) break;
        }
    }
    sub_1445903c0(((void *)(*(uint64_u *)&local_880[16])), *(uint8_t *)&local_880[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_cc0[16])), *(uint8_t *)&local_cc0[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_1000[16])), *(uint8_t *)&local_1000[56]);
    return v5;
}

int32_t sub_14459ec70(struct s_14459ec70_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v8, v10, v13;
    void *v5, *v7, *v15, *v16, *v17, *v21;
    uint64_t v9, v11, v12, v18, v19, v20;
    struct s_14459ec70_32 *v14;
    struct s_14459ec70_34 *v22;
    uint128_t v23;
    struct s_14503e5c0_0 *v24;
    uint8_t local_3a78[72];
    uint8_t local_3a30[57];
    uint8_t local_39f0[1024];
    uint8_t local_35f0[57];
    uint8_t local_35b0[2048];
    uint8_t local_2db0[57];
    uint8_t local_2d70[1024];
    uint8_t local_2970[57];
    uint8_t local_2930[2048];
    uint8_t local_2130[57];
    uint8_t local_20f0[2048];
    uint8_t local_18f0[57];
    uint8_t local_18b0[2072];
    uint8_t local_1098[57];
    uint8_t local_1058[4117];

    __chkstk();
    *(uint64_u *)&local_3a78[56] = a3;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_3a78[64] = a4;
    *(ptr_u *)&local_3a78[48] = a2;
    sub_144590190(((struct s_144590190_0 *)(local_3a30)), 1, v1, 1, ((uint64_t)(local_39f0)), 1024);
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    sub_144590190(((struct s_144590190_0 *)(local_35f0)), 3, v2, 3, ((uint64_t)(local_35b0)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_2db0)), 9, v2, 9, ((uint64_t)(local_2d70)), 1024);
    v4 = v2 + 2;
    sub_144590190(((struct s_144590190_0 *)(local_2970)), 1, v4, 1, ((uint64_t)(local_2930)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_2130)), 1, v4, 1, ((uint64_t)(local_20f0)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_18f0)), 1, v4, 1, ((uint64_t)(local_18b0)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_1098)), 1, v2, v3, ((uint64_t)(local_1058)), 4096);
    *(uint128_u *)&local_1058[4096] = 0;
    *(uint32_u *)&local_1058[4112] = v2;
    *(uint8_t *)&local_1058[4116] = 1;
    *(ptr_u *)&local_18b0[2048] = local_2970;
    *(ptr_u *)&local_18b0[2056] = local_2130;
    *(ptr_u *)&local_18b0[2064] = local_18f0;
    memset(((void *)(*(uint64_u *)&local_2970[16])), 0, *(uint64_u *)&local_2970[32]);
    v5 = (void *)a1->f0x10_64;
    v6 = a1->f0x8_32;
    v7 = *(ptr_u *)&local_3a30[16];
    v8 = a1->f0x18_32 << 2;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 10))(v5, v7, v8)   != v8) {
        v9 = 0;
    } else if (a1->f0xc_32 == -1) {
        v9 = 1;
    } else {
        v10 = (v6 + 3) & 0xfffffffc;
        v11 = 1;
        v12 = 0;
        v9 = 0;
        v13 = 0;
        do {
            v14 = ((struct s_14459ec70_32 *)(*(ptr_u *)(local_3a78 + (v11 << 3) + 0x29c8)));
            v15 = (void *)v14->f0x10_64;
            *(uint32_u *)v15 = 0;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)(a1->f0x8_32 + 1) << 2)) = 0;
            if (v12 >= a1->f0xc_32) {
                memset(v15, 0, v14->f0x20_64);
            } else {
                v16 = (void *)a1->f0x10_64;
                v17 = *(ptr_u *)&local_2db0[16];
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v16, 10))(v16, v17, v10)   != v10), 1)) {
                    v9 = 0;
                    goto L_b18;
                }
                if (a1->f0x8_32 != 0) {
                    v18 = 0;
                    v19 = 3;
                    do {
                        v20 = v18 + 1;
                        v21 = ((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v17)) + v18) << 2);
                        *(uint8_t *)(((char *)(v15)) + (uint32_t)(v19 - 3) + 4) = *(uint8_t *)v21;
                        *(uint8_t *)(((char *)(v15)) + (uint32_t)(v19 - 2) + 4) = *(uint8_t *)(((char *)(v21)) + 1);
                        *(uint8_t *)(((char *)(v15)) + (uint32_t)(v19 - 1) + 4) = *(uint8_t *)(((char *)(v21)) + 2);
                        *(uint8_t *)(((char *)(v15)) + (uint32_t)v19 + 4) = *(uint8_t *)(((char *)(v21)) + 3);
                        v18 = v20;
                        v19 = (uint32_t)v19 + 4;
                    } while (v18 < a1->f0x8_32);
                }
            }
            if (v13 != 0) {
                sub_14459f700(((struct s_14459f700_0 *)(local_35f0)));
                v22 = ((struct s_1401160a0_1 *)(*(ptr_u *)(*(uint64_u *)&local_3a78[48] + 16)));
                sub_144590350(((struct s_144590350_0 *)(local_1098)), (v12 - 1) * v22->f0x8_64 + v22->f0x18_64, 0, ((fn_t)(*(uint64_u *)&local_3a78[56])), *(uint64_u *)&local_3a78[64]);
            }
            if (((uint8_t)v9 & 1) != 0) {
                v23 = *(uint128_u *)&local_18b0[2056];
                *(uint64_u *)&local_18b0[2064] = *(uint64_u *)&local_18b0[2048];
                *(uint128_u *)&local_18b0[2048] = v23;
            }
            v12 = v12 + 1;
            v9 = (v9 & 0xffffffffffffff00) | 1;
            v11 = 2;
            v13 = v13 + 1;
        } while (v12 < a1->f0xc_32 + 1);
    }
L_b18:
    v24 = ((struct class_146568df0 *)(*(ptr_u *)&local_1058[4096]));
    if (v24 != NULL) {
        sub_14503e5c0(v24);
    }
    sub_1445903c0(((void *)(*(uint64_u *)&local_1098[16])), *(uint8_t *)&local_1098[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_18f0[16])), *(uint8_t *)&local_18f0[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_2130[16])), *(uint8_t *)&local_2130[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_2970[16])), *(uint8_t *)&local_2970[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_2db0[16])), *(uint8_t *)&local_2db0[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_35f0[16])), *(uint8_t *)&local_35f0[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_3a30[16])), *(uint8_t *)&local_3a30[56]);
    return v9;
}

int32_t sub_14459f070(struct s_14459f070_0 *a1, struct s_14459f070_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v4, v7;
    void *v2, *v3, *v6;
    uint64_t v5, v8, v9, v10;
    uint8_t v11, v12;
    struct s_14459f070_32 *v13;
    uint64_t local_18c8;
    uint8_t local_18c0[57];
    uint8_t local_1880[2048];
    uint8_t local_1080[57];
    uint8_t local_1040[4096];

    __chkstk();
    v1 = a1->f0x8_32;
    local_18c8 = a4;
    sub_144590190(((struct s_144590190_0 *)(local_18c0)), 9, v1 << 1, 9, ((uint64_t)(local_1880)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_1080)), 1, a1->f0x8_32, a1->f0x0_32, ((uint64_t)(local_1040)), 4096);
    v2 = *(ptr_u *)&local_1080[16];
    if (a1->f0xc_32 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v3 = *(ptr_u *)&local_18c0[16];
        v4 = (uint32_t)(((uint64_t)a1->f0x8_32 << 1) + 3) & 0xfffffffc;
        v5 = 0;
        do {
            v6 = (void *)a1->f0x10_64;
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, v3, v4);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v7 == v4);
            if (v7 != v4) break;
            if (a1->f0x8_32 == 0) goto continue_14459f1ad;
            v8 = 1;
            v9 = 3;
            v10 = 0;
            do {
                v10 = v10 + 1;
                v11 = *(uint8_t *)(((char *)(v3)) + (uint32_t)v8);
                v12 = *(uint8_t *)(((char *)(v3)) + (uint32_t)(v8 - 1));
                *(uint8_t *)(((char *)(v2)) + (uint32_t)(v9 - 3)) = (v11 << 1) & 0xf8;
                *(uint8_t *)(((char *)(v2)) + (uint32_t)(v9 - 2)) = (uint8_t)((((uint32_t)v11 << 8) | v12) >> 2) & 0xf8;
                *(uint8_t *)(((char *)(v2)) + (uint32_t)(v9 - 1)) = v12 << 3;
                *(uint8_t *)(((char *)(v2)) + (uint32_t)v9) = 255;
                v8 = (uint32_t)v8 + 2;
                v9 = (uint32_t)v9 + 4;
            } while (v10 < a1->f0x8_32);
        continue_14459f1ad:
            v13 = (struct s_14459f070_32 *)a2->f0x10_64;
            sub_144590350(((struct s_144590350_0 *)(local_1080)), v13->f0x8_64 * v5 + v13->f0x18_64, 0, ((fn_t)(a3)), local_18c8);
            v5 = v5 + 1;
        } while (v5 < a1->f0xc_32);
        v2 = *(ptr_u *)&local_1080[16];
    }
    sub_1445903c0(v2, *(uint8_t *)&local_1080[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_18c0[16])), *(uint8_t *)&local_18c0[56]);
    return rbp;
}

int32_t sub_14459f230(struct s_14459f230_0 *a1, struct s_14459f230_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r12;
    void *v1, *v4, *v8, *v9, *v11;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;
    uint8_t v10, v12;
    struct s_14459f230_32 *v13;
    uint64_t local_1090;
    uint64_t local_1088;
    uint8_t local_1080[57];
    uint8_t local_1040[4096];

    __chkstk();
    local_1088 = a4;
    local_1090 = a3;
    sub_144590190(((struct s_144590190_0 *)(local_1080)), 1, a1->f0x8_32, a1->f0x0_32, ((uint64_t)(local_1040)), 4096);
    v1 = *(ptr_u *)&local_1080[16];
    if (a1->f0xc_32 == 0) {
        r12 = (r12 & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x8_32 << 2;
        v3 = 0;
        do {
            v4 = (void *)a1->f0x10_64;
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4, v1, v2);
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v5 == v2);
            if (v5 != v2) break;
            if (a1->f0x8_32 == 0) goto continue_14459f301;
            v6 = 0;
            v7 = 0;
            do {
                v7 = v7 + 1;
                v8 = ((char *)(v1)) + (uint32_t)(v6 + 1);
                v9 = ((char *)(v1)) + (uint32_t)(v6 + 2);
                v10 = *(uint8_t *)v9;
                v11 = ((char *)(v1)) + (uint32_t)(v6 + 3);
                v12 = *(uint8_t *)v11;
                *(uint8_t *)(((char *)(v1)) + (uint32_t)v6) = *(uint8_t *)v8;
                *(uint8_t *)v8 = v10;
                *(uint8_t *)v9 = v12;
                *(uint8_t *)v11 = 255;
                v6 = (uint32_t)v6 + 4;
            } while (v7 < a1->f0x8_32);
        continue_14459f301:
            v13 = (struct s_14459f230_32 *)a2->f0x10_64;
            sub_144590350(((struct s_144590350_0 *)(local_1080)), v13->f0x8_64 * v3 + v13->f0x18_64, 0, ((fn_t)(local_1090)), local_1088);
            v3 = v3 + 1;
        } while (v3 < a1->f0xc_32);
        v1 = *(ptr_u *)&local_1080[16];
    }
    sub_1445903c0(v1, *(uint8_t *)&local_1080[56]);
    return r12;
}

int32_t sub_14459f370(struct s_14459f370_0 *a1, struct s_14459f370_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v7, v12;
    uint64_t v4, v5, v6, v8, v13, v14;
    void *v9, *v10, *v11, *v15;
    struct s_14459f370_34 *v16;
    uint128_t v17;
    struct s_14503e5c0_0 *v18;
    uint8_t local_3658[80];
    uint8_t local_3608[57];
    uint8_t local_35c8[2048];
    uint8_t local_2dc8[57];
    uint8_t local_2d88[1024];
    uint8_t local_2988[57];
    uint8_t local_2948[2048];
    uint8_t local_2148[57];
    uint8_t local_2108[2048];
    uint8_t local_1908[57];
    uint8_t local_18c8[2072];
    uint8_t local_10b0[57];
    uint8_t local_1070[4117];

    __chkstk();
    v1 = a1->f0x8_32;
    v2 = a1->f0x0_32;
    *(uint64_u *)&local_3658[72] = a4;
    *(uint64_u *)&local_3658[64] = a3;
    *(uint32_u *)&local_3658[60] = v2;
    sub_144590190(((struct s_144590190_0 *)(local_3608)), 3, v1, 3, ((uint64_t)(local_35c8)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_2dc8)), 9, v1, 9, ((uint64_t)(local_2d88)), 1024);
    v3 = v1 + 2;
    sub_144590190(((struct s_144590190_0 *)(local_2988)), 1, v3, 1, ((uint64_t)(local_2948)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_2148)), 1, v3, 1, ((uint64_t)(local_2108)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_1908)), 1, v3, 1, ((uint64_t)(local_18c8)), 2048);
    sub_144590190(((struct s_144590190_0 *)(local_10b0)), 1, v1, *(uint32_u *)&local_3658[60], ((uint64_t)(local_1070)), 4096);
    *(uint128_u *)&local_1070[4096] = 0;
    *(uint32_u *)&local_1070[4112] = v1;
    *(uint8_t *)&local_1070[4116] = 1;
    *(ptr_u *)&local_18c8[2048] = local_2988;
    *(ptr_u *)&local_18c8[2056] = local_2148;
    *(ptr_u *)&local_18c8[2064] = local_1908;
    memset(((void *)(*(uint64_u *)&local_2988[16])), 0, *(uint64_u *)&local_2988[32]);
    if (a1->f0xc_32 == -1) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = 1;
        v6 = 0;
        v4 = 0;
        v7 = 0;
        do {
            v8 = (uint64_t)local_3658 + (v5 << 3) + 9616;
            v9 = *(ptr_u *)(*(uint64_u *)v8 + 16);
            *(uint32_u *)v9 = 0;
            *(uint32_u *)(((char *)(v9)) + ((uint64_t)(a1->f0x8_32 + 1) << 2)) = 0;
            if (v6 >= a1->f0xc_32) {
                memset(v9, 0, *(uint64_u *)(*(uint64_u *)v8 + 32));
            } else {
                v10 = (void *)a1->f0x10_64;
                v11 = ((char *)(v9)) + 4;
                v12 = a1->f0x8_32 << 2;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 10))(v10, v11, v12)   != v12) {
                    v4 = 0;
                    goto L_b17;
                }
                if (a1->f0x8_32 != 0) {
                    v13 = 0;
                    v14 = 0;
                    do {
                        v14 = v14 + 1;
                        v15 = ((char *)(v11)) + ((uint32_t)v13 & 0xfffffffc);
                        *(uint32_u *)v15 = pshufb((uint128_t)*(uint32_u *)v15, 0x30201);
                        v13 = v13 + 4;
                    } while (v14 < a1->f0x8_32);
                }
            }
            if (v7 != 0) {
                sub_14459f700(((struct s_14459f700_0 *)(local_3608)));
                v16 = (struct s_14459f370_34 *)a2->f0x10_64;
                sub_144590350(((struct s_144590350_0 *)(local_10b0)), (v6 - 1) * v16->f0x8_64 + v16->f0x18_64, 0, ((fn_t)(*(uint64_u *)&local_3658[64])), *(uint64_u *)&local_3658[72]);
            }
            if (((uint8_t)v4 & 1) != 0) {
                v17 = *(uint128_u *)&local_18c8[2056];
                *(uint64_u *)&local_18c8[2064] = *(uint64_u *)&local_18c8[2048];
                *(uint128_u *)&local_18c8[2048] = v17;
            }
            v6 = v6 + 1;
            v4 = (v4 & 0xffffffffffffff00) | 1;
            v5 = 2;
            v7 = v7 + 1;
        } while (v6 < a1->f0xc_32 + 1);
    }
L_b17:
    v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_1070[4096]));
    if (v18 != NULL) {
        sub_14503e5c0(v18);
    }
    sub_1445903c0(((void *)(*(uint64_u *)&local_10b0[16])), *(uint8_t *)&local_10b0[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_1908[16])), *(uint8_t *)&local_1908[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_2148[16])), *(uint8_t *)&local_2148[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_2988[16])), *(uint8_t *)&local_2988[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_2dc8[16])), *(uint8_t *)&local_2dc8[56]);
    sub_1445903c0(((void *)(*(uint64_u *)&local_3608[16])), *(uint8_t *)&local_3608[56]);
    return v4;
}

void sub_14459f700(struct s_14459f700_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v8, *v12, *v14, *v16, *v17, *v18;
    uint64_t v5, v6, v7;
    int8_t v9, v10, v13, v15;
    uint32_t v11, v19, v20, v21, v22;

    v1 = (void *)a1->f0x2568_64;
    v2 = *(ptr_u *)(a1->f0x2548_64 + 16);
    v3 = *(ptr_u *)(a1->f0x2540_64 + 16);
    v4 = *(ptr_u *)(a1->f0x2550_64 + 16);
    memcpy(v1, ((char *)(v2)) + 4, a1->f0x2578_64);
    if (a1->f0x35a8_32 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (uint32_t)v5 & 0xfffffffc;
        v8 = ((char *)(v1)) + v7;
        v9 = *(uint8_t *)(((char *)(v8)) + 3);
        if (__builtin_expect(!!(!(v9 > 15)), 1)) {
            v16 = ((char *)(v3)) + v7;
            v17 = ((char *)(v2)) + v7;
            v18 = ((char *)(v4)) + v7;
            v19 = *(uint8_t *)(((char *)(v18)) + 11) + (*(uint8_t *)(((char *)(v18)) + 7) + (*(uint8_t *)(((char *)(v18)) + 3) + (*(uint8_t *)(((char *)(v17)) + 11) + (uint32_t)*(uint8_t *)(((char *)(v17)) + 7)) + (*(uint8_t *)(((char *)(v17)) + 3) + (uint32_t)*(uint8_t *)(((char *)(v16)) + 11) + (*(uint8_t *)(((char *)(v16)) + 7) + (uint32_t)*(uint8_t *)(((char *)(v16)) + 3)))));
            if (v19 != 0) {
                v20 = ((*(uint8_t *)(((char *)(v18)) + 8) + (uint32_t)*(uint8_t *)(((char *)(v18)) + 4) + (*(uint8_t *)v18 + (*(uint8_t *)(((char *)(v17)) + 8) + (uint32_t)*(uint8_t *)(((char *)(v17)) + 4)) + (*(uint8_t *)v17 + (uint32_t)*(uint8_t *)(((char *)(v16)) + 8) + (*(uint8_t *)(((char *)(v16)) + 4) + (uint32_t)*(uint8_t *)v16)))) << 8) / v19;
                v21 = ((*(uint8_t *)(((char *)(v18)) + 9) + (uint32_t)*(uint8_t *)(((char *)(v18)) + 5) + (*(uint8_t *)(((char *)(v18)) + 1) + (*(uint8_t *)(((char *)(v17)) + 9) + (uint32_t)*(uint8_t *)(((char *)(v17)) + 5)) + (*(uint8_t *)(((char *)(v17)) + 1) + (uint32_t)*(uint8_t *)(((char *)(v16)) + 9) + (*(uint8_t *)(((char *)(v16)) + 5) + (uint32_t)*(uint8_t *)(((char *)(v16)) + 1))))) << 8) / v19;
                v22 = ((*(uint8_t *)(((char *)(v18)) + 10) + (uint32_t)*(uint8_t *)(((char *)(v18)) + 6) + (*(uint8_t *)(((char *)(v18)) + 2) + (*(uint8_t *)(((char *)(v17)) + 10) + (uint32_t)*(uint8_t *)(((char *)(v17)) + 6)) + (*(uint8_t *)(((char *)(v17)) + 2) + (uint32_t)*(uint8_t *)(((char *)(v16)) + 10) + (*(uint8_t *)(((char *)(v16)) + 6) + (uint32_t)*(uint8_t *)(((char *)(v16)) + 2))))) << 8) / v19;
                *(uint8_t *)v8 = v20 > 254 ? 255 : v20;
                *(uint8_t *)(((char *)(v8)) + 1) = v21 > 254 ? 255 : v21;
                *(uint8_t *)(((char *)(v8)) + 2) = v22 > 254 ? 255 : v22;
            }
        } else {
            v10 = *(uint8_t *)v8;
            v11 = *(uint16_u *)(g_146638860 + ((uint64_t)v9 << 1));
            *(uint8_t *)v8 = (uint8_t)(((v10 >= v9 ? (uint32_t)v9 : (uint32_t)v10) * v11) >> 8);
            v12 = ((char *)(v8)) + 1;
            v13 = *(uint8_t *)v12;
            *(uint8_t *)v12 = (uint8_t)(((v13 >= v9 ? (uint32_t)v9 : (uint32_t)v13) * v11) >> 8);
            v14 = ((char *)(v8)) + 2;
            v15 = *(uint8_t *)v14;
            *(uint8_t *)v14 = (uint8_t)(((v15 >= v9 ? (uint32_t)v9 : (uint32_t)v15) * v11) >> 8);
        }
        v6 = v6 + 1;
        v5 = v5 + 4;
    } while (v6 < a1->f0x35a8_32);
    return;
}
