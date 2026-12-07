#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f540.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"

int32_t sub_14124f540(struct s_14124f540_0 *a1, struct class_1461da120 *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_14124f540_32 *v4;
    int64_t v8;
    uint32_t v9, v10, v11, v12, v13, v14;

    v1 = a1->f0x3d8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x3d0_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b12;
        }
        do {
            sub_14086ec10(v4->f0x8_64, a2->f0x80_64, a2->f0x2f0_64);
            v4 = (struct s_14124f540_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v5 = a1->f0x3d8_32;
            v6 = v3 + 1;
            if (v6 >= v5) continue;
            v7 = (void *)a1->f0x3d0_64;
            v8 = (int64_t)v6 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                if (v4 != NULL) break;
                if (v8 < v5) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v3 = v8 - 1;
        } while (v4 != NULL);
    }
L_b12:
    sub_14086eb70(*(uint64_u *)&g_14ab5cdf8, a2);
    a1->f0x370_64 = a1->f0x378_64;
    a1->f0x378_64 = a2->f0x2f0_64;
    a1->f0x390_64 = a1->f0x398_64;
    a1->f0x398_64 = a2->f0x80_64;
    v9 = a1->f0x5ec_32;
    if (v9 == 0) {
        v10 = v9;
    } else {
        v11 = a1->f0x5e8_32;
        v12 = a1->f0x5f0_32;
        if (*(uint64_u *)(a1->f0x5f8_64 + (uint64_t)(v12 - (v12 < v11 ? 0 : v11)) * 24) != a2->f0x2f8_64) {
            v10 = v9;
        } else {
            v13 = v12 + 1;
            v14 = v9 - 1;
            a1->f0x5f0_32 = v13 - (v13 >= v11 ? v11 : 0);
            a1->f0x5ec_32 = v14;
            v10 = v14;
        }
    }
    a1->f0x653_8 = 1;
    return v10;
}
