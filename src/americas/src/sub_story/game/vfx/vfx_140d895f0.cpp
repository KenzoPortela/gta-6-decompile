#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140d895f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140151bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/task/ai_1403d5df0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

uint64_t class_1462e74d0::vf64(uint64_t a2)
{
    struct s_140d895f0_32 *v1;
    void *v2;

    if (((uint8_t)a2 & 1) != 0 && this->f0x28_64 != 0) {
        v1 = (struct s_140d895f0_32 *)this->f0x110_64;
        if (v1->f0x150_8 == 1) {
            v2 = (void *)v1->f0x168_64;
            sub_140d89650(v2, v1->f0x170_16);
            a2 = (uint32_t)a2;
        }
    }
    return ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf64(a2);
}

void sub_140d89650(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7;
    struct s_140d89650_32 *v5;
    uint32_t local_2c;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)(a1)) + v2);
        local_2c = 0x3fffff;
        sub_1400bf810(v3, &local_2c, 0);
        v4 = local_2c;
        if ((~v4 & 0x3fffff) == 0) goto continue_b6;
        v5 = (struct s_140d89650_32 *)sub_145248630(v4);
        if (v5 == NULL) goto continue_b6;
        v6 = atomic_add32((uint64_t)&v5->f0xc8_32, 0xffffffff);
        v7 = v5->f0x8c_32;
        if (v7 != -1) {
            sub_1403d5df0(((struct s_140052c00_37 *)((uint64_t)v7 * 56 + *(uint64_u *)&g_1476765e8)));
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
