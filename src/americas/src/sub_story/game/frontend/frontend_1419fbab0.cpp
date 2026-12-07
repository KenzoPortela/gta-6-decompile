#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/frontend/frontend_1418ff340.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/system/system_141d13100.h"
#include "americas/src/sub_story/game/system/system_141d13120.h"
#include "americas/src/sub_story/game/system/system_141d131a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805310.h"

int32_t sub_1419fbab0(void *a1, struct s_1419fbed0_2 *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;
    uint8_t local_128[248];

    if ((uint8_t)sub_145311e80(a2) == 0) {
        v1 = 0;
    } else {
        v2 = a5;
        v3 = (rbp & 0xffffffffffffff00) | v2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        if ((uint8_t)sub_1419fbb70(a1, a2) == 0) {
            ((struct class_1461f6010 *)((struct class_1461f6010 *)local_128))->ctor_2(0, a2, ((uint64_t)(a3)), v2, 0);
            v4 = sub_1419fbcb0(((struct s_1419fbcb0_0 *)(a1)), ((struct s_1419fbcb0_1 *)(local_128)), ((void *)(a4)));
        } else {
            v4 = sub_1419fbc30(a1, a2, ((struct s_140001440_32 *)(a3)), v3);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        v1 = v4;
    }
    return v1;
}

int32_t sub_1419fbb70(void *a1, struct s_144fa06b0_0 *a2)
{
    uint64_t v1;

    v1 = sub_1419fbba0(a1);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1419fc210(a1, a2);
}

int8_t sub_1419fbba0(void *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = sub_1419fbbe0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return (uint8_t)v1 < 4;
}

int32_t sub_1419fbbe0(void *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(a1)) + 0xd278) + *(uint8_t *)(((char *)(a1)) + 0x6f78) + *(uint8_t *)(((char *)(a1)) + 0x13578) + *(uint8_t *)(((char *)(a1)) + 0x19878));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v1;
}

int32_t sub_1419fbc30(void *a1, struct s_1419fbed0_2 *a2, struct s_1419fcde0_1 *a3, uint8_t a4)
{
    struct s_1419fc150_0 *v1, *v2;
    uint8_t local_118[240];

    v1 = (struct s_1419fc150_0 *)sub_1419fbfe0(a1, a2);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        if (a3 != NULL) {
            sub_1419fc150(v1, a3);
        }
        ((struct class_1461f6010 *)((struct class_1461f6010 *)local_118))->ctor_2(2, a2, 0, a4, 0);
        v2 = (struct s_1419fc150_0 *)sub_1419fbcb0(((struct s_1419fbcb0_0 *)(a1)), ((struct s_1419fbcb0_1 *)(local_118)), 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_1419fbcb0(struct s_1419fbcb0_0 *a1, struct s_1419fbcb0_1 *a2, void *a3)
{
    struct s_1419fbcb0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_1419fbcb0_32 *)sub_14167ee90(a2->f0x40_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_14037f170(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    v2 = sub_1419fbd40(((struct class_1461f5e90 *)(a1)), ((struct s_14012d160_32 *)(a2)));
    if (a3 != NULL) {
        *(uint64_u *)a3 = v2;
    }
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xe0_8) != 0) {
        a1->f0x199bf_8 = a1->f0x199bf_8 | 8;
    }
    v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xc8_8);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        a1->f0x199b4_32 = *(uint32_u *)&g_14abbef40;
    }
    return v4;
}

uint64_t sub_1419fbd40(struct s_1419fc770_0 *a1, struct s_1419fbd40_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = a2->f0xb0_8;
    if (v1 > 3) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = ((uint64_t)(sub_1419fc5a0(a1, ((struct s_1419fbdd0_1 *)(a2)))));
            break;
        case 1:
            v2 = sub_145805310(a1, ((struct s_1419fbdd0_1 *)(a2)));
            break;
        case 2:
            v2 = sub_1419fbdd0(a1, ((struct s_1419fbdd0_1 *)(a2)));
            break;
        case 3:
            v2 = sub_1419fc8b0(((struct s_1419fc8b0_0 *)(a1)), ((struct s_1419fbdd0_1 *)(a2)));
            break;
        default:
            __unreachable();
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v2;
}

uint64_t sub_1419fbdd0(void *a1, struct s_1419fbdd0_1 *a2)
{
    uint32_t v1;
    struct s_1419fc3b0_0 *v2;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_145072400(((struct s_1400ff690_0 *)(local_58)), ((struct s_1404e9720_34 *)(sub_140c5d260(a2))));
    v1 = a2->f0x40_32;
    local_68 = a2->f0x44_32;
    if ((uint8_t)sub_1419fbe70(v1, &local_68) != 0) {
        v2 = (struct s_1419fc3b0_0 *)sub_1419fc690(a1, v1);
    } else {
        v2 = (struct s_1419fc3b0_0 *)sub_1419fbfe0(a1, ((struct s_1401013c0_1 *)(local_58)));
    }
    if (v2 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        sub_1419fc3b0(v2, ((struct s_1401013c0_1 *)(local_58)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    }
    return (uint64_t)v2;
}

int8_t sub_1419fbe70(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_14167ee80(&local_28, &local_4c);
    v1 = local_4c;
    local_48 = 0;
    local_38 = v1;
    v2 = sub_144fdb170(&local_38, &local_48);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else {
        v4 = ((uint64_t)(sub_14167ee90(a1)));
        v3 = v4 != 0;
    }
    return v3;
}

struct class_1461f6010 *class_1461f6010::ctor_2(uint8_t a2, struct s_1401013c0_1 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_1419fbed0_32 *v3;
    uint32_t v4;
    void *v5;

    v1 = a5;
    v2 = a6;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461f6010_vtbl *)((void *)&g_1461f6010));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0x1ffff;
    if (a4 != 0) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x40_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = ((char *)((void *)this)) + 96;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v5)));
    *(uint128_t *)v5 = *(uint128_t *)a3;
    this->f0x6d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 120)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    this->f0x90_64 = a3->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_8 = v2;
    this->f0xe8_8 = this->f0xe8_8 & 0xfe;
    return this;
}

void *sub_1419fbfe0(void *a1, struct s_144fa06b0_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v6;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    sub_144fa06a0(a2, &local_28);
    v1 = local_28;
    if (*(uint8_t *)(((char *)(a1)) + 0x6f78) == 1) {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x6f60), v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(100000000.0f > as_f32((uint32_t)v5))) {
            v5 = 0x4cbebc20;
            v6 = NULL;
        } else {
            v6 = ((char *)(a1)) + 3200;
        }
    } else {
        v5 = 0x4cbebc20;
        v6 = NULL;
    }
    if (*(uint8_t *)(((char *)(a1)) + 0xd278) == 1) {
        v7 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0xd260), v1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v5) > as_f32((uint32_t)v10)) {
            v5 = v10;
            v6 = ((char *)(a1)) + 0x6f80;
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 0x13578) == 1) {
        v11 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x13560), v1);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v5) > as_f32((uint32_t)v14)) {
            v5 = v14;
            v6 = ((char *)(a1)) + 0xd280;
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 0x19878) == 1) {
        v15 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x19860), v1);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            v6 = ((char *)(a1)) + 0x13580;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v6;
}

void sub_1419fc150(struct s_1419fc150_0 *a1, struct s_1419fcde0_1 *a2)
{
    void *v1;
    struct s_1419fc150_32 *v2;
    uint32_t v3;
    int32_t v4;
    uint8_t local_38[24];

    if (a1->f0x61e8_32 != 5) {
        if ((uint8_t)sub_140ed0370(a1, a2) == 0) {
            v1 = ((char *)((void *)a1)) + 0x6170;
            sub_1419fcde0(((struct s_1408491a0_0 *)(a1)), a2, 1, 32);
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            *(uint128_t *)local_38 = 0;
            *(uint32_u *)&local_38[20] = 0;
            v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_38[16] = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            v4 = a1->f0x61e8_32;
            a1->f0x61e8_32 = v4 + 1;
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v1)) + (int64_t)v4 * 24)), ((struct s_1401b6170_1 *)(local_38)));
            sub_140481530(((char *)((void *)a1)) + 0x62f4);
            a1->f0x62fa_8 = 1;
        }
    }
    return;
}

int32_t sub_1419fc210(void *a1, struct s_144fa06b0_0 *a2)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20;
    float v4, v9, v14, v19;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (*(uint8_t *)(((char *)(a1)) + 0x6f78) == 1) {
        v1 = *(uint128_t *)(((char *)(a1)) + 0x6f60);
        sub_144fa06a0(a2, &local_38);
        v2 = v_fsub32x4(v1, local_38);
        rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_148764ed4;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            return rbx;
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 0xd278) == 1) {
        v6 = *(uint128_t *)(((char *)(a1)) + 0xd260);
        sub_144fa06a0(a2, &local_38);
        v7 = v_fsub32x4(v6, local_38);
        rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_148764ed4;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            return rbx;
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 0x13578) == 1) {
        v11 = *(uint128_t *)(((char *)(a1)) + 0x13560);
        sub_144fa06a0(a2, &local_38);
        v12 = v_fsub32x4(v11, local_38);
        rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = *(float_u *)&g_148764ed4;
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            return rbx;
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 0x19878) == 1) {
        v16 = *(uint128_t *)(((char *)(a1)) + 0x19860);
        sub_144fa06a0(a2, &local_38);
        v17 = v_fsub32x4(v16, local_38);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = *(float_u *)&g_148764ed4;
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            return rbx;
        }
    }
    rbx = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return rbx;
}

void sub_1419fc3b0(struct s_1419fc3b0_0 *a1, struct s_1419fc3b0_1 *a2)
{
    void *v1, *v7;
    uint128_t v2, v3, v5;
    float v4;
    uint32_t v6;
    uint64_t v8;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint8_t local_78[32];
    uint8_t local_58[8];

    v1 = ((char *)((void *)a1)) + 0x62a0;
    if ((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) != 0) {
        sub_144fa06a0(a2, local_e8);
        v2 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)(((char *)((void *)a1)) + 0x62e0));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_148764ed8;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return;
        }
    }
    *(uint64_u *)local_58 = 8;
    v6 = a1->f0x6128_32;
    sub_144fa06a0(a2, local_f8);
    sub_143b7d1b0(local_f8, v6, ((uint64_t)(local_58)));
    if (*(uint32_u *)&local_58[4] == 0) {
        return;
    }
    a1->f0x62f9_8 = 1;
    if ((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) == 0) {
        a1->f0x62ad_64 = a2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 0x62b8)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
        a1->f0x62d0_64 = a2->f0x30_64;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_e8);
    v7 = ((char *)((void *)a1)) + 0x62e0;
    *(uint128_t *)v7 = *(uint128_t *)local_e8;
    sub_140481530(((char *)((void *)a1)) + 0x62f0);
    local_108 = *(uint128_t *)v7;
    sub_1413cd130(((struct s_1408491a0_0 *)(a1)), &local_108);
    *(uint64_u *)local_e8 = 0x1ffff0001ffff;
    *(uint64_u *)&local_e8[8] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e8[16] = 0x1ffff;
    *(uint128_t *)&local_e8[32] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    *(uint128_t *)local_b8 = *(uint128_t *)v1;
    *(uint64_u *)&local_b8[13] = a1->f0x62ad_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 0x62b8)));
    v8 = a1->f0x62d0_64;
    *(ptr_u *)local_78 = local_e8;
    *(ptr_u *)&local_78[8] = (void *)sub_1424ceff0;
    *(ptr_u *)&local_78[16] = (void *)sub_1424cf0c0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(uint64_u *)&local_a0[24] = v8;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    return;
}

void *sub_1419fc5a0(struct s_1419fc770_0 *a1, struct s_1419fc5a0_1 *a2)
{
    uint8_t v1;
    struct s_1419fc5a0_32 *v2;
    struct s_14196add0_1 *v3;
    uint32_t v4;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    if ((uint8_t)sub_1419fc6a0(a2) == 0) {
        return NULL;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_58)), ((struct s_1404e9720_34 *)(sub_140c5d260(a2))));
    v1 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xe8_8);
    if (v1 != 0) {
        if ((uint8_t)sub_1419fbb70(a1, ((struct s_1401013c0_1 *)(local_58))) != 0) {
            v2 = (struct s_1419fc5a0_32 *)sub_1419fbdd0(a1, a2);
            return (void *)v2;
        }
    }
    v2 = (struct s_1419fc5a0_32 *)sub_1419fc690(a1, a2->f0x40_32);
    if (((v1 ^ 1) | (v2 == NULL)) != 0) {
        v3 = (struct s_14196add0_1 *)sub_14167ee90(a2->f0x40_32);
        local_68 = a2->f0x44_32;
        sub_14167ee80(&local_68, local_7c);
        v2 = (struct s_1419fc5a0_32 *)sub_1419fc6d0(a1, ((struct s_1401013c0_1 *)(local_58)), v3, local_7c);
        return (void *)v2;
    }
    if (v2->f0x61e8_32 != 5) {
        v4 = a2->f0x40_32;
        local_78 = a2->f0x44_32;
        sub_1419fca40(v2, v4, &local_78);
        return (void *)v2;
    }
    return NULL;
}

uint64_t sub_1419fc690(void *a1, uint32_t a2)
{
    return sub_1419fc6b0(a1, a2);
}

uint64_t sub_1419fc6a0(void *a1)
{
    return ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)(a1)) + 96)))));
}

uint64_t sub_1419fc6b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_140a66d80(a1, sub_14167ee90(a2))));
}

uint64_t sub_1419fc6d0(struct s_1419fc770_0 *a1, struct s_1419fc6d0_1 *a2, struct s_14196add0_1 *a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    sub_144fa06a0(a2, local_48);
    if (a3 != NULL) {
        v1 = ((uint64_t)(sub_144f200a0(a2->f0x28_32)));
        if (v1 != 0) {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_140e7f930(local_48, &local_38);
        }
    }
    local_4c = *(uint32_u *)a4;
    v2 = sub_1419fc770(a1, a3, &local_4c, a2, ((uint64_t)(local_48)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v2;
}

uint64_t sub_1419fc770(struct s_1419fc770_0 *a1, struct s_14196add0_1 *a2, void *a3, struct s_1419fc770_3 *a4, uint64_t a5)
{
    struct s_1419fc770_32 *v1;
    void *v2, *v3;
    uint32_t local_3c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if ((uint8_t)sub_1419fbbe0(a1) > 3) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        return (uint64_t)v1;
    }
    if (a1->f0x6f78_8 != 1) {
        v1 = ((struct s_1419fc770_32 *)(((char *)((void *)a1)) + 3200));
    } else if (a1->f0xd278_8 != 1) {
        v1 = ((struct s_1419fc770_32 *)(((char *)((void *)a1)) + 0x6f80));
    } else if (a1->f0x13578_8 != 1) {
        v1 = ((struct s_1419fc770_32 *)(((char *)((void *)a1)) + 0xd280));
    } else {
        if (a1->f0x19878_8 != 0) {
            v1 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            return (uint64_t)v1;
        }
        v1 = ((struct s_1419fc770_32 *)(((char *)((void *)a1)) + 0x13580));
    }
    v2 = (void *)a5;
    v3 = ((char *)((void *)v1)) + 0x62a0;
    if ((uint8_t)sub_1451ab600(a4, ((struct s_1401013c0_1 *)(v3)), 1.1920929e-7f) == 0) {
        v1->f0x62ad_64 = a4->f0xd_64;
        *(uint128_t *)v3 = *(uint128_t *)a4;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 0x62b8)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 24)));
        v1->f0x62d0_64 = a4->f0x30_64;
    }
    *(uint128_t *)(((char *)((void *)v1)) + 0x62e0) = *(uint128_t *)v2;
    sub_140481530(((char *)((void *)v1)) + 0x62f0);
    local_3c = *(uint32_u *)a3;
    sub_141f7eee0(a1, ((struct s_140ed0370_0 *)(v1)), a2, &local_3c);
    sub_1424d0d70(a1);
    v1->f0x62f8_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return (uint64_t)v1;
}

uint64_t sub_1419fc8b0(struct s_1419fc8b0_0 *a1, struct s_1419fc8b0_1 *a2)
{
    struct s_1419fc8b0_32 *v1;
    uint64_t v2, v4, v7;
    uint32_t v3, v11, v13;
    float v5, v6, v8;
    uint128_t v9;
    struct s_1419fc150_0 *v10;
    void *v12;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    sub_145072400(((struct s_1400ff690_0 *)(local_68)), ((struct s_1404e9720_34 *)(sub_140c5d260(a2))));
    v1 = (struct s_1419fc8b0_32 *)sub_1418ff340(a1, ((struct s_1401013c0_1 *)(local_68)));
    local_b0 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = sub_1424d0ac0(((uint64_t)(a1)), a2, ((uint64_t)(&local_b0)));
        v1 = (struct s_1419fc8b0_32 *)local_b0;
        if (((v1 != NULL) & (uint8_t)v2) != 1) {
            return 0;
        }
    }
    if ((v1->f0x6168_8 & 2) == 0) {
        v3 = a2->f0x40_32;
        local_a8 = a2->f0x44_32;
        sub_1419fca40(((struct s_140ed0370_0 *)(v1)), v3, &local_a8);
        return 0;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = *(float_u *)&g_148764eac;
    v6 = *(float_u *)&g_148764ea8;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = a1->f0x199a4_f32;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v5 - v6) * 3.051851e-5f, v6)));
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_68)), local_78);
    v10 = (struct s_1419fc150_0 *)local_b0;
    v11 = a2->f0x40_32;
    local_88 = a2->f0x44_32;
    sub_1419fca40(v10, v11, &local_88);
    v12 = (void *)local_b0;
    v13 = a2->f0x40_32;
    local_98 = a2->f0x44_32;
    sub_1419fcab0(v12, v13, &local_98);
    sub_1419fcc30(((struct s_1408491a0_0 *)(local_b0)), a1->f0x199a0_32, local_78, f32_to_i64_trunc(as_f32((uint32_t)v9) * 1000.0f));
    return local_b0;
}

void sub_1419fca40(struct s_1419fc150_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    struct s_1419fcde0_1 *v2;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_1419fcde0_1 *)sub_14167ee90(a2);
    if (v2 != NULL) {
        sub_1419fc150(a1, v2); return;
    }
    local_38 = v1;
    sub_14167ee80(&local_38, &local_4c);
    local_48 = local_4c;
    sub_1419fcb60(a1, &local_48);
    return;
}

void sub_1419fcab0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = ((uint64_t)(sub_14167ee90(a2)));
    if (v2 != 0) {
        sub_1419bac20(((struct s_1400ff690_0 *)(((char *)(a1)) + 0x6270)), ((void *)(v2))); return;
    }
    local_38 = v1;
    sub_14167ee80(&local_38, &local_6c);
    v3 = local_6c;
    local_58 = 0;
    local_48 = v3;
    if ((uint8_t)sub_144fdb170(&local_48, &local_58) != 0) {
        local_68 = v3;
        sub_1424cf210(((struct s_1401b6170_1 *)(((char *)(a1)) + 0x6270)), &local_68);
    }
    return;
}

void sub_1419fcb60(struct s_1419fcb60_0 *a1, void *a2)
{
    uint128_t v1;
    int32_t v2;
    void *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = *(uint128_t *)a2;
    local_78 = 0;
    local_68 = v1;
    if ((uint8_t)sub_144fdb170(&local_68, &local_78) != 0) {
        v2 = a1->f0x61e8_32;
        if (v2 != 5) {
            local_88 = v1;
            if ((uint8_t)sub_1424cf180(a1, &local_88) == 0) {
                v3 = ((char *)((void *)a1)) + 0x6170;
                *(uint128_t *)local_58 = 0;
                *(uint64_u *)&local_58[16] = 0x1ffff;
                local_98 = v1;
                sub_1424cf210(((struct s_1401b6170_1 *)(local_58)), &local_98);
                a1->f0x61e8_32 = v2 + 1;
                sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v3)) + (int64_t)v2 * 24)), ((struct s_1401b6170_1 *)(local_58)));
                sub_140481530(((char *)((void *)a1)) + 0x62f4);
            }
        }
    }
    return;
}

void sub_1419fcc30(struct s_1419fcc30_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    int32_t v1, v4;
    void *v2, *v9;
    int64_t v3;
    uint32_t v5, v7, v8, v10, v14, v15;
    struct s_1419fcc30_32 *v6;
    uint64_t v11, v12;
    struct s_1419fcc30_33 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[8];

    if ((a1->f0x6168_8 & 2) == 0) {
        return;
    }
    *(uint64_u *)local_50 = 8;
    local_68 = *(uint128_t *)a3;
    sub_143b7d1b0(&local_68, a2, ((uint64_t)(local_50)));
    a1->f0x62f9_8 = *(uint32_u *)&local_50[4] != 0;
    sub_140481530(((char *)((void *)a1)) + 0x62f0);
    ((struct class_14652df90 *)((struct class_14652df90 *)a1))->vf18();
    local_78 = *(uint128_t *)a3;
    sub_1413cd130(a1, &local_78);
    sub_141d13100(a1, *(uint32_u *)&g_148764ed0);
    a1->f0x6128_32 = a2;
    if (a1->f0x1e48_32 != a4) {
        a1->f0x1e48_32 = a4;
    }
    v1 = a1->f0x61e8_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + 0x6180;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)v2;
            if (v5 == 0x1ffff) goto continue_b10;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b10;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b10;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                sub_1419fcde0(a1, ((struct s_140001440_32 *)(((char *)(v9)) + v7 * v6->f0x8_32)), 1, 32);
                v4 = a1->f0x61e8_32;
            }
        continue_b10:
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 24;
        } while (v3 < v4);
    }
    v10 = a1->f0x62c8_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = 0x9c77058f;
    } else {
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = 0x9c77058f;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) != 0 ? 0x9c77058f : (v13->f0x0_64 == 0 ? (uint32_t)0x9c77058f : 0x463faa7a);
        }
    }
    sub_141d131a0(a1, v12);
    return;
}
