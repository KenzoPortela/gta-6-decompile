#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"

struct class_146661d20 *class_146661d20::ctor(float a2)
{
    int32_t v1, v3;
    uint32_t v2;

    this->vt = ((struct class_146661d20_vtbl *)((void *)&g_146661d20));
    this->f0x8_32 = 0x1010101;
    this->f0xc_8 = 1;
    this->f0x18_32 = 0;
    this->f0x10_64 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 28)));
    this->f0x24_32 = as_u32(a2);
    this->f0x28_32 = as_u32(a2);
    this->f0x2c_64 = 0xbf800000;
    this->f0x34_32 = 0;
    v1 = this->f0x18_32;
    if (v1 <= 4) {
        v2 = this->f0x10_32;
        v3 = v2 == 4 ? 0 : v2 + 1;
        *(uint8_t *)(((char *)((void *)this)) + v3 + 8) = 0;
        this->f0x10_32 = v3;
        this->f0x18_32 = v1 + 1;
    }
    return this;
}
