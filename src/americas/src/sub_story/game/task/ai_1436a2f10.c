#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819af0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void class_1464dc950__vf63(uint64_t a1, struct s_1436a2f10_1 *a2)
{
    struct s_1436a2f10_32 *v1;
    void *v2;

    v1 = (struct s_1436a2f10_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10a0_64;
        if (v2 != NULL) {
            sub_143819af0(v2 + 0x2b40, 0xa395b45a, 0xffffffff); return;
        }
    }
    return;
}
