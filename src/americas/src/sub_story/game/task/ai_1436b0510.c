#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b0510.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1464b8eb0__vf56(uint64_t a1, void *a2)
{
    struct s_1436b0510_33 *v1;
    struct s_140632300_0 *v2;
    uint32_t v3;

    v1 = (struct s_1436b0510_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    v2 = (struct s_140632300_0 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 16, 0);
    if (v2 == NULL) {
        v3 = 65;
    } else {
        v3 = (uint8_t)sub_140632300(v2) != 0 ? (uint32_t)1 : 318;
    }
    return v3;
}
