#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144562c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562d60.h"

int32_t class_146630ea0::vf4(struct s_140181130_1 *a2)
{
    struct s_144562d60_0 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_144562d60_0 *)this->f0x48_64;
    if (v1 == NULL) {
        this->f0x20_8 = 0;
    } else {
        v2 = (uint8_t)sub_144562d60(v1);
        this->f0x20_8 = v2;
        if (v2 != 0) {
            return sub_140181130(((struct class_146630e60 *)(this)), a2, ((struct s_140181130_2 *)(((char *)((void *)this)) + 40)), ((struct s_140181130_3 *)(((char *)((void *)this)) + 104)));
        }
    }
    this->f0x28_64 = a2->f0x0_64;
    this->f0x68_64 = a2->f0x8_64;
    v3 = a2->f0x10_32 & 0x7fffffff;
    this->f0x10_32 = v3;
    return v3;
}
