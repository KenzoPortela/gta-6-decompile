#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426eb390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void class_146672cc0::vf56(struct class_1463b7370 *a2, struct s_1400554e0_0 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13;
    struct s_1426eb390_32 *v2;
    void *v6;
    struct s_1426eb390_33 *v7;
    uint8_t v10, v11;

    v1 = this->f0xc0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1426eb390_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 4;
    v8 = a2->f0x16c_32;
    v9 = v8 | 2;
    a2->f0x16c_32 = v9;
    v10 = v7->f0xcc8c_8;
    if ((v10 & 1) == 0) {
        v11 = v10;
        v12 = v9;
    } else {
        v13 = v8 | 0x22;
        a2->f0x16c_32 = v13;
        a3->f0x0_32 = 16;
        v11 = v7->f0xcc8c_8;
        v12 = v13;
    }
    if ((v11 & 0x20) != 0) {
        a2->f0x16c_32 = v12 | 5;
        a3->f0x0_32 = 10;
        a3->f0x4_8 = a3->f0x4_8 | 1;
    }
    return;
}
