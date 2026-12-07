#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/animation/animation_142bb3cb0.h"
#include "americas/src/sub_story/game/animation/animation_142bb3d70.h"
#include "americas/src/sub_story/game/physics/physics_144eb0900.h"
#include "americas/src/sub_story/game/system/system_144eb0b60.h"

void sub_14010ae60(struct s_14010ae60_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    uint8_t v3, v7;
    void *v4;
    uint128_t v5, v6;
    struct s_144eb0b60_0 *v8;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v2 = 0xff000000;
    for (;;) {
        v3 = *(uint8_t *)(a3 + ((v2 >> 24) + v1) + 24);
        if (v3 == 30) goto continue_14010aeb8;
        v4 = *(ptr_u *)(a3 + ((uint64_t)v3 << 3) + 160);
        if (v4 == NULL) goto continue_14010aeb8;
        if ((*(uint8_t *)(v4 + 18) & 4) != 0) goto continue_14010aeb8;
        ((uint128_t (*)(FD_ANYARGS))sub_142bb3cb0)(v4 + 240, ((*(uint8_t *)(v4 + 282) & 0x10) >> 4) & ((*(uint8_t *)(v4 + 232) & 9) != 0), *(uint32_u *)&g_14abbef44, a1->f0x10_32, a1->f0x14_32,   &v5);
        v6 = sub_142bb3d70(a2, v5, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_32, a1->f0x24_32);
        a1->f0x8_32 = v6;
        a1->f0x4_32 = a2;
        v7 = *(uint8_t *)(a3 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v7 != 30) {
            v8 = *(ptr_u *)(a3 + ((uint64_t)v7 << 3) + 160);
            if (v8 != NULL) {
                sub_144eb0b60(v8, a2, sub_144eb09b0(a3), v6); return;
            }
        }
        return;
    continue_14010aeb8:
        v2 = v2 + 16777216;
    }
}
