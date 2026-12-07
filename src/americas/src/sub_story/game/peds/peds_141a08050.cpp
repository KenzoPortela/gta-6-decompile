#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a08050.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_14142e680.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"

int8_t class_14652df90::vf7(struct s_14003d350_38 *a2)
{
    struct s_141a08050_32 *v1;
    uint32_t v2, v3;
    struct s_141a08050_33 *v4;
    uint8_t v5;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_141a08050_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a2);
    if (v1 != NULL) {
        v2 = v1->f0x1b8_32;
        if (v2 < this->f0x6165_8) {
            v3 = v1->f0x90_32;
            v4 = (struct s_141a08050_33 *)sub_14142e680(((struct s_1405e53a0_0 *)(this)), v2);
            v5 = 1;
            if (v3 < v4->f0x8_16) {
                return v5;
            }
        }
    }
    return 0;
}
