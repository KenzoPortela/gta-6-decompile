#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d37ef0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_143d37ef0(uint64_t a1, uint64_t a2)
{
    void *v1;
    struct s_145883d30_0 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) <= 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
            v2 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                sub_145883d30(v2, 1); return;
            }
        }
    }
    return;
}
