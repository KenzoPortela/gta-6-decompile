#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1436dcb90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_14619ce68::sub_1436dcb90(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1436dcb90_32 *v3;
    uint64_t v4;
    bool v5;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xf70_32;
    if (v2 != 0) {
        v3 = ((struct s_1436dcb90_32 *)(*(ptr_u *)(this->f0xf68_64 + ((uint64_t)(a2 % v2) << 3))));
        v4 = 0;
        for (;;) {
            if (v3 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v4;
            }
            v5 = v3->f0x0_32 == a2;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v4;
            }
            v3 = (struct s_1436dcb90_32 *)v3->f0x120_64;
        }
    }
    v4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}
