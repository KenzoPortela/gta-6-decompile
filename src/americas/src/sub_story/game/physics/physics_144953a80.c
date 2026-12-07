#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144953a80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"

void *class_146696ce0__vf59(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_144953a80_33 *v5;
    struct s_144953a80_35 *v6;
    uint16_t v7;
    struct s_144953a80_34 *v8;
    int16_t v9;

    if ((uint32_t)a3 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (uint32_t)a3 >> 16;
    v3 = (uint32_t)(uint16_t)a3 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a3 >> 16)) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, v3, a3, v2)   == 0) {
        v6 = (struct s_144953a80_35 *)sub_1451ee050(a3);
        if (v6 == NULL) {
            v1 = 0;
        } else {
            v1 = v6->f0x1c_32;
        }
    } else {
        v7 = (uint16_t)sub_140193d70(v5, a3, 1);
        if (v7 == 0xffff) {
            v1 = 0;
        } else {
            v8 = (struct s_144953a80_34 *)v5->f0x1a8_64;
            v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
            if (v9 == -1) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)(v8->f0x20_64 + (int64_t)v9 * 112 + 8);
            }
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
