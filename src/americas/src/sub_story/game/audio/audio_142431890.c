#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142431890.h"
#include "americas/src/sub_story/game/camera/camera_140116df0.h"
#include "americas/src/sub_story/game/audio/audio_142431750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142431890(struct s_142431890_0 *a1, struct s_142431890_1 *a2)
{
    uint32_t v1, v6;
    struct s_142431890_32 *v2, *v9;
    uint64_t v3, v4, v5, v10, v11;
    void *v7;
    struct s_142431890_33 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_142431890_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b16;
            v2 = (struct s_142431890_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 3;
        }
        v7 = (void *)v2 + (v3 << 3);
        v8 = (struct s_142431890_33 *)a1->f0x8_64;
        v9 = v2;
        do {
            if (v8 != NULL) {
                v8->f0x0_64 = v9->f0x0_64;
                v8->f0x8_32 = v9->f0x8_32;
                v9->f0x0_64 = 0;
                v9->f0x8_32 = 0;
                v8->f0x14_8 = v9->f0x14_8;
                v8->f0x10_32 = v9->f0x10_32;
            }
            v9 = (void *)v9 + 24;
            v8 = (void *)v8 + 24;
        } while (v9 != v7);
        do {
            if (v2->f0xa_16 == 0) goto continue_b15;
            v10 = v2->f0x0_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b15:
            v2 = (void *)v2 + 24;
        } while (v2 != v7);
    }
L_b16:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
