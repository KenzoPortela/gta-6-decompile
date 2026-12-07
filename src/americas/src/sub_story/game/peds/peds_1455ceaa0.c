#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"

uint64_t sub_1455ceaa0(struct s_1455ceaa0_0 *a1, uint16_t a2)
{
    struct s_1455ceaa0_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1455ceaa0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0xfffe || v1->f0x10_8 != 6) {
        v2 = 0;
    } else {
        if (v1->f0x9a_16 <= a2) {
            return 0;
        }
        v2 = *(uint64_u *)(v1->f0x88_64 + ((uint32_t)a2 << 4) + 8);
    }
    return v2;
}
