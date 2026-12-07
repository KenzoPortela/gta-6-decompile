#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d15290.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/network/network_14256d920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d15290(struct s_145d15290_0 *a1)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_145d15290_32 *v4;
    struct s_14256d920_0 *v6;
    int64_t v9;

    v1 = a1->f0x8_32;
    if (v1 <= 0) {
        sub_141b9c880(a1); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            sub_141b9c880(a1); return;
        }
    }
    for (;;) {
        v6 = (struct s_14256d920_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            sub_14256d920(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 176);
            v5 = a1->f0x8_32;
        }
        v4 = (struct s_145d15290_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            v7 = v3 + 1;
            if (v7 < v5) {
                v8 = (void *)a1->f0x0_64;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v9 < v5) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v9 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    sub_141b9c880(a1); return;
}
