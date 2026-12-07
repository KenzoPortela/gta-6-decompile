#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14379bf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int32_t class_14650b340__vf5(uint64_t a1, struct s_14379bf70_1 *a2)
{
    uint64_t rsi;
    struct s_14379bf70_32 *v1;
    uint32_t v2;
    struct s_14379bf70_34 *v3;

    v1 = (struct s_14379bf70_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rsi & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14379bf70_34 *)sub_1407f0910(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616));
        if (v3 != NULL) {
            v2 = (uint8_t)(((v3->f0x909_8 & 1) == 0) + 1);
        }
    }
    return v2;
}
