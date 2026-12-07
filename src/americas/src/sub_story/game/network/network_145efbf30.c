#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efbf30.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16250.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/scene/scene_142ae49b0.h"
#include "americas/src/sub_story/game/scene/scene_142ae4a20.h"
#include "americas/src/sub_story/game/scene/scene_142ae4a80.h"
#include "americas/src/sub_story/game/scene/scene_142ae4af0.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"

void sub_145efbf30(struct s_1416e2820_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_145efbf30_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a3 + v2);
        if (v3 != NULL) {
            if (v3->f0x8_32 != 0) {
                v4 = VCALL(v3, 1)(v3);
                if (v4 == *(uint64_u *)&g_146c24980) {
                    sub_14315d550(a1, v3->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | v3->f0x10_8, 0);
                } else {
                    v5 = VCALL(v3, 1)(v3);
                    if (v5 != *(uint64_u *)&g_146c249a0) {
                        v6 = VCALL(v3, 1)(v3);
                        if (v6 == *(uint64_u *)&g_146c249c0) {
                            sub_14315e000(a1, v3->f0x8_32, v3->f0x10_32, 0);
                        } else {
                            v7 = VCALL(v3, 1)(v3);
                            if (v7 == *(uint64_u *)&g_146c249e0) {
                                sub_14315da00(a1, v3->f0x8_32, v3->f0x10_32, 0, 0);
                            }
                        }
                    } else {
                        sub_1416e2820(a1, v3->f0x8_32, v3->f0x10_32, 0);
                    }
                }
            }
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}
