#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_142e60f20.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_140bd2f00(uint64_t a1, uint32_t a2)
{
    struct s_140bd2f00_32 *v1;
    struct s_140bd2f00_33 *v2;
    struct s_140bd2f00_34 *v3;
    uint16_t v4;
    uint32_t v5;
    void *v6;
    uint64_t v7;
    struct s_140bd2f00_35 *v8;

    v1 = (struct s_140bd2f00_32 *)sub_144db62a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a2 == 0) {
            return (uint32_t)v1->f0x83c_8;
        }
        v2 = (struct s_140bd2f00_33 *)sub_142e60f20(a2);
        if (v2 == NULL) {
            return (uint32_t)v1->f0x83c_8;
        }
        v3 = (struct s_140bd2f00_34 *)sub_14096f750(v1->f0x0_64);
        v4 = v2->f0x18_16;
        if (v4 == 0) {
            return (uint32_t)v1->f0x83c_8;
        }
        v5 = v3->f0x8_32;
        v6 = (void *)v2->f0x10_64;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v6 + (v7 << 3));
            if (v8->f0x0_32 == v5) break;
            v7 = v7 + 1;
            if (v4 == v7) {
                return (uint32_t)v1->f0x83c_8;
            }
        }
        return (uint32_t)v8->f0x10_16;
    }
    return 0;
}
