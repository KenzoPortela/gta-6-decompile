#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c2040.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/network/network_141b86a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/network/network_145881f00.h"

void sub_1421c2040(struct s_1421c2040_0 *a1, void *a2)
{
    void *v1, *v4;
    struct s_1421c2040_32 *v2;
    int32_t v3;
    uint8_t local_160[312];

    v1 = ((char *)(a2)) + 4;
    v2 = (struct s_1421c2040_32 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), v1, ((void *)(&g_14678d1bb)), 1);
    if (v2 != NULL) {
        v3 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v2->f0x0_64, v2->f0x8_64);
        if (a1->f0x10_64 >= (uint64_t)v3) {
            v4 = (void *)sub_144f97130((int64_t)v3);
            if (v4 != NULL) {
                if ((uint32_t)sub_1451d2260(v2, v4, (uint32_t)v3) == (uint32_t)v3) {
                    ((struct class_14655d520 *)((struct class_14655d520 *)local_160))->ctor(*(uint32_u *)a2, 1, 200, ((uint64_t)(v4)), v3, ((uint64_t)(v1)), 0, 0, 0);
                    sub_141b86a60(((struct class_14655d520 *)(local_160)));
                    ((struct class_14655d4c0 *)((struct class_14655d4c0 *)local_160))->dtor();
                    sub_144d9c130(((uint64_t)(v4)));
                    sub_140048b50(v2);
                    return;
                }
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        sub_140048b50(v2);
    }
    ((struct class_14655d520 *)((struct class_14655d520 *)local_160))->ctor(*(uint32_u *)a2, 0, 404, 0, 0, ((uint64_t)(v1)), 0, 0, 0);
    sub_141b86a60(((struct class_14655d520 *)(local_160)));
    ((struct class_14655d4c0 *)((struct class_14655d4c0 *)local_160))->dtor();
    return;
}
