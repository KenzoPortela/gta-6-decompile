#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ac300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_143206c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1436973e0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464c05b0 *class_1464c05b0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xd5d918d0, a2, a3);
    this->vt = ((struct class_1464c05b0_vtbl *)((void *)&g_1464c05b0));
    return this;
}

int8_t sub_1436ac330(struct s_1436ac330_0 *a1, struct s_1436ac330_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v6, v8;
    struct s_1436ac330_32 *v3;
    struct s_1436ac330_33 *v9;

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return 0;
    }
    v7 = a2->f0x28_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (v6 + (uint32_t)v2 * v3->f0x8_32 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_1464c05b0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_143206c90(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0 ? (uint32_t)1 : 656;
    return v1;
}

struct class_1464c05b0 *class_1464c05b0::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xf5292d1e, a2, a3);
    this->vt = ((struct class_1464c05b0_vtbl *)((void *)&g_1464c05b0));
    return this;
}
