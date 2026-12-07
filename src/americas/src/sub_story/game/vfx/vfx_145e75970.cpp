#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75970.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_141b4c060.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"

int32_t class_1466857a0::vf48()
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6;
    void *v3;
    struct s_145e75970_32 *v7;
    struct s_145e75970_33 *v8;
    uint8_t local_4c[12];

    v1 = this->sub_141b4c060();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf66)(this, 0)   != 0) {
        if ((uint32_t)v1 == 0) {
            return 0;
        }
    } else if ((uint32_t)v1 == 0 || this->f0x108_32 != 1) {
        return 0;
    }
    v2 = this->f0x414_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x418_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((struct s_145e75970_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v7 == NULL) goto continue_b12;
        v8 = (struct s_145e75970_33 *)v7->f0x8_64;
        if (v8->f0x10_64 == 0) goto continue_b12;
        if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v7)) + 32))) == 0) {
            sub_144885d40(((struct s_1401807d0_0 *)(local_4c)), v8->f0x10_64, v8->f0x18_32, this);
            v7->f0x28_32 = *(uint32_u *)&local_4c[8];
            v7->f0x20_64 = *(uint64_u *)local_4c;
            if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v7)) + 32))) == 0) {
                return 5;
            }
            v6 = 2;
        } else {
            v6 = (uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)v7)) + 32))) == 0 ? 2 : v6;
        }
    continue_b12:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v6;
}
