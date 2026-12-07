#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dda20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/control/control_1406b0990.h"
#include "americas/src/sub_story/game/peds/peds_140ca4f10.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_1452dda20(void)
{
    uint64_t v1, v2, v4;
    void *v3, *v9, *v10;
    uint32_t v5, v7, v12, v13, v15;
    struct s_1452dda20_32 *v6;
    uint16_t v8;
    uint8_t v11;
    bool v14;
    uint64_t local_30;

    v1 = 0;
    do {
        v2 = v1 * 376;
        v3 = (void *)g_149c4f178 + v2;
        v4 = v2 + (uint64_t)g_149c4f2e8;
        v5 = *(uint32_u *)v4;
        if (v5 == 2) {
            v6 = (struct s_1452dda20_32 *)(uint64_t)v5;
        } else {
            if (v5 != 1) {
                v7 = v5;
                goto continue_b4;
            }
            v6 = (struct s_1452dda20_32 *)sub_144da31b0(v3);
            if (v6 != NULL) {
                v8 = v6->f0xd6_16;
                if (v8 != 0xffff) {
                    v6 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0);
                    if (v6 != NULL) {
                        v9 = (void *)v6 + v8 * *(uint32_u *)&g_14ab73a8c;
                        if ((*(uint8_t *)(v9 + 1594) & 0x20) == 0) {
                            v10 = *(ptr_u *)(v9 + 800);
                            if (v10 != NULL) {
                                VCALL(v10, 17)(v10, &local_30, v3);
                                v6 = (struct s_1452dda20_32 *)local_30;
                                *(ptr_u *)(g_149c4f2e0 + v2) = v6;
                            }
                        }
                    }
                }
            }
            *(uint32_u *)v4 = 2;
        }
        v11 = *(uint8_t *)(g_149c4f2ec + v2);
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | v11;
        if ((v11 & 1) == 0) {
            *(uint32_u *)v4 = 0;
            do {
                v12 = *(uint32_u *)&g_149c60b78;
                *(uint16_u *)(g_149c60b80 + (v1 << 1)) = *(uint32_u *)&g_149c60b78;
                mfence();
                v13 = atomic_cas32((uint64_t)&g_149c60b78, v12, (uint32_t)v1);
                v14 = v12 == v13;
                v7 = v14 ? (uint64_t)v12 : (uint64_t)v13;
            } while (v12 != v13);
            v15 = atomic_add32((uint64_t)&g_149c60b7c, 0xffffffff);
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != 192);
    return v7;
}
