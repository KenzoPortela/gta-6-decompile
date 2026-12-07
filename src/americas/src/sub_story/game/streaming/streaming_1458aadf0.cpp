#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aadf0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/physics/physics_1413b8880.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/network/network_141bc1ba0.h"
#include "americas/src/sub_story/game/peds/peds_141bdca40.h"
#include "americas/src/sub_story/game/frontend/frontend_142345730.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461bd750::vf16(void *a2)
{
    struct class_1461bd750 *self = this;
    struct s_1458aadf0_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    if ((void *)&self->f0x160_64 != a2) {
        return;
    }
    v1 = (struct s_1458aadf0_32 *)sub_1458aae70(sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64))));
    if (v1 == NULL) {
        return;
    }
    sub_1413b8950(((struct s_140040120_33 *)(v1->f0x88_64)), v1->f0x198_64, &local_20);
    if (self->f0x3c_8 == 1) {
        v2 = local_20;
        if (v2 != 0) {
            if (v2 == self->f0x160_64) {
                return;
            }
            sub_1458aaeb0(self);
            return;
        }
    }
    sub_141bdca40(v1, self->f0x160_64);
    return;
}

void *sub_1458aae70(void *a1)
{
    uint8_t local_14[4];

    sub_141bc1ba0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_1458aaeb0(struct class_1461bd750 *a1)
{
    void *v1;
    struct s_141601e80_0 *v2;
    uint8_t local_28[16];

    v1 = ((char *)((void *)a1)) + 336;
    sub_141a346c0(((struct s_14148ff70_34 *)(v1)));
    v2 = (struct s_141601e80_0 *)sub_141a347f0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    sub_141601e80(v2, ((struct s_14148ff70_34 *)(local_28)), a1->f0x168_32, ((char *)((void *)a1)) + 64, 0);
    sub_141601c10(((struct s_14148ff70_34 *)(v1)), ((struct s_140057970_32 *)(local_28)));
    return;
}
