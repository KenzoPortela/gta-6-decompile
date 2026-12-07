#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_14433ee30(uint32_t a1)
{
    struct s_14433ee30_33 *v1;

    v1 = *(ptr_u *)(sub_144d9f7c0(a1) + 0x6e68);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406d3bd0(v1->f0x24_32, 0x2e90c5d5);
}
