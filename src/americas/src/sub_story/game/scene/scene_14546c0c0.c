#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14546c0c0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140aeb5b0.h"
#include "americas/src/sub_story/game/script/script_140aeb720.h"
#include "americas/src/sub_story/game/script/script_140aeb890.h"
#include "americas/src/sub_story/game/script/script_140aeba00.h"
#include "americas/src/sub_story/game/script/script_140aebb70.h"
#include "americas/src/sub_story/game/script/script_140aebce0.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/script/script_140aebfc0.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/scene/scene_141fbae20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

__regs_t sub_14546c0c0(struct s_14546c0c0_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v18, v19;
    struct s_14546c0c0_0 *v3;
    struct s_14546c0c0_32 *v13;
    struct s_140aec2a0_0 *v14;
    uint32_t v15;
    uint8_t v17;
    struct s_140aec130_0 *v20;
    struct s_140aebfc0_0 *v21;
    struct s_140aebce0_0 *v22;
    struct s_140aebe50_0 *v23;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint8_t local_e8[20];
    uint8_t local_d4[16];
    uint32_t local_c4;
    uint8_t local_a0[104];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (a1->f0xb0_32 == 0) {
        return __regs(  rax,   xmm0);
    }
    *(ptr_u *)&local_f8[8] = local_e8;
    *(uint64_u *)local_f8 = 0x100000008;
    v1 = 0;
    v2 = 0;
    v3 = a1;
    for (;;) {
    continue_b3:
        sub_140004b40(&g_14ab7f9a0);
        v4 = (uint32_t)v1;
        *(uint32_u *)&local_f8[4] = 0;
        v5 = *(int32_u *)(g_146751f3c + (v4 << 2)) + (uint64_t)g_146751f3c;
        switch (v4) {
        case 0:
            sub_140aeb720(*(uint64_u *)&g_14ab7f658, v3, local_f8, 1);
            v6 = v1;
            break;
        case 1:
            sub_140aeb890(*(uint64_u *)&g_149df7870, v3, local_f8, 1);
            v6 = v1;
            break;
        case 2:
            sub_140aeba00(*(uint64_u *)&g_149df7878, v3, local_f8, 1);
            v6 = v1;
            break;
        case 3:
            sub_140aeb5b0(*(uint64_u *)&g_149df7880, v3, local_f8, 1);
            v6 = v1;
            break;
        case 4:
            v6 = v1;
            goto L_b11;
        case 5:
            v6 = v1;
            goto L_b24;
        case 6:
            sub_140aebb70(*(uint64_u *)&g_149df78a0, v3, local_f8, 1);
            v6 = v1;
            break;
        default:
            __indirect_jump(__undef64(),   v5,   g_146751f3c,   v2,   a1,   &local_c4,   g_146751f18,   v1,   v3,   local_e8);
        }
        for (;;) {
        L_b13:
            if (*(uint32_u *)&local_f8[4] != 0) {
                v7 = (uint32_t)v2 + 1;
                *(uint32_u *)(local_118 + ((uint64_t)(uint32_t)v2 << 2) + 84) = v6;
                v8 = (uint32_t)v6;
                v9 = *(int32_u *)(g_146751f58 + (v8 << 2)) + (uint64_t)g_146751f58;
                switch (v8) {
                case 0: case 1: case 2: case 3: case 6:
                    v2 = v7;
                    goto L_b15;
                case 4:
                    v2 = v7;
                    goto L_b30;
                case 5:
                    v2 = v7;
                    goto L_b34;
                case 7:
                    v2 = v7;
                    goto L_b36;
                case 8:
                    v2 = v7;
                    break;
                default:
                    __indirect_jump(__undef64(),   v9,   g_146751f58,   v7,   a1,   &local_c4,   g_146751f18,   v6,   v3,   local_e8);
                }
            } else {
                v10 = (uint32_t)v6;
                v11 = *(int32_u *)(g_146751f58 + (v10 << 2)) + (uint64_t)g_146751f58;
                switch (v10) {
                case 0: case 1: case 2: case 3: case 6:
                    goto L_b15;
                case 4:
                    goto L_b30;
                case 5:
                    goto L_b34;
                case 7:
                    goto L_b36;
                case 8:
                    break;
                default:
                    __indirect_jump(__undef64(),   v11,   g_146751f58,   v2,   a1,   &local_c4,   g_146751f18,   v6,   v3,   local_e8);
                }
            }
            if (*(uint64_u *)&g_14ab6c898 == 0) {
                sub_145bd9220();
                goto L_b15;
            L_b36:
                if (*(uint64_u *)&g_149df7888 != 0) goto L_b15;
                sub_145bd9120();
                goto L_b15;
            L_b34:
                if (*(uint64_u *)&g_149df7898 != 0) goto L_b15;
                sub_145bd91a0();
                goto L_b15;
            L_b30:
                if (*(uint64_u *)&g_149df7890 == 0) {
                    sub_145bd9160();
                }
            }
        L_b15:
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &v12,   &xmm0);
            v1 = v6 + 1;
            if (v6 == 8) {
                if ((uint32_t)v2 != 0) {
                    v13 = (struct s_14546c0c0_32 *)sub_140aeb590((uint32_t)v2, (uint32_t)v2, &g_14abc4288);
                    if ((uint32_t)v2 != 1) {
                        memcpy((void *)v13 + 40, &local_c4, (uint64_t)(uint32_t)v2 << 2);
                    } else {
                        v13->f0x28_32 = local_c4;
                    }
                    sub_140644b10(local_d4, a1->f0xb4_32);
                    v14 = (struct s_140aec2a0_0 *)sub_144f61f30(a1->f0xb8_32);
                    v15 = a1->f0xb0_32;
                    *(uint128_u *)&local_a0[80] = 0;
                    *(uint64_u *)&local_a0[96] = 0;
                    sub_140aec2a0(v14, v15, local_a0, v13);
                    ((uint64_t (*)(FD_ANYARGS))sub_140644920)(local_d4,   &xmm0,   &v12);
                }
                *(uint32_u *)&local_f8[4] = 0;
                v16 = *(uint64_u *)&local_f8[8];
                v17 = (uint64_t)local_e8 == v16;
                if (((v16 == 0) | v17) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16,   &xmm0,   &rax);
                } else {
                    rax = (v12 & 0xffffffffffffff00) | v17;
                }
                return __regs(  rax,   xmm0);
            }
            v18 = (uint32_t)v1;
            v3 = (void *)v3 + 16;
            v19 = *(int32_u *)(g_146751f18 + (v18 << 2)) + (uint64_t)g_146751f18;
            switch (v18) {
            case 0: case 1: case 2: case 3: case 6:
                goto continue_b3;
            case 4:
                if (*(uint64_u *)&g_149df7890 == 0) {
                    sub_145bd9160();
                }
                sub_140004b40(&g_14ab7f9a0);
                *(uint32_u *)&local_f8[4] = 0;
                v6 = v1;
                goto L_b11;
            case 5:
                if (*(uint64_u *)&g_149df7898 == 0) {
                    sub_145bd91a0();
                }
                sub_140004b40(&g_14ab7f9a0);
                *(uint32_u *)&local_f8[4] = 0;
                v6 = v1;
                goto L_b24;
            case 7:
                if (*(uint64_u *)&g_149df7888 == 0) {
                    sub_145bd9120();
                }
                sub_140004b40(&g_14ab7f9a0);
                v20 = *(ptr_u *)&g_149df7888;
                *(uint32_u *)&local_f8[4] = 0;
                if (v20 == NULL) {
                    sub_145bd9120();
                    v20 = *(ptr_u *)&g_149df7888;
                }
                sub_140aec130(v20, v3, local_f8, 1);
                v6 = v1;
                break;
            case 8:
                if (*(uint64_u *)&g_14ab6c898 == 0) {
                    sub_145bd9220();
                }
                sub_140004b40(&g_14ab7f9a0);
                v21 = *(ptr_u *)&g_14ab6c898;
                *(uint32_u *)&local_f8[4] = 0;
                if (v21 == NULL) {
                    sub_145bd9220();
                    v21 = *(ptr_u *)&g_14ab6c898;
                }
                sub_140aebfc0(v21, v3, local_f8, 1);
                v6 = v1;
                break;
            default:
                __indirect_jump(__undef64(),   v19,   v2,   a1,   &local_c4,   g_146751f18,   v1,   v3,   local_e8);
            }
        }
    L_b24:
        v22 = *(ptr_u *)&g_149df7898;
        if (v22 == NULL) {
            sub_145bd91a0();
            v22 = *(ptr_u *)&g_149df7898;
        }
        sub_140aebce0(v22, v3, local_f8, 1);
        goto L_b13;
    L_b11:
        v23 = *(ptr_u *)&g_149df7890;
        if (v23 == NULL) {
            sub_145bd9160();
            v23 = *(ptr_u *)&g_149df7890;
        }
        sub_140aebe50(v23, v3, local_f8, 1);
        goto L_b13;
    }
}
