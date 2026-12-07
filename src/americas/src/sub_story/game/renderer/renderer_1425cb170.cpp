#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb170.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"

void class_146202ad0::vf2()
{
    uint32_t v1;
    struct s_140136e90_0 *v2;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_140136e90_0 *)this->f0x10_64;
        v3 = (uint64_t)v1 * 224;
        do {
            sub_140136e90(v2);
            v2 = ((struct s_140136120_0 *)(((char *)((void *)v2)) + 224));
            v3 = v3 - 224;
        } while (v3 != 0);
    }
    this->f0xc_32 = 0;
    return;
}
