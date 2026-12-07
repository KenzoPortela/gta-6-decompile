#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142062df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t class_146517ad0::vf35()
{
    struct s_142062df0_32 *v1;
    uint32_t v2, v11, v13;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v12;
    struct s_142062df0_33 *v7;
    uint8_t local_138[296];

    v1 = (struct s_142062df0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = this->f0x68_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)this)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 != 0) {
                for (;;) {
                    v7 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 24)));
                    if ((v7->f0xd0_32 & 0x7ff) == 114) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b14;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b14:
                    if (v5 == 0) goto L_b17;
                }
                if ((v7->f0x59c_8 & 0x20) != 0) {
                    return 2;
                }
            }
        }
    L_b17:
        v11 = v1->f0x9c_32;
        v12 = sub_144da28f0(v11);
        v13 = (uint64_t)(uint8_t)sub_144e725b0(v11) * 5;
        v2 = (uint8_t)v12 == 0 ? v13 : 5;
    }
    return v2;
}
