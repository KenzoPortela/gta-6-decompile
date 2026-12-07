#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141729450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_141729080.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int32_t sub_141729450(struct s_141729450_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v9, v11;
    void *v3;
    uint64_t v4, v5, v6, v7;
    struct s_141729450_32 *v8, *v10;

    v1 = a5;
    if (a1->f0x8_32 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 24;
        if (v1 == 0) {
            v4 = (uint64_t)a3;
            v2 = 0;
            v5 = 1;
        } else {
            v6 = (uint64_t)a3;
            v2 = 0;
            v7 = 1;
            for (;;) {
                v8 = *(ptr_u *)v3;
                if (v8 != NULL) {
                    if ((uint8_t)sub_1452e35e0(v8, a2, (v6 & 0xffffffffffffff00) | 1) == 0) {
                        v6 = __clobbered_r8;
                    } else if ((uint8_t)sub_144efae10(v8->f0x9c_32) == 0) {
                        v6 = __clobbered_r8;
                    } else {
                        *(ptr_u *)(a3 + ((uint64_t)v2 << 3)) = v8;
                        v2 = v2 + 1;
                        v6 = __clobbered_r8;
                    }
                }
                v9 = a1->f0x8_32;
                if (v7 >= (v9 > 63 ? 64 : v9)) {
                    return v2;
                }
                if (v2 >= a4) {
                    return v2;
                }
                v3 = v3 + 16;
                v7 = v7 + 1;
            }
        }
        do {
            v10 = *(ptr_u *)v3;
            if (v10 != NULL) {
                if ((uint8_t)sub_1452e35e0(v10, a2, (v4 & 0xffffffffffffff00) | 1) == 0) {
                    v4 = __clobbered_r8;
                } else {
                    *(ptr_u *)(a3 + ((uint64_t)v2 << 3)) = v10;
                    v2 = v2 + 1;
                    v4 = __clobbered_r8;
                }
            }
            v11 = a1->f0x8_32;
            if (v5 >= (v11 > 63 ? 64 : v11)) {
                return v2;
            }
            v3 = v3 + 16;
            v5 = v5 + 1;
        } while (v2 < a4);
    }
    return v2;
}
