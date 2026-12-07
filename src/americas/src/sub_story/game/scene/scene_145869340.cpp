#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145869340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146682f50::vf4()
{
    void *v1;
    uint32_t v2, v5, v8, v9;
    uint64_t v3, v4, v6, v10;
    struct s_145869340_32 *v7;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v1)) + v4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b8;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b8;
            v10 = v7->f0x0_64;
            if (v10 != 0) {
                this->vt->vf15(this, v10 + (uint32_t)v6 * v7->f0x8_32);
            }
        continue_b8:
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    return;
}
