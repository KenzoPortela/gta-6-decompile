#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144129f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"
#include "americas/src/sub_story/game/scene/scene_144129d60.h"

void class_1465aa4f0::vf1()
{
    uint32_t v1;
    struct s_14243fb90_0 *v2;

    v1 = this->f0x70_32;
    if (v1 != 0) {
        sub_144129ff0(((void *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), v1);
        this->f0x70_32 = 0;
    }
    v2 = (struct s_14243fb90_0 *)this->f0x68_64;
    if (v2 != NULL) {
        sub_14243fb90(v2, sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))));
        this->f0x68_64 = 0;
    }
    return;
}

void *class_1465aa4f0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77e74636;
    return a2;
}

uint64_t class_1465aa4f0__vf8(void)
{
    return 0x5c27c7e9;
}

void sub_144129ff0(void *a1, uint32_t a2)
{
    int32_t v1;
    struct s_144129ff0_32 *v2;
    void *v3;
    int64_t v4;
    uint32_t v5, v7, v8;
    uint64_t v6, v9;

    v1 = *(uint32_u *)&g_1499fb400 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((char *)((void *)g_1499fb100)) + ((uint64_t)(uint32_t)v1 << 4);
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        if (v6 == (uint64_t)a1 && *(uint32_u *)(((char *)(v3)) + 4) == a2) {
            v9 = (int64_t)*(int32_u *)&g_1499fb400 - 1;
            *(uint32_u *)&g_1499fb400 = v9;
            *(uint128_u *)v3 = *(uint128_u *)(g_1499fb100 + (v9 << 4));
        }
        if (v4 > 1) {
            v3 = ((char *)(v3)) - 16;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
