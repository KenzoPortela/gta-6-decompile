#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2df0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

void class_14639aa60::sub_1453d2df0(uint8_t a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1453d2df0_32 *v4;
    int64_t v8;

    this->f0x98_32 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = this->f0xc8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0xc0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1453d2df0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)v4)) + 8)), 0);
        v4 = (struct s_1453d2df0_32 *)v4->f0x30_64;
        if (v4 != NULL) continue;
        v5 = this->f0xc8_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)this->f0xc0_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_1453d2df0_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}
