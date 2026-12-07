#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a52b70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"

int32_t sub_142a52b70(uint64_t a1)
{
    struct s_142a52b70_32 *v1;
    int32_t v2, v3, v8, v10;
    void *v4, *v5;
    uint32_t v6, v7, v9;

    v1 = *(ptr_u *)&g_147bc5dd8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = v1->f0x10_32;
    if (v3 < 1) {
        return 0xffffffff;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    v8 = v3;
    do {
        v9 = v7 & 0xffffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v9 << 2)) & v6) == 0) {
            if (*(uint64_u *)(v4 + v9 * v1->f0x8_32 + 8) == a1) {
                return v7;
            }
            v8 = v8 - 1;
        }
        v10 = v7 + 1;
        if (v10 >= v2) {
            return 0xffffffff;
        }
        v7 = v10;
    } while (v8 > 0);
    return 0xffffffff;
}
