#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t sub_141885ae0(struct s_14020cc20_0 *a1)
{
    struct s_141885ae0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_141885ae0_32 *)sub_14020cc20(a1);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (uint8_t)sub_144e52850(v2) ^ 1;
        v4 = sub_141885b20(v2, v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141885b20(uint32_t a1, uint8_t a2)
{
    struct s_141885b20_32 *v1, *v3;
    uint8_t v2, v4;

    v1 = (struct s_141885b20_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (struct s_141885b20_32 *)sub_1452dd690(v1->f0x650_64);
        v4 = v3 != NULL;
        v2 = v4;
        if ((a2 & v4) != 1) {
            return (v1 != NULL) & v2;
        }
        if (v3->f0x18_64 != 0) {
            for (;;) {
                v3 = (struct s_141885b20_32 *)v3->f0x18_64;
                v2 = v3 != NULL;
                if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) == 398) {
                    return (v1 != NULL) & v2;
                }
            }
        }
        v2 = 1;
    }
    return (v1 != NULL) & v2;
}
