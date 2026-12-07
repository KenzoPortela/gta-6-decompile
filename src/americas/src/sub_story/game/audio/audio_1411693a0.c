#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"

int8_t sub_1411693a0(uint32_t a1, uint32_t a2)
{
    struct s_1411693a0_32 *v1;
    struct s_1411693a0_33 *v2;

    v1 = (struct s_1411693a0_32 *)sub_14038fb50(a1);
    v2 = (struct s_1411693a0_33 *)sub_1408fe800(v1->f0x40_32, v1->f0x58_8);
    if (v2 != NULL) {
        if ((v2->f0xb0_64 >> ((uint64_t)a2 & 0x3f)) & 1) {
            return 1;
        }
    }
    return 0;
}
