#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/audio/audio_144e58c90.h"

void sub_14207bff0(struct s_14207bff0_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v4, *v9, *v10;
    struct s_14207bff0_32 *v6;

    sub_140189230(a1->f0x5c_32, a1->f0x60_64);
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    v4 = v3;
    for (;;) {
        v3 = v3 - 4;
        v5 = *(uint32_u *)v3;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        if ((uint8_t)sub_144e58c90(*(uint32_u *)(v10 + 156)) != 0) {
                            sub_140189ad0(a1->f0x20_64, v10);
                            sub_140188d30(a1, v4);
                            v2 = (void *)a1->f0xb8_64;
                        }
                    }
                }
            }
        }
        v4 = v4 - 4;
        if (v3 == v2) break;
    }
    return;
}
