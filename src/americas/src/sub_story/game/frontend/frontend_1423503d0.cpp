#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423503d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_1461a9ca0 *sub_1423503d0(struct s_1423503d0_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint64_t v2;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 32));
    if (a1->f0x1f2_16 != 0) {
        v2 = a1->f0x1e8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)a1 + 32)))->dtor();
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}
