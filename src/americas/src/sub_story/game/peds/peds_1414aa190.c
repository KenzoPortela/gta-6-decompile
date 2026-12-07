#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aa190.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/physics/physics_144fce050.h"

void sub_1414aa190(struct s_1414aa190_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return;
    }
    if (a1->f0x130_32 != a2) {
        if (a1->f0x148_32 != a2) {
            if (a1->f0x160_32 != a2) {
                if (a1->f0x178_32 != a2) {
                    return;
                }
                v1 = (void *)a1 + 376;
                v2 = 3;
            } else {
                v1 = (void *)a1 + 352;
                v2 = 2;
            }
        } else {
            v1 = (void *)a1 + 328;
            v2 = 1;
        }
    } else {
        v1 = (void *)a1 + 304;
        v2 = 0;
    }
    *(uint32_u *)v1 = 0;
    *(uint32_u *)((void *)a1 + (v2 << 2) + 408) = 0;
    sub_144fce050(a1); return;
}
