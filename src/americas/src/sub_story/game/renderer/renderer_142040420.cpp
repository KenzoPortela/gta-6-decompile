#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

uint64_t class_1464cf1d0::vf14()
{
    struct s_142040420_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = 1;
            if ((*(uint8_t *)(v2 + 155) & 2) != 0 || (*(uint8_t *)(v2 + 295) & 2) != 0) {
                v4 = this->f0xd4_32 & 4;
                return ((uint64_t)(v4 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 2) | v3);
            }
        }
    }
    v3 = 0;
    v4 = this->f0xd4_32 & 4;
    return ((uint64_t)(v4 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 2) | v3);
}
