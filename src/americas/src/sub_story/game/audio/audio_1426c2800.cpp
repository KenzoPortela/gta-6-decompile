#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c2800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b98d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146277f00::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1426c2800_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1426c2800_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return v2;
    }
    v4 = sub_144ef6280(v3->f0x9c_32);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 38) & 2) != 0) {
            v2 = 0;
        } else {
            v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v4 + 178) & 2) == 0);
        }
    }
    return v2;
}
