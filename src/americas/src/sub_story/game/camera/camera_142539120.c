#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142539120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"

uint64_t sub_142539120(struct class_1461fb430 *a1, struct s_142539120_1 *a2)
{
    struct s_142539120_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_142539120_32 *)a2->f0x340_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142539120_32 *)sub_144f39fd0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1452da330(a2, 0xffffffff);
        if (a1->f0x34_32 == 0) {
            v1 = (struct s_142539120_32 *)v2;
        } else {
            v3 = 0;
            v4 = 4;
            do {
                sub_144f39f60(*(uint64_u *)((void *)v1 + 8168), *(uint32_u *)(a1->f0x38_64 + v4), v3 < (uint32_t)v2);
                v5 = a1->f0x34_32;
                v3 = v3 + 1;
                v4 = v4 + 24;
            } while (v3 < v5);
            v1 = (struct s_142539120_32 *)v5;
        }
    }
    return (uint64_t)v1;
}
