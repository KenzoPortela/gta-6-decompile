#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/peds/peds_142d9ca40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int8_t sub_140369480(struct s_140369480_0 *a1)
{
    uint32_t v1, v3, v7, v14;
    uint64_t v2, v4, v5, v9, v10, v15, v16;
    struct s_140066b50_0 *v6;
    void *v8;
    struct s_140369480_32 *v11;
    uint16_t v12;
    int32_t v13, v18;
    struct s_140369480_33 *v17;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = a1->f0x8_64;
    v3 = (uint32_t)sub_144dc06c0(v1);
    if (v3 < 2001) {
        return v1 != 0;
    }
    v4 = v2 & 0xfffffffffffffff0;
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + 156));
    if (v5 != 0) {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
        if ((uint8_t)sub_140066b50(v6, 0x16b740f5b) != 0) {
            return v1 != 0;
        }
        if ((uint8_t)sub_140066b50(v6, 0x1c7b4e6d5) != 0) {
            v7 = a1->f0x1c_32;
            if (v7 != 0) {
                v8 = (void *)a1->f0x20_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v8 + v10);
                    v12 = v11->f0xfc_32;
                    if (((uint8_t)v12 & 1) != 0) {
                        if ((v12 >> 9) & 1) goto continue_b10;
                    } else if (((uint8_t)sub_14526dfb0(v11) & !((v12 >> 9) & 1)) == 0) goto continue_b10;
                    *(ptr_u *)local_60 = &local_68;
                    *(ptr_u *)&local_60[8] = (void *)sub_142d9ca40;
                    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                    local_68 = v4;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_60);
                    goto L_b13;
                continue_b10:
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
        L_b13:
            if (v3 < 6001) {
                return v1 != 0;
            }
        }
    }
    v13 = a1->f0x1c_32;
    if (v13 < 1) {
        return v1 != 0;
    }
    v14 = v13;
    v15 = 0;
    do {
        if (v14 <= (uint32_t)v15) goto continue_b20;
        v16 = (uint32_t)v15;
        v17 = *(ptr_u *)(a1->f0x20_64 + (v16 << 3));
        if (v17 != NULL && (v17->f0xfd_8 & 2) == 0) {
            v15 = sub_1414d4420(a1, v16, 0, 0);
            v14 = a1->f0x1c_32;
        }
    continue_b20:
        v18 = (uint32_t)v15 + 1;
        v15 = (uint32_t)v18;
    } while (v18 < (int32_t)v14);
    return v1 != 0;
}
