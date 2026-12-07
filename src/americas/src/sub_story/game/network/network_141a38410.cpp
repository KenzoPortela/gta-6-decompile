#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a38410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_141a383f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146397170::vf1()
{
    struct class_146397170 *self = this;
    void *v1, *v3, *v7, *v9, *v11;
    uint32_t v2, v8;
    uint64_t v4, v6;
    struct s_141a38410_33 *v5;
    uint8_t v10;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (void *)self->f0x18_64;
    v2 = self->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        local_50 = (uint64_t)self;
        v4 = (uint64_t)v2 << 2;
        v5 = ((struct s_140aec460_34 *)(*(ptr_u *)v3));
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (*(uint32_u *)v7 == 0) goto continue_b7;
            sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
            v8 = *(uint32_u *)v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v5->f0x1458_32 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v9)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_58 = v5->f0x1470_64;
                if (v10 == 0) {
                    sub_1455db994();
                }
                v11 = (void *)local_58;
            } else {
                v11 = (void *)v5->f0x1470_64;
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v11)) + 5512)), v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v5->f0x1458_32 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
            sub_140644920(((struct s_140005030_32 *)(local_48)));
        continue_b7:
            v6 = v6 + 4;
        } while (v4 != v6);
        self = (struct class_146397170 *)local_50;
        v1 = (void *)self->f0x18_64;
    }
    self->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x18_64 = 0;
    self->f0x10_32 = 0;
    self->f0x8_32 = 0;
    return 0;
}
