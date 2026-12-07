#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277a0a0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14277a0a0(uint64_t a1, struct s_14277a0a0_1 *a2)
{
    struct s_14277a0a0_32 *v1;
    uint32_t v2, v3, v5, v11;
    void *v4, *v8, *v9;
    uint64_t v6, v7, v10;

    v1 = (struct s_14277a0a0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b11;
            v1->f0x0_32 = 0;
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 5;
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 32;
                } while (v6 != v7);
                v4 = (void *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v11 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v11;
            v3 = v11;
        continue_b11:
            v1 = (void *)v1 + 24;
        } while (v3 != 0);
        v1 = (struct s_14277a0a0_32 *)a2->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
