#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4420.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_1443b4420(struct s_1443b4420_0 *a1)
{
    struct s_1443b4420_32 *v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1443b4420_32 *)a1->f0x40_64;
        v2 = 1;
        if (v1 == NULL) {
            if (a1->f0x50_64 != 0) {
                return v2;
            }
        } else if (v1->f0x24_8 != 0) {
            return v2;
        }
    }
    return 0;
}
