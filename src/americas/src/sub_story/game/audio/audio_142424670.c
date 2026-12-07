#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142424670.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/system/system_144daa1f0.h"

uint64_t sub_142424670(void *a1, void *a2)
{
    struct s_142424670_32 *v1;
    int32_t v2;
    void *v3, *v6, *v10;
    uint64_t v4, v5;
    struct s_142424670_33 *v7;
    struct s_142424670_34 *v8;
    uint32_t v9;
    uint8_t local_38[12];

    v1 = (struct s_142424670_32 *)sub_144daa1f0(*(uint64_u *)(a2 + 64));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (int64_t)v2 * 464;
    v5 = 0;
    do {
        v6 = v3 + v5;
        v7 = *(ptr_u *)v6;
        sub_14429c990(v7->f0x10_64, v7->f0x18_8, local_38);
        v8 = *(ptr_u *)a1;
        v9 = v8->f0x4_32;
        if (__builtin_expect(!!(v9 != v8->f0x0_32 && *(uint32_u *)&local_38[8] != 0), 0)) {
            v10 = (void *)v8->f0x8_64;
            v8->f0x4_32 = v9 + 1;
            *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = v6;
        }
        v5 = v5 + 464;
    } while (v4 != v5);
    return v9;
}
