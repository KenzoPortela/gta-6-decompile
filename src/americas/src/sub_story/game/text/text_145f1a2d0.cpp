#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a2d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_14663f008 *class_14663f008::ctor(struct class_14663f008 *a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_14503e5b0_0 *v3;

    this->f0x8_32 = 1;
    this->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v2 = a2->f0x10_64;
    } else {
        v2 = 0;
    }
    this->f0x10_64 = v2;
    v3 = (struct s_14503e5b0_0 *)a2->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_14503e5b0(v3);
        v4 = a2->f0x18_64;
    }
    this->f0x18_64 = v4;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_32 = a2->f0x40_32;
    this->f0x44_16 = a2->f0x44_16;
    this->f0x46_8 = a2->f0x46_8;
    return this;
}
