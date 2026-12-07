#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d37da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/peds/peds_142d37d40.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"

uint64_t class_146373af0::vf8(uint64_t a2, struct s_140004ce0_1 *a3)
{
    struct s_140069300_1 *v1;
    uint64_t v2;

    v1 = (struct s_140069300_1 *)sub_142d35050(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 != NULL) {
        v2 = sub_14439df40(this->f0x28_32);
        if (v2 == 0) {
            v1 = (struct s_140069300_1 *)v2;
        } else {
            v1 = (struct s_140069300_1 *)sub_14111b630(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), v2, v1, 16, 0);
        }
    }
    return (uint64_t)v1;
}
