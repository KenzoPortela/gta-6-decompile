#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebd40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebd00.h"

void sub_1432ebd40(void *a1, uint32_t a2, void *a3)
{
    struct s_1432ebd40_32 *v1;
    uint64_t v2, v5;
    struct s_1432ebd40_33 *v3;
    void *v4, *v7;
    int64_t v6;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148566280;
    v2 = (uint64_t)a2 << 2;
    v3 = (struct s_1432ebd40_33 *)v1->f0x10_64;
    v4 = (void *)v3->f0x18_64;
    v5 = 0;
    do {
        v6 = sub_1432ebd00(v3->f0x14_32, v4, v1->f0x3c_32, *(uint32_u *)(a3 + v5));
        if ((uint32_t)v6 != -1) {
            v7 = a1 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
        }
        v5 = v5 + 4;
    } while (v2 != v5);
    return;
}
