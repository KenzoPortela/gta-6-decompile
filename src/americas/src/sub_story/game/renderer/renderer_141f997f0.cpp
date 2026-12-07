#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f997f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_146209560::vf2()
{
    void *v1, *v3, *v6;
    int32_t v2, v5;
    int64_t v4;
    v256_t v7;

    v1 = ((char *)((void *)this)) + 336;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x14c_32;
    if (v2 > 0) {
        v3 = ((char *)((void *)this)) + 8;
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v4 << 1) + 300) << 4) + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x14c_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    v7 = *(v256_t *)&g_14615c000;
    this->f0x14c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v7;
    this->f0x128_16 = 16;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
