#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa5d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0740::vf7()
{
    int32_t v1, v4;
    void *v2, *v5, *v6, *v7, *v9;
    int64_t v3, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x5c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 84) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x5c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    this->f0x5c_32 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v6 = ((char *)((void *)this)) + 216;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    if ((int32_t)this->f0xd4_32 > 0) {
        v7 = ((char *)((void *)this)) + 128;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v8 << 1) + 204) << 4) + 8);
            if (v9 != NULL) {
                if (this->vt->vf1(this, v9, 1)   != (uint64_t)v9) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v8 = v8 + 1;
            if (v8 >= (int32_t)this->f0xd4_32) break;
        }
    }
    this->f0xd4_32 = 0;
    this->f0xc0_64 = 0x3000200010000;
    this->f0xc8_16 = 4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v6)))));
}
