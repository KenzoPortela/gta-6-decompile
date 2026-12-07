#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145454dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"

void sub_145454dc0(struct s_145454dc0_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_145454dc0_32 *v4;
    int64_t v8;

    sub_140a65ac0(a1);
    v1 = a1->f0x80_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_140a652c0((void *)v4 + 16);
        v4 = (struct s_145454dc0_32 *)v4->f0x199e0_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x80_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x78_64;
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
    return;
}
