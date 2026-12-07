#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a0a00.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c410.h"
#include "americas/src/sub_story/game/audio/audio_142f65580.h"

uint64_t class_1463a0480::vf1(struct s_1415a0a00_1 *a2)
{
    struct s_1415a0a00_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_1415a0a00_32 *)a2->f0x8_64;
    v2 = a2->f0x18_32;
    v3 = (void *)v1->f0x38_64;
    v4 = sub_1415a0a70(((void *)(this->f0xa8_64)), this->f0xb0_32, v3, v2);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v5 = sub_142f657b0(v2);
        return sub_141c2c410(this, *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0), v1->f0x18_64, (uint32_t)v5);
    }
    return v4;
}

int8_t sub_1415a0a70(void *a1, uint32_t a2, void *a3, int32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1415a0a70_32 *v3;
    uint8_t v4;
    bool v5;

    if (a4 > 391984249) {
        if (__builtin_expect(!!(a4 > 1154690487), 0)) {
            if (a4 != 1682635966 && a4 != 1154690488) {
                return 0;
            }
        } else if (a4 != 391984250 && a4 != 1136075915) {
            return 0;
        }
    } else if (a4 > -455129388) {
        if (a4 != -455129387 && a4 != 0) {
            return 0;
        }
    } else if (a4 != -1131150392 && a4 != -985869509) {
        return 0;
    }
    v1 = a3 != NULL ? (uint64_t)a3 + 8 : (uint64_t)&g_14671a1d0;
    if (a2 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    v3 = ((struct s_1415a0a70_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v2 % a2) << 3))));
    v4 = 0;
    for (;;) {
        if (v3 == NULL) {
            return v4;
        }
        v5 = v2 == v3->f0x0_32;
        v4 = v5;
        if (__builtin_expect(!!(v5), 1)) {
            return v4;
        }
        v3 = (struct s_1415a0a70_32 *)v3->f0x8_64;
    }
}
