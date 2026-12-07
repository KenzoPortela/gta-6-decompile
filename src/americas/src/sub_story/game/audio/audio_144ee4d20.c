#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee4d20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140076c70.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"

int32_t sub_144ee4d20(struct s_144ee4d20_0 *a1)
{
    struct s_144ee4d20_33 *v1;
    struct s_144ee4d20_34 *v2;
    struct s_144ee4d20_35 *v3;
    uint32_t v4, v7, v8, v12, v15;
    uint16_t v5, v6, v9, v10;
    struct s_144ee4d20_36 *v11;
    uint64_t v13;
    struct s_140076c70_0 *v14;

    v1 = (struct s_144ee4d20_33 *)a1->f0x20ed8_64;
    v2 = (struct s_144ee4d20_34 *)v1->f0x8_64;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = (uint16_t)v2->f0x14_32;
    v5 = v3->f0x1370_16;
    v6 = v3->f0x12e8_16;
    v3->f0x1370_16 = v5 + 1;
    v3->f0x12e8_16 = v6 + 1;
    v7 = atomic_add32((uint64_t)v1, 1);
    if (v7 >= v4) {
        v8 = v5;
        v9 = v6;
    } else {
        v10 = v7;
        v11 = *(ptr_u *)&g_14abbf348;
        do {
            v12 = *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v10 << 2));
            v13 = v11->f0x28_64 + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) goto continue_b5;
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                sub_140076c70(v14);
                v11 = *(ptr_u *)&g_14abbf348;
            }
        continue_b5:
            v15 = atomic_add32((uint64_t)v1, 1);
            v10 = v15;
        } while (v15 < v4);
        v8 = (uint32_t)v3->f0x1370_16 - 1;
        v9 = (uint32_t)v3->f0x12e8_16 - 1;
    }
    v3->f0x1370_16 = v8;
    v3->f0x12e8_16 = v9;
    return v8;
}
