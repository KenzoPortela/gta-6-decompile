#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ed4a70.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/audio/audio_1408787c0.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3e30.h"
#include "americas/src/sub_story/game/animation/animation_14521d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b56b0.h"

void sub_144ed4a70(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ed4a70_32 *v3;

    v1 = 0;
    for (;;) {
        v2 = *(uint64_u *)(*(uint64_u *)a1 + 128);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1463d2470__vf16), 0)) {
            if (v2 == (uint64_t)sub_144ff3e30) {
                v3 = (struct s_144ed4a70_32 *)&g_149fedb68;
            } else {
                v3 = (struct s_144ed4a70_32 *)((fn_t)v2)(a1);
            }
        } else {
            v3 = (struct s_144ed4a70_32 *)&g_149fedef8;
        }
        if (v1 >= (uint32_t)sub_144ed4b00(v3->f0x18_16, v3->f0x5c_32)) {
            return;
        }
        sub_144ed4b40(*(uint64_u *)(a1 + ((int64_t)(int32_t)v1 << 4) + 16));
        v1 = v1 + 1;
    }
}

int32_t sub_144ed4b00(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    struct s_144ed4b00_32 *v2;

    v1 = 0;
    for (;;) {
        if ((uint32_t)a2 == -1) break;
        v2 = *(ptr_u *)(*(uint64_u *)&g_149febac8 + ((uint64_t)(uint32_t)a2 << 3));
        if (v2 == NULL) break;
        a2 = v2->f0x5c_32;
        v1 = v1 + (uint16_t)a1;
        a1 = v2->f0x18_16;
    }
    return v1 + (uint16_t)a1;
}

void sub_144ed4b40(struct s_144ed4b40_0 *a1)
{
    struct s_144ed4b40_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_144ed4b40_32 *)a1->f0x8_64;
        sub_1453b56b0((void *)v1 + (uint64_t)v1->f0x648_32 * 48 + 1616, (void *)v1 + 24); return;
    }
    return;
}
