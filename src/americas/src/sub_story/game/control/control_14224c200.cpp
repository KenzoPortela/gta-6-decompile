#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224c200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/script/script_14074ba20.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140d1a000.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/script/script_14196bc10.h"
#include "americas/src/sub_story/game/script/script_1419fe7d0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/task/ai_141f6b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdc90.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74d20.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba6c0.h"

int8_t class_146196af0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224cb30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146196af0__vf1(uint64_t a1, void *a2)
{
    sub_14224cb30(a2);
    return a2;
}

int32_t class_146196af0__vf4(void)
{
    return *(uint32_u *)&g_1474556c8;
}

void class_146196af0__vf8(uint64_t a1, struct s_14224c260_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_141a4d0e0_0 *v2;
    struct class_1463164b0 *v3;
    struct s_141a4d070_0 *v4;
    struct class_1463164b0 *v5;
    struct s_141a4d070_0 *v6;
    struct class_1463164b0 *v7;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    v1 = a2->f0x140_32;
    v2 = ((struct s_141a4d0e0_0 *)(*(ptr_u *)&g_147bc7e60));
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
        v3->f0x10_16 = 14;
    }
    sub_141a4d0e0(v2, v3);
    v4 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e58));
    v5 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_32 = v1;
        v5->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
        v5->f0x10_16 = 14;
    }
    sub_141a4d070(v4, v5);
    v6 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e68));
    v7 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->f0x8_32 = v1;
        v7->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
        v7->f0x10_16 = 14;
    }
    sub_141a4d070(v6, v7); return;
}

int32_t class_146196af0::vf14(struct s_14224c330_1 *a2)
{
    uint64_t rbp;
    struct s_14224c330_33 *v1;
    struct s_14224c330_34 *v2;
    uint64_t v3;
    uint8_t v4, v14;
    void *v5;
    uint128_t v6, v7, v8, v9, v12;
    float v10, v11, v13, v18;
    uint32_t v15, v16, v17;
    uint8_t local_b3;
    uint8_t local_b2;
    uint8_t local_b1;
    uint8_t local_b0[16];
    uint32_t local_9c;
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint128_t local_58;

    v1 = (struct s_14224c330_33 *)a2->f0x0_64;
    v2 = (struct s_14224c330_34 *)a2->f0x10_64;
    if ((uint8_t)this->sub_14224c6f0(((struct s_14224c6f0_1 *)(v1)), *(uint32_u *)(a2->f0x18_64 + 12)) == 0) {
        sub_14052faa0(v2, (__clobbered_rdx & 0xffffffffffff0000) | 14);
        sub_142a4bc90(v2, 1);
    } else {
        v3 = sub_14224c720(((struct s_14224c880_0 *)(v1)), *(uint32_u *)(a2->f0x18_64 + 12));
        sub_14052fbe0(v2->f0x0_32, ((void *)(v2->f0x8_64)), ((struct class_14658ff50 *)(local_b0)), 14);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_b0))) == 0) {
            sub_140d1a000(v2, ((struct s_14052fd40_0 *)(local_b0)), 5, ((uint64_t)("dist_text")));
            sub_1410db4c0(((struct s_14052fd40_0 *)(local_b0)), ((uint64_t)("HAlign")), ((void *)("center")), 0);
            sub_1410db4c0(((struct s_14052fd40_0 *)(local_b0)), ((uint64_t)("VAlign")), ((void *)("center")), 0);
            sub_14224c790(((struct s_14052fd40_0 *)(local_b0)), (uint8_t)v3);
            v2->f0x24_32 = *(uint32_u *)&g_1474551f0;
            sub_1405305f0(v2, 14, ((struct s_140007210_32 *)(local_b0)), 3, 1, 0);
        }
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_b0))) == 0) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b0))->dtor();
            return 2;
        }
        v4 = (*(uint64_u *)&g_1474551f8 != 0) & (*(uint8_t *)(a2->f0x18_64 + 8) != 3);
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_b0[8])), (uint32_t)((rbp & 0xffffffffffffff00) | v4));
        if (v4 != 1) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b0))->dtor();
            return 2;
        }
        v5 = (void *)v1->f0xb0_64;
        VCALL(v5, 5)(v5, &local_88);
        sub_142a74d20(local_98);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, local_98)   == 0) {
            VCALL(v5, 6)(v5, local_98, *(uint32_u *)(a2->f0x18_64 + 12));
            v6 = v_fadd32x4(local_88, *(uint128_u *)local_98);
            local_88 = v6;
        } else {
            v6 = local_88;
        }
        v7 = v_fsub32x4(v6, *(uint128_u *)sub_141fbdc90(a2->f0x8_64));
        *(uint8_t *)local_98 = 0;
        local_9c = 0;
        local_b1 = 0;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        ((uint64_t (*)(FD_ANYARGS))sub_14375c900)(local_98, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32), &local_9c, &local_b1,   &v12);
        if (local_b1 == 0) {
            v13 = as_f32((uint32_t)v12);
        } else {
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(as_f32(local_9c) < as_f32((uint32_t)v12)), insert128(v12, as_u32(as_f32((uint32_t)v12) * 100.0f), 0, 32), v12));
        }
        local_b2 = 0;
        local_b3 = 0;
        sub_142a72e90(v2->f0x0_32, ((void *)(v2->f0x8_64)), (uint16_t)f32_to_i32_trunc(v13), (uint8_t)v3, ((uint64_t)(&local_b2)), ((uint64_t)(&local_b3)));
        v14 = a2->f0x25_8;
        v15 = *(uint32_u *)&g_1474551f0;
        v16 = v2->f0x24_32;
        v2->f0x24_32 = v15;
        if (__builtin_expect(!!(v16 != v15), 0)) {
            sub_14224c790(((struct s_14052fd40_0 *)(local_b0)), (uint8_t)v3);
        } else {
            if ((v14 | local_b3) == 1) {
                sub_14224c810(((struct s_14052fd40_0 *)(local_b0)), (uint8_t)v3);
            }
            if (local_b2 != 1) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b0))->dtor();
                return 2;
            }
        }
        sub_1410db4c0(((struct s_14052fd40_0 *)(local_b0)), ((uint64_t)("text")), local_98, 1);
        sub_141f6b9a0(((struct s_14052fd40_0 *)(local_b0)), &local_60);
        v17 = *(uint32_u *)&g_147455208;
        v18 = as_f32(local_60) * -0.5f;
        local_70 = 0x3f0000003f000000;
        *(float_u *)local_68 = v18;
        *(uint32_u *)&local_68[4] = v17;
        local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_140594660(((struct s_14052fd40_0 *)(local_b0)), ((struct s_140008a30_3 *)(local_68)), ((struct s_140008a30_3 *)(&local_60)), &local_58, 0x3f000000, 0x3f000000, 0, ((uint64_t)(&local_70)), 0, 0, 0);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b0))->dtor();
    }
    return 2;
}

int32_t class_146196af0::sub_14224c6f0(struct s_14224c6f0_1 *a2, uint64_t a3)
{
    if ((uint32_t)(a3 - 3) < 2) {
        return this->sub_14224c8b0(a2);
    }
    if ((uint32_t)a3 != 1) {
        return 0;
    }
    return sub_14224c950(a2->f0x140_32);
}

int32_t sub_14224c720(struct s_14224c880_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_14224c720_32 *v1;
    struct s_14224c720_33 *v2;
    float v3;
    uint8_t local_1c[4];

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&g_147455200));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v2 = (struct s_14224c720_33 *)sub_14224c880(a1, a2);
    if (v2 != NULL) {
        v3 = v2->f0x5c_f32;
    } else {
        v3 = 1.0f;
    }
    sub_1457ba6c0(((void *)(v1->f0x8_64)), local_1c);
    return f32_to_i32_trunc(f32_fma(v3, (float)(int32_t)(uint32_t)*(uint8_t *)&local_1c[3], 0.5f));
}

void sub_14224c790(struct s_1405949f0_0 *a1, uint8_t a2)
{
    struct s_14224c790_32 *v1;
    uint128_t v2;
    struct s_14224c790_33 *v3;

    v1 = ((struct s_14224c790_32 *)(*(ptr_u *)&g_1474551f8));
    sub_1410db410(a1, ((uint64_t)("fontSize")), v1->f0x1e_16, 1);
    ((int32_t (*)(FD_ANYARGS))sub_1410db4c0)(a1, "font", sub_144da8040(1, v1->f0x8_32), 1,   &v2);
    v3 = ((struct s_140004220_32 *)(*(ptr_u *)&g_147455200));
    if (v3 != NULL) {
        sub_1405949f0(a1, ((uint64_t)("outline")), insert128(v2, as_u64((double)v3->f0x10_f32), 0, 64), 1);
    }
    sub_14224c810(a1, a2); return;
}

void sub_14224c810(struct s_1405949f0_0 *a1, uint8_t a2)
{
    struct s_14224c810_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&g_147455200));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457ba6c0(((void *)(v1->f0x8_64)), &local_1c);
        v2 = local_1c;
        sub_1410db410(a1, ((uint64_t)("outlineColor")), (ror32(v2, 16) & 0xff00ff) | (((uint32_t)a2 << 24) | (v2 & 0xff00)), 1);
    }
    return;
}

void *sub_14224c880(struct s_14224c880_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 4) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return (void *)a1->f0x58_64;
    case 1:
        v1 = (void *)a1->f0x60_64;
        break;
    case 2:
        v1 = NULL;
        break;
    case 3:
        return (void *)a1->f0x68_64;
    case 4:
        return (void *)a1->f0x70_64;
    default:
        __unreachable();
    }
    return v1;
}

int32_t class_146196af0::sub_14224c8b0(struct s_14224c6f0_1 *a2)
{
    uint64_t v1, v2, v3;
    struct class_146195790 *v4;
    struct s_14224c8b0_33 *v5;
    uint8_t local_29;

    v1 = sub_14224c980(a2->f0x140_32);
    local_29 = 0;
    v2 = sub_14224ca00(a2->f0x140_32, &local_29);
    v3 = sub_14224ca40(a2->f0x140_32);
    v4 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    if (*(uint32_u *)(v4->vt->vf9(v4)   + 816) == 2) {
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v3 | ((uint8_t)v1 | this->f0x14_8));
    }
    v5 = (struct s_14224c8b0_33 *)this->sub_14224ca90();
    if (v5 != NULL && local_29 == 0) {
        if (__builtin_expect(!!(!(a2->f0x108_f32 > v5->f0x18_f32)), 0)) {
            return 0;
        }
    }
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v3 | ((uint8_t)v1 | this->f0x14_8));
}

int8_t sub_14224c950(uint32_t a1)
{
    struct s_14224c950_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1414cd220_34 *)(*(ptr_u *)&g_1474fc260));
    v2 = sub_14074ba20(((struct s_14074ba20_0 *)(v1)));
    return (v1->f0x4bc_32 == a1) & ((uint32_t)v2 != a1);
}

int32_t sub_14224c980(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_40;
    uint64_t local_28;

    sub_140936f40(&local_28);
    sub_140936f20(*(uint64_u *)(local_28 + 48), ((struct s_140b84d70_1 *)(&local_40)), 1);
    if ((uint8_t)sub_140b85020(*(uint8_t *)(local_40 + 0x2f990)) != 0) {
        if ((uint32_t)sub_140d8e1c0(&local_40) == a1) {
            sub_145421400(((struct s_140b84d70_1 *)(&local_28)), ((void *)(local_40)));
            v1 = sub_140005970(((uint64_t)&local_28 & 0xffffffffffffff00) | *(uint8_t *)(local_28 + 0x2fa49));
            return v1;
        }
    }
    return 0;
}

int8_t sub_14224ca00(uint32_t a1, void *a2)
{
    uint8_t v1;

    sub_144ec8b40();
    v1 = *(uint32_u *)(((char *)(sub_1451cc760())) + 16) == 4;
    *(uint8_t *)a2 = v1;
    return (*(uint32_u *)(*(uint64_u *)&g_147bc7e58 + 2664) == a1) & v1;
}

int8_t sub_14224ca40(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140661230()));
    if (v1 != 0) {
        if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v1 + 48))) != 0) {
            v2 = sub_142b1d680(((struct s_14025cfe0_0 *)(v1 + 160)));
            return ((uint32_t)v2 == a1) & ((uint32_t)v2 != 0);
        }
    }
    return 0;
}

void *class_146196af0::sub_14224ca90()
{
    uint64_t v1, v3, v5;
    void *v2;
    uint8_t v4, v6;

    if (this->f0x8_64 == 0) {
        v1 = 0;
    } else {
        sub_144ec8b40();
        v2 = (void *)sub_14178a960();
        v3 = VCALL(v2, 4)(v2)   + 2;
        v4 = *(uint8_t *)v3;
        v5 = VCALL(v2, 6)(v2, 0);
        v6 = *(uint8_t *)v3;
        if (__builtin_expect(!!(v6 == 6), 0)) {
            return (void *)(this->f0x8_64 + 84);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   == 0) {
            if (v6 == 0) {
                return (void *)((v4 != 0 ? 0 : ((uint8_t)v5 == 0 ? (uint64_t)0 : 28)) + this->f0x8_64);
            }
            return (void *)(this->f0x8_64 + 56);
        }
        v1 = this->f0x8_64 + 84;
    }
    return (void *)v1;
}

void sub_14224cb30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bf38;
    return;
}
