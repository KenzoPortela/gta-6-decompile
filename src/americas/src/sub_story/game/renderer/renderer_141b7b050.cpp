#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b050.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"

struct class_14620aa30 *class_14620aa30::vf1()
{
    struct s_141b7b050_16 *v1;
    uint8_t v2, v3, v4, v5;

    v1 = (struct s_141b7b050_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14620aa30 *)((struct class_14620aa30 *)v1))->ctor(((struct s_14026d4b0_1 *)(((char *)((void *)this)) + 160)));
        v1->f0xe0_32 = this->f0xe0_32;
        v2 = (v1->f0xe4_8 & 0xfe) | (this->f0xe4_8 & 1);
        v1->f0xe4_8 = v2;
        v3 = (v2 & 0xfd) | (this->f0xe4_8 & 2);
        v1->f0xe4_8 = v3;
        v4 = (v3 & 0xfb) | (this->f0xe4_8 & 4);
        v1->f0xe4_8 = v4;
        v5 = (v4 & 0xf7) | (this->f0xe4_8 & 8);
        v1->f0xe4_8 = v5;
        v1->f0xe4_8 = (v5 & 0xef) | (this->f0xe4_8 & 0x10);
    }
    return v1;
}
