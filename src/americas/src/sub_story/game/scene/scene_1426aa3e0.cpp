#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa3e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0740::vf2()
{
    int32_t v1, v4, v7, v10;
    void *v2, *v5, *v6, *v8, *v11;
    int64_t v3, v9;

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
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v7 = this->f0xd4_32;
    if (v7 >= 1) {
        v8 = ((char *)((void *)this)) + 128;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v9 << 1) + 204) << 4) + 8);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
                v10 = this->f0xd4_32;
            }
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    this->f0xd4_32 = 0;
    this->f0xc0_64 = 0x3000200010000;
    this->f0xc8_16 = 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v6)))));
}
