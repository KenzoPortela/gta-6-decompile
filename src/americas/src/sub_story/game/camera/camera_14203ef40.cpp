#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ef40.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *class_146484b60::sub_14203ef40(struct s_1400704c0_1 *a2)
{
    struct class_146484b60 *self = this;
    uint32_t v1;
    struct class_146484b60 *v2;
    uint64_t v3;
    struct class_146600350 *v4;

    v1 = self->f0x1c_32;
    if (v1 == 0) {
        return ((char *)((void *)self)) + 8;
    }
    v2 = (struct class_146484b60 *)self->f0x20_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        v4 = (struct class_146600350 *)(uint64_t)v2->vt;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a2) != 0) break;
        if (v3 == 24) {
            return ((char *)((void *)self)) + 8;
        }
        v2 = ((struct class_146484b60 *)(((char *)((void *)v2)) + 24));
        v3 = v3 - 24;
    }
    self = v2;
    return ((char *)((void *)self)) + 8;
}
