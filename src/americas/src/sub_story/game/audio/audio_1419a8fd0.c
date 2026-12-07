#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a8fd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"

uint64_t sub_1419a8fd0(struct s_1419a8fd0_0 *a1)
{
    uint16_t v1;
    struct s_1419a8fd0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v10;
    void *v7;
    struct s_1419a8fd0_33 *v9;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return sub_1419a9070((void *)a1 + 64);
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = a1->f0x78_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1419a8fd0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = (struct s_1419a8fd0_33 *)v5->f0x8_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = sub_1452fec90(v9->f0x48_32);
            if ((uint8_t)v10 != 0) {
                return (v10 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_1419a9070((void *)a1 + 64);
}

uint64_t sub_1419a9070(struct s_1419a9070_0 *a1)
{
    int32_t v1;

    v1 = ~a1->f0x3c_32 | (a1->f0x44_32 | a1->f0x40_32);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}
