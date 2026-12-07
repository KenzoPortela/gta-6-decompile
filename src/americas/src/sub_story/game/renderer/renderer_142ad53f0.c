#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad53f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"

uint64_t sub_142ad53f0(struct s_142ad53f0_0 *a1, void *a2)
{
    struct s_142ad53f0_32 *v1;
    uint32_t v2, v9;
    void *v3, *v7;
    struct s_1416703d0_0 *v4;
    uint64_t v5, v6, v8;
    uint128_t local_58;

    v1 = (struct s_142ad53f0_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (struct s_1416703d0_0 *)((uint64_t)v2 << 3);
    v5 = (uint64_t)v4 + ((uint64_t)v2 << 4);
    v6 = 0;
    do {
        v7 = v3 + v6;
        if (*(uint8_t *)(v7 + 16) != 1) goto continue_b12;
        v8 = *(uint64_u *)(v7 + 8);
        local_58 = *(uint128_t *)(a2 + 16);
        v4 = (struct s_1416703d0_0 *)sub_1455293a0(v8, &local_58);
        if (v4 == NULL) goto continue_b12;
        v9 = a1->f0x10_32;
        if (v9 == 2) {
            sub_1416703d0(v4, 0xc5a40b64, 1);
            sub_141670470(*(uint64_u *)a2, v4, &g_1463295a8);
            sub_1416703d0(v4, 0x63f3f5d2, 1);
            sub_141670470(*(uint64_u *)a2, v4, &g_1463295ac);
            sub_141670590(v4, 0xdeea72e1, 1, 0);
        } else {
            if (v9 == 1) {
                sub_1416703d0(v4, 0xc5a40b64, 1);
                sub_141670470(*(uint64_u *)a2, v4, &g_1463295a8);
                sub_141670590(v4, 0x63f3f5d2, 1, 0);
            } else {
                if (v9 != 0) {
                    v4 = (struct s_1416703d0_0 *)(uint64_t)v9;
                    goto continue_b12;
                }
                sub_141670590(v4, 0xc5a40b64, 1, 0);
                sub_141670470(*(uint64_u *)a2, v4, &g_1463295a8);
                sub_1416703d0(v4, 0x63f3f5d2, 1);
            }
            sub_141670470(*(uint64_u *)a2, v4, &g_1463295ac);
            sub_1416703d0(v4, 0xdeea72e1, 1);
        }
        v4 = (struct s_1416703d0_0 *)sub_141670470(*(uint64_u *)a2, v4, &g_1463295b0);
    continue_b12:
        v6 = v6 + 24;
    } while (v5 != v6);
    return (uint64_t)v4;
}
