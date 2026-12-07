#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14573cb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/control/control_1412140a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"

void sub_14573cb50(uint32_t a1, struct s_14573cb50_1 *a2, uint8_t a3)
{
    void *v1, *v5;
    int32_t v2, v8;
    uint32_t v3;
    struct s_14573cb50_32 *v4;
    uint64_t v6, v7;
    struct s_14573cb50_33 *v9;

    if (a1 == 0) {
        return;
    }
    v1 = (void *)a2 + (uint64_t)a1 * 24;
    for (;;) {
        v2 = a2->f0x0_32;
        v3 = a2->f0xc_32;
        if (v3 != 0) {
            if (v2 >= 0) {
                if (v2 < *(uint16_u *)&g_14a951d10) {
                    v4 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint32_t)v2 << 3));
                    if (v4 != NULL) {
                        v5 = (void *)a2->f0x10_64;
                        v6 = (uint64_t)v3 << 2;
                        v7 = 0;
                        do {
                            v8 = *(uint32_u *)(v5 + v7);
                            if (v8 < 0 || v8 >= v4->f0x8_16) goto continue_b15;
                            v9 = *(ptr_u *)(v4->f0x0_64 + ((int64_t)v8 << 3));
                            if (v9 != NULL && v9->f0x5d_8 != a3) {
                                sub_1417e2ae0(v9, a3);
                            }
                        continue_b15:
                            v7 = v7 + 4;
                        } while (v6 != v7);
                    }
                }
            }
        } else {
            sub_1411207d0((uint32_t)v2, a3);
        }
        a2 = (void *)a2 + 24;
        if (a2 == v1) break;
    }
    return;
}
