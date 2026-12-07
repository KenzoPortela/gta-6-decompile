#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1446155f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/frontend/frontend_1446154b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_146648dc8 *sub_1446155f0(void)
{
    struct class_146648dc8 *v1;

    v1 = (struct class_146648dc8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)v1))->ctor();
        v1->vt = ((struct class_146648dc8_vtbl *)((void *)&g_146648dc8));
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
    }
    return v1;
}

void sub_144615640(uint64_t a1, struct class_146648dc8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)a2))->ctor();
        a2->vt = ((struct class_146648dc8_vtbl *)((void *)&g_146648dc8));
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
    }
    return;
}

struct class_146648dc8 *class_146648dc8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146648dc8_vtbl *)((void *)&g_146648dc8));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_146648dc8_vtbl *)((void *)&g_146641dc8));
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
