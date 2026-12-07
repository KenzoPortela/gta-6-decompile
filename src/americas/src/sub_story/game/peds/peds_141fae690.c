#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae690.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fae690(struct s_141fae690_0 *a1)
{
    void *v1, *v3, *v8;
    int32_t v2, v6, v7;
    uint64_t v4;
    struct s_141fae690_32 *v5;
    int64_t v9;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    v2 = a1->f0xb80_32;
    if (v2 <= 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0xb78_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint32_t)v2 == v4) {
            sub_144d9dab0(v1); return;
        }
    }
    for (;;) {
        sub_142822f10((void *)v5 + 8);
        v5 = (struct s_141fae690_32 *)v5->f0x48_64;
        if (v5 == NULL) {
            v6 = a1->f0xb80_32;
            v7 = v4 + 1;
            if (v7 < v6) {
                v8 = (void *)a1->f0xb78_64;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                    if (v5 != NULL) break;
                    if (v9 < v6) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v9 - 1;
            }
        }
        if (v5 == NULL) break;
    }
    sub_144d9dab0(v1); return;
}
