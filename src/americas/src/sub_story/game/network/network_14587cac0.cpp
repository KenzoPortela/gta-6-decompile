#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587cac0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14178e7d0.h"
#include "americas/src/sub_story/game/network/network_141b82950.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14587cac0(struct s_14587cac0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct class_1462b03e0 *v4;
    uint8_t local_d8[200];

    v1 = a1->f0x5f40_32;
    if (v1 == a1->f0x5f3c_32) {
        return;
    }
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a1)) + v3 + 0x5f44) == a2) {
                return;
            }
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    a1->f0x5f40_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 0x5f44) = a2;
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624e5b0 *)((struct class_14624e5b0 *)local_d8))->ctor(a1->f0x8_64 & 0xfffffffffffffff0, 1);
    v4->vt->vf1(v4, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}
