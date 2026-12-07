#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3710.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/system/system_143611120.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146477030::vf6()
{
    struct s_140cb1b50_32 *v1, *v5, *v7;
    struct s_140cb1b50_33 *v2;
    struct s_14532e230_0 *v3;
    struct s_140cb1b50_34 *v4;
    void *v6, *v14;
    uint32_t v8, v10, v13;
    struct s_140cb1b50_35 *v9;
    struct s_140cb1b50_36 *v11;
    struct s_140cb1b50_37 *v12;
    uint64_t v15, v16;
    struct s_140cb1b50_38 *v17;
    struct s_141fd3710_1 *v18, *v19;
    uint8_t local_63[2];
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (struct s_140cb1b50_32 *)this->f0x10_64;
    v2 = (struct s_140cb1b50_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v1)));
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_14532e230_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_145302b30(local_63, 1);
    v4 = (struct s_140cb1b50_34 *)sub_14532e230(v3);
    if (v4 == NULL) {
        sub_140133500(*(uint8_t *)local_63, *(uint8_t *)&local_63[1]);
        return;
    }
    v5 = (struct s_140cb1b50_32 *)this->f0x10_64;
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_143611120;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v6 = (void *)VCALL(v5, 22)(v5, local_60, sub_140004380, sub_140004380);
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x648b44ee)   != 0) {
            v7 = (struct s_140cb1b50_32 *)this->f0x10_64;
            v8 = v7->f0x48_32;
            v9 = (struct s_140cb1b50_35 *)v7->f0x18_64;
            if (v9 == NULL) {
                v10 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x299c2d7b)   == 0) {
                v10 = 0;
            } else {
                v11 = (struct s_140cb1b50_36 *)v9->f0x70_64;
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v10 = v11->f0x48_32;
                }
            }
            sub_142cfd0e0(((struct s_1402112f0_0 *)(v4)), v8, v10);
        }
    }
    v4->f0x1278_32 = 0;
    v4->f0x12e4_32 = 0;
    v12 = ((struct s_140cb1b50_37 *)(*(ptr_u *)(this->f0x10_64 + 32)));
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b16;
        v14 = (void *)v12->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((struct s_140cb1b50_38 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v17 == NULL) goto continue_b15;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x24e7293a)   == 0) goto continue_b15;
            v18 = (struct s_141fd3710_1 *)sub_144f96a30(*(uint64_u *)(v17->f0x20_64 + 128));
            sub_141fd3710(v4, v18);
            sub_140133500(*(uint8_t *)local_63, *(uint8_t *)&local_63[1]);
            return;
        continue_b15:
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b16:
        v12 = (struct s_140cb1b50_37 *)v12->f0x28_64;
    } while (v12 != NULL);
    v19 = NULL;
    sub_141fd3710(v4, v19);
    sub_140133500(*(uint8_t *)local_63, *(uint8_t *)&local_63[1]);
    return;
}
