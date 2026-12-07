#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/script/script_140aeb5b0.h"
#include "americas/src/sub_story/game/script/script_140aeb720.h"
#include "americas/src/sub_story/game/script/script_140aeb890.h"
#include "americas/src/sub_story/game/script/script_140aeba00.h"
#include "americas/src/sub_story/game/script/script_140aebb70.h"
#include "americas/src/sub_story/game/script/script_140aebce0.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/script/script_140aebfc0.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

uint64_t sub_1410344e0(uint32_t a1)
{
    uint32_t local_14;

    sub_144f61e80(&local_14);
    return ((uint64_t (*)(FD_ANYARGS))sub_141034510)(sub_144f61f30(local_14) + 1208, a1);
}

__regs_t sub_141034510(struct s_141034510_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v5;
    bool v2;
    void *v3, *v4;
    struct s_140aebe50_0 *v6;
    uint32_t v7;
    struct s_140aebce0_0 *v8;
    struct s_140aec130_0 *v9;
    struct s_140aebfc0_0 *v10;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    if ((int32_t)a2 > 9) {
        return __regs(  0,   xmm0);
    }
    v1 = a2;
    v2 = a2 > 8;
    if (!v2) {
        switch (v1) {
        case 0: case 1: case 2: case 3: case 6:
            break;
        case 4:
            if (*(uint64_u *)&g_149df7890 == 0) {
                sub_145bd9160();
            }
            break;
        case 5:
            if (*(uint64_u *)&g_149df7898 == 0) {
                sub_145bd91a0();
            }
            break;
        case 7:
            if (*(uint64_u *)&g_149df7888 == 0) {
                sub_145bd9120();
            }
            break;
        case 8:
            if (*(uint64_u *)&g_14ab6c898 == 0) {
                sub_145bd9220();
            }
            break;
        default:
            __unreachable();
        }
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14ab7f9a0,   &xmm0);
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    a1->f0x94_32 = 0;
    if (v2) {
        return __regs(  0,   xmm0);
    }
    v3 = (void *)a1 + 144;
    v4 = (void *)a1 + ((int64_t)(int32_t)a2 << 4);
    v5 = *(int32_u *)(g_146751ef4 + (v1 << 2)) + (uint64_t)g_146751ef4;
    switch (v1) {
    case 0:
        sub_140aeb720(*(uint64_u *)&g_14ab7f658, v4, v3, 0);
        break;
    case 1:
        sub_140aeb890(*(uint64_u *)&g_149df7870, v4, v3, 0);
        break;
    case 2:
        sub_140aeba00(*(uint64_u *)&g_149df7878, v4, v3, 0);
        break;
    case 3:
        sub_140aeb5b0(*(uint64_u *)&g_149df7880, v4, v3, 0);
        break;
    case 4:
        v6 = *(ptr_u *)&g_149df7890;
        if (v6 == NULL) {
            sub_145bd9160();
            v6 = *(ptr_u *)&g_149df7890;
        }
        sub_140aebe50(v6, v4, v3, 0);
        v7 = a1->f0x94_32;
        if (*(uint64_u *)&g_149df7890 != 0) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
            return __regs(  v7,   xmm0);
        }
        sub_145bd9160();
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
        return __regs(  v7,   xmm0);
    case 5:
        v8 = *(ptr_u *)&g_149df7898;
        if (v8 == NULL) {
            sub_145bd91a0();
            v8 = *(ptr_u *)&g_149df7898;
        }
        sub_140aebce0(v8, v4, v3, 0);
        v7 = a1->f0x94_32;
        if (*(uint64_u *)&g_149df7898 != 0) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
            return __regs(  v7,   xmm0);
        }
        sub_145bd91a0();
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
        return __regs(  v7,   xmm0);
    case 6:
        sub_140aebb70(*(uint64_u *)&g_149df78a0, v4, v3, 0);
        break;
    case 7:
        v9 = *(ptr_u *)&g_149df7888;
        if (v9 == NULL) {
            sub_145bd9120();
            v9 = *(ptr_u *)&g_149df7888;
        }
        sub_140aec130(v9, v4, v3, 0);
        v7 = a1->f0x94_32;
        if (*(uint64_u *)&g_149df7888 != 0) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
            return __regs(  v7,   xmm0);
        }
        sub_145bd9120();
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
        return __regs(  v7,   xmm0);
    case 8:
        v10 = *(ptr_u *)&g_14ab6c898;
        if (v10 == NULL) {
            sub_145bd9220();
            v10 = *(ptr_u *)&g_14ab6c898;
        }
        sub_140aebfc0(v10, v4, v3, 0);
        v7 = a1->f0x94_32;
        if (*(uint64_u *)&g_14ab6c898 != 0) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
            return __regs(  v7,   xmm0);
        }
        sub_145bd9220();
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
        return __regs(  v7,   xmm0);
    default:
        __indirect_jump(__undef64(),   g_146751ef4,   v5,   v4,   v1,   a1,   0,   v3,   r9,   r10,   r11,   v1);
    }
    v7 = a1->f0x94_32;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
    return __regs(  v7,   xmm0);
}
