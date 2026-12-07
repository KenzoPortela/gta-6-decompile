#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_14305b820.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"

int32_t class_1463bf710::vf35()
{
    uint64_t v1, v3, v6, v11;
    uint32_t v2, v4, v5, v8, v9;
    struct s_145d28050_32 *v7;
    void *v10;

    if ((uint8_t)sub_14581dd40(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x130_32) == 0) {
        return 8;
    }
    v1 = this->f0x10_64;
    if (v1 == 0) {
        return 8;
    }
    v2 = this->f0x158_32;
    if (v2 == 0) {
        return 8;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint32_u *)(((char *)((void *)this)) + (v3 << 2) + 348);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b6;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b6;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b6;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b6;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b6;
        v11 = ((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156))));
        if (v11 == v1) {
            return 0;
        }
        if (v11 != 0) goto continue_b6;
        if ((uint8_t)sub_14305b820(this) != 0) {
            return 2;
        }
        v4 = this->f0x158_32;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 8;
}
