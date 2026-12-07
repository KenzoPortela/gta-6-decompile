#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140feca80.h"
#include "americas/src/sub_story/game/network/network_141a18440.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ea50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146500730 *sub_140feca80(struct s_141a18440_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500730 *v1;

    v1 = (struct class_146500730 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146500730 *)(v1))->ctor(a4);
        v1->f0x28_32 = (uint32_t)sub_141a18440(a1);
    }
    return v1;
}
