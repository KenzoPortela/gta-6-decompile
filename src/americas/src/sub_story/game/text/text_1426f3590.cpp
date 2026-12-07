#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f3590.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1426f3550.h"

struct class_146223130 *class_146223130::vf1()
{
    struct s_1426f3590_16 *v1;
    uint8_t v2, v3, v4, v5;

    v1 = (struct s_1426f3590_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146223130 *)((struct class_146223130 *)v1))->ctor(this->f0xa0_32);
    }
    sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_1462239f0 *)(v1)));
    v2 = (v1->f0xa4_8 & 0xfe) | (this->f0xa4_8 & 1);
    v1->f0xa4_8 = v2;
    v3 = (v2 & 0xfd) | (this->f0xa4_8 & 2);
    v1->f0xa4_8 = v3;
    v4 = (v3 & 0xfb) | (this->f0xa4_8 & 4);
    v1->f0xa4_8 = v4;
    v5 = (v4 & 0xf7) | (this->f0xa4_8 & 8);
    v1->f0xa4_8 = v5;
    v1->f0xa4_8 = (v5 & 0xef) | (this->f0xa4_8 & 0x10);
    return v1;
}
