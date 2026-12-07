#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cb040.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

int8_t sub_1420cb040(struct s_1420cb040_0 *a1)
{
    struct s_1420cb040_33 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0), 0)) {
            v1 = *(ptr_u *)(sub_144e7b570(a1) + 56);
            if (v1 != NULL) {
                v2 = sub_141736980(v1->f0x14_32, v1->f0x18_64, 0);
                return (uint32_t)v2 != -1;
            }
        }
    }
    return 0;
}
