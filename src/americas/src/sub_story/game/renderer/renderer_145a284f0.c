#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a284f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/renderer/renderer_14049be70.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_145a284f0(struct s_145a284f0_0 *a1)
{
    uint32_t v1;
    struct s_145a28590_0 *v2;
    uint16_t v3;
    struct s_145a284f0_32 *v4;
    uint64_t v5;
    void *v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14049be90(a1->f0x20_64, v1) != 2) {
        sub_145a28550(*(uint64_u *)&g_14ab56e30, a1);
        v2 = (struct s_145a28590_0 *)sub_14518cf60(a1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        sub_145a28590(v2); return;
    }
    v3 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1));
    if (v3 != 0xffff) {
        v4 = *(ptr_u *)&g_14abbe000;
        v5 = v4->f0x150_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 168);
            VCALL(v6, 2)(v6, v1, v5 + v3 * v4->f0x158_64); return;
        }
    }
    return;
}

void sub_145a28550(struct class_1465a8b10 *a1, struct s_145a28550_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x30015, 1, 0, 0, 1, 5);
    return;
}

void sub_145a28590(struct s_145a28590_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x28_64 + v2);
        if (v3 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3)   == 3) {
            sub_141747f60(*(uint64_u *)(a1->f0x28_64 + v2));
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < a1->f0x24_32);
    return;
}
