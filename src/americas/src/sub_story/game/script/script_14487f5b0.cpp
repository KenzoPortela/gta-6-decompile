#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487f5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/network_14597d360.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

void class_1466865e0::vf42(uint32_t a2, uint32_t a3)
{
    struct s_14487f5b0_32 *v1;
    struct s_14597d370_0 *v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_14487f5b0_32 *)sub_145ec0e50(this->f0x108_32);
    if (v1 != NULL) {
        v2 = (struct s_14597d370_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a3, 0);
            sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), a2, 0);
            sub_14597d370(v2, local_30, local_28);
        }
    }
    return;
}
