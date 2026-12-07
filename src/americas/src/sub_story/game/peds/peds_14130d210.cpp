#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/peds/peds_14130d150.h"
#include "americas/src/sub_story/game/peds/peds_14130d180.h"
#include "americas/src/sub_story/game/task/ai_1416725d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463a0530 *class_1463a0530::ctor(struct class_1463a0120 *a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v8;
    struct s_14130d210_32 *v5;
    void *v6;
    uint32_t v7;

    ((struct class_1463a0140 *)((struct class_1463a0140 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463a0530_vtbl *)((void *)&g_1463a0530));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v1 = a2->f0x88_16;
    if (v1 == 0) {
        return this;
    }
    v2 = a2->f0x80_64;
    v3 = 0;
    v4 = (uint32_t)v1 << 3;
    for (;;) {
        v5 = (struct s_14130d210_32 *)sub_144f97130(16);
        if (v5 != NULL) {
            v5->f0x0_64 = v2;
            sub_1416725d0(((struct s_140003a10_33 *)(v5)));
        }
        if ((uint16_t)v3 == this->f0x32_16) {
            sub_14045f0d0(((struct s_14045f0d0_0 *)(((char *)((void *)this)) + 40)), (uint64_t)(uint16_t)v3 + 16, (uint16_t)v3);
            v3 = this->f0x30_16;
        }
        v6 = (void *)this->f0x28_64;
        v7 = v3 + 1;
        v2 = v2 + 8;
        v8 = v4 - 8;
        this->f0x30_16 = v7;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v3 << 3)) = v5;
        if (v4 == 8) break;
        v3 = v7;
        v4 = v8;
    }
    return this;
}
