#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411ca790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"

uint64_t class_1463093a0::vf13(struct s_1400189b0_35 *a2, uint8_t a3)
{
    return ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf13(a2, a3);
}

uint64_t class_14630aa00::vf13(struct s_1400189b0_35 *a2, uint8_t a3)
{
    uint32_t v1, v2, v7, v8;
    void *v3, *v6;
    uint64_t v4;
    struct s_1411ca7a0_32 *v5;
    uint32_t local_1c;

    VCALL(a2, 4)(a2, &local_1c);
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_1c;
    v3 = (void *)this->f0x28_64;
    v4 = v2 % v1;
    v5 = ((struct s_1411ca7a0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
    for (;;) {
        if (v5 == NULL) break;
        if (v5->f0x0_32 != v2) goto continue_1411ca7e3;
        v6 = (void *)v5->f0x8_64;
        if (a3 == 1 || v6 == NULL) {
            return (uint64_t)v6;
        }
        v7 = *(uint32_u *)(VCALL(v6, 5)(v6, v4, v1, v3)   + 16);
        v8 = a2->f0x10_32;
        if (v7 != v8 && (a3 == 2 || ((v8 == 0) | (v7 == 0)) == 0)) break;
        return (uint64_t)v6;
    continue_1411ca7e3:
        v5 = (struct s_1411ca7a0_32 *)v5->f0x10_64;
    }
    return 0;
}
