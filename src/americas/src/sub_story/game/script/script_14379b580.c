#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14379b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14650b520__vf5(uint64_t a1, struct s_14379b580_1 *a2)
{
    uint64_t rsi;
    struct s_14379b580_32 *v1;
    uint32_t v2;
    struct s_14379b580_33 *v3;

    v1 = (struct s_14379b580_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rsi & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14379b580_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (uint8_t)((v3->f0x5f0_64 == 0) + 1);
        }
    }
    return v2;
}
