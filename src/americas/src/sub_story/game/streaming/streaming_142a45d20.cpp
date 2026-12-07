#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a45d20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b30.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"

uint64_t class_14631a7b0::vf1(void *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[28];

    v1 = *(uint32_u *)a2;
    if (v1 == 0x32c18355) {
        v2 = (void *)this->f0x10_64;
        if (v2 == NULL) {
            v3 = 32;
        } else {
            *(uint32_u *)&local_40[24] = 0;
            v4 = this->f0x28_64;
            *(ptr_u *)local_50 = (void *)&g_146316570;
            *(uint64_u *)&local_50[8] = v4;
            sub_145414e30(((struct s_140003730_35 *)(local_40)), local_50);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2, local_40, __noarg, &g_146316570)   != 0) {
                v3 = 24;
            } else {
                v3 = 32;
            }
        }
        v5 = *(ptr_u *)(((char *)((void *)this)) + v3);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            local_54 = *(uint32_u *)a2;
            v6 = VCALL(v5, 1)(v5, &local_54, v3);
        }
    } else if (v1 != 0xcbf1c808) {
        v6 = v1 != 0xcc79c11d ? 0 : (uint64_t)this;
    } else {
        v6 = (uint64_t)this + 8;
    }
    return v6;
}
