#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d970.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/physics/physics_142bb5930.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int8_t sub_143c2d970(struct s_143c2d970_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 != NULL) {
        if (VCALL(a1, 21)(a1)   != 0) {
            v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
            if (v1 != NULL) {
                v2 = sub_142bb5930(v1, a2);
                if (v2 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
