#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423163f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"

void sub_1423163f0(struct s_1423163f0_0 *a1, struct class_1461afd20 *a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3;
    struct s_1423163f0_32 *v4;
    int32_t v5;

    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(((v1 != 0) & (a2 != NULL)) != 1), 0)) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if ((void *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = (uint32_t)v1 - 1;
    if (v5 > (int32_t)v3) {
        do {
            v2 = (void *)a1->f0x20_64;
            v6 = v2 + (v3 << 3);
            *(uint64_u *)v6 = *(uint64_u *)(v6 + 8);
            v3 = v3 + 1;
        } while (v3 < (uint32_t)v5);
    }
    a1->f0x28_16 = v5;
    VCALL(a1, 3)(a1, v4, v3, v2);
    v4->f0x18_64 = 0;
    return;
}
