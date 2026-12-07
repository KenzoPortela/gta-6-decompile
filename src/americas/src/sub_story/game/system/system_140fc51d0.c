#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fc51d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_140fc5260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_140fc51d0(struct s_140fc51d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_140fc51d0_32 *v2;
    struct s_140fc51d0_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fc51d0_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xf4c_32;
    if (v3 > 20 || !(((uint32_t)0x1005a4 >> (v3 & 0x1f)) & 1)) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    v5 = (struct s_140fc51d0_33 *)sub_1450572a0(v1);
    if (v5 != NULL) {
        v6 = (uint8_t)sub_1409d6b40(v5->f0xec_32, v5->f0xf0_64) ^ 1;
    } else {
        v6 = 1;
    }
    sub_140fc5260(a1, (uint8_t)(v6 & v4), a2); return;
}
