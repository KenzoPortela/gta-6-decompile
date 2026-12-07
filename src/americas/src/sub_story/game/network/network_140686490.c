#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int8_t sub_140686490(struct s_140686490_0 *a1, uint16_t a2)
{
    struct s_140686490_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x54_8 & 0x10) == 0), 1)) {
        if (a2 != 0) {
            v1 = *(ptr_u *)&g_14ab83d78;
            v2 = sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a2);
            if (v2 != 0) {
                v3 = 1;
                if (__builtin_expect(!!((*(uint8_t *)(v2 + 52) & 0x40) != 0 || (*(uint8_t *)(v2 + 66) & 1) != 0), 1)) {
                    return v3;
                }
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
