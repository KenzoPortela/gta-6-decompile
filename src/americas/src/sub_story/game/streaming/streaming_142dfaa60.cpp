#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfaa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/task/ai_142ddc300.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb950.h"
#include "americas/src/sub_story/game/scene/scene_142dfbaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t class_14637e0e0::vf17(struct s_1400ff690_0 *a2, struct s_1400016d0_33 *a3)
{
    struct s_145224ba0_1 *v1;
    uint32_t v2;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 == NULL) {
        return sub_142ddc300(this, a2);
    }
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    v1 = (struct s_145224ba0_1 *)sub_142dfb950(this, &local_58, 3.4028235e38f);
    if (v1 == NULL) {
        v2 = this->f0x228_32;
        if (v2 == 1) {
            if ((uint32_t)sub_141fddbe0(this) == 0) {
                return sub_142ddc300(this, a2);
            }
            v1 = (struct s_145224ba0_1 *)sub_142dfbca0(this, local_5c, 1);
        } else {
            if (v2 != 0) {
                return sub_142ddc300(this, a2);
            }
            v1 = (struct s_145224ba0_1 *)sub_142dfbaa0(this, a3);
        }
        if (v1 == NULL) {
            return sub_142ddc300(this, a2);
        }
        sub_145118560(((struct s_1401013c0_1 *)(a2)));
    } else {
        sub_145118560(((struct s_1401013c0_1 *)(a2)));
    }
    return sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v1, 0);
}
