#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"

uint64_t sub_140a8a5a0(struct s_14504fd40_0 *a1)
{
    struct s_1453cdb30_0 *v1;

    v1 = (struct s_1453cdb30_0 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1453cdb30(v1, 0x6ee79a66);
}
