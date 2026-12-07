#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *sub_1456dd930(uint32_t a1)
{
    struct s_1456dd930_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1456dd930_33 *v3;
    uint64_t v6;

    if ((uint8_t)sub_144ed25e0(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_1456dd930_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        return sub_14296bb30(v1->f0x8_64);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                return (void *)(v6 + v4 * v3->f0x8_32);
            }
        }
    }
    return sub_14296bb30(v1->f0x8_64);
}
