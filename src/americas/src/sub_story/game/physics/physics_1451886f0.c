#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451886f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void sub_1451886f0(struct s_1451886f0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 0x2ff8;
    v2 = a1->f0x414c_32;
    if (a1->f0x3000_32 == 0) {
        if (v2 != 0) {
            memset(v1, 0, v2);
            a1->f0x3000_32 = v2;
        }
    } else if (v2 != 0) {
        memset(v1, 0, v2); return;
    }
    return;
}
