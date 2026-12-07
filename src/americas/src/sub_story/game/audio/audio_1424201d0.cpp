#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424201d0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1424201c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"

void class_1461de610::vf3()
{
    struct s_1424201d0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint32_t v5;
    void *v6;
    int64_t v7;
    int32_t v8;

    if (this->f0x31_8 != 1) {
        return;
    }
    v1 = (struct s_1424201d0_32 *)this->f0x8_64;
    v2 = v1->f0x25_8;
    v3 = v2;
    if (v2 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)((void *)v1)) + (v4 << 2) + 38);
        v6 = (void *)&g_146682a80;
        v7 = 0;
        for (;;) {
            if (*(uint32_u *)v6 != v5) goto continue_142420204;
            v8 = this->f0x160_32;
            if (v8 == 32) break;
            this->f0x160_32 = v8 + 1;
            *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v8 << 2) + 224) = v7;
            sub_144859480(v7, 1);
            v3 = v1->f0x25_8;
            break;
        continue_142420204:
            if (v7 == 84) break;
            v6 = ((char *)(v6)) + 4;
            v7 = v7 + 1;
        }
        v4 = v4 + 1;
    } while (v4 < v3);
    return;
}
