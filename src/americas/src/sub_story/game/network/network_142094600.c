#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094600.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

int8_t sub_142094600(struct s_142094600_0 *a1)
{
    uint64_t v1;
    struct s_1402895d0_0 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        if ((uint8_t)sub_1408f0f60((void *)a1 + 128, 6, 3000) != 0) {
            v2 = (struct s_1402895d0_0 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                sub_1402895d0(v2);
                return 1;
            }
        }
    }
    return 0;
}
