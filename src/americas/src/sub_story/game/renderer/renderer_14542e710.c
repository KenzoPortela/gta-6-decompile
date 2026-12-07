#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14542e710.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/control/control_1453558e0.h"

void sub_14542e710(struct s_14542e710_0 *a1)
{
    void *v1, *v5, *v17;
    uint64_t v2, v6, v7, v8, v12, v13;
    struct s_14542e710_32 *v3;
    uint16_t v4, v11;
    int32_t v9, v19;
    uint32_t v10, v16, v18;
    struct s_14542e710_34 *v14;
    struct s_14542e710_35 *v15;
    uint8_t local_54[20];

    if (a1->f0x1b0_16 == 0) {
        return;
    }
    v1 = (void *)(((uint64_t)a1 + 223) & 0xfffffffffffffff0);
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x1a8_64 + ((uint64_t)(uint32_t)v2 << 3));
        v4 = v3->f0x8_16;
        if (v4 != 0) {
            v5 = (void *)v3->f0x0_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(v5 + v7) + 60;
                if (*(uint8_t *)v8 == 1) {
                    v3->f0x3c_32 = v3->f0x3c_32 - 1;
                    *(uint8_t *)v8 = 0;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v9 = v3->f0x3c_32;
        if (v9 < 1) {
            if ((uint8_t)sub_1453559a0(v3) != 0) {
                v10 = v3->f0x38_32;
                v3->f0x38_32 = v10 - 1;
                if (v10 == 1) {
                    v11 = v3->f0x8_16;
                    if (v11 != 0) {
                        v12 = v3->f0x0_64;
                        *(uint64_u *)&local_54[12] = (uint32_t)v11 << 3;
                        *(uint64_u *)&local_54[4] = v12;
                        v13 = 0;
                        do {
                            v14 = *(ptr_u *)(*(uint64_u *)&local_54[4] + v13);
                            v14->f0x3c_8 = 0;
                            ((fn_t)a1->f0x120_64)(v1, v14->f0x38_32);
                            v13 = v13 + 8;
                        } while (*(uint64_u *)&local_54[12] != v13);
                    }
                    v15 = (struct s_14542e710_35 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v3->f0x34_32);
                    v16 = v15->f0x8_32;
                    sub_144da2470(v16, v15->f0xc_32, local_54, v3->f0x34_32);
                    sub_144d9ed60(v16, *(uint32_u *)local_54);
                    v3->f0x38_32 = 0;
                    sub_144fefc30((void *)v3 + 48);
                    v3->f0x3c_32 = 0;
                    v17 = (void *)a1->f0x1a8_64;
                    v18 = a1->f0x1b0_32 - 1;
                    a1->f0x1b0_16 = v18;
                    *(uint64_u *)(v17 + ((uint64_t)((uint32_t)v2 & 0xffff) << 3)) = *(uint64_u *)(v17 + ((uint64_t)(v18 & 0xffff) << 3));
                    v2 = (uint32_t)(v2 - 1);
                    goto continue_b8;
                }
            }
        } else {
            v3->f0x3c_32 = v9 - 1;
        }
    continue_b8:
        v19 = (uint32_t)v2 + 1;
        v2 = (uint32_t)v19;
    } while (v19 < a1->f0x1b0_16);
    return;
}
