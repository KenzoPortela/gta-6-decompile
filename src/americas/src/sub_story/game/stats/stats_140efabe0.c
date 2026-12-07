#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140efabe0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"

int32_t sub_140efabe0(struct s_140efabe0_0 *a1, struct class_146680320 *a2, struct s_140efabe0_2 *a3)
{
    uint64_t rbx;
    struct s_140efabe0_32 *v1;
    uint32_t v2, v3, v8, v12, v16;
    void *v4, *v10, *v13, *v17;
    uint64_t v5, v6, v11, v14, v15, v18;
    struct s_140efabe0_33 *v7;
    uint16_t v9;
    uint8_t local_74[20];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_140efabe0_32 *)a2->vt->vf11(a2);
    if (v1 != NULL) {
        if (v1->f0x58_32 != 0) {
            v2 = a1->f0x34_32;
            v3 = (rbx & 0xffffffffffffff00) | 1;
            if (v2 == 0) {
                return v3;
            }
            v4 = (void *)a1->f0x38_64;
            v5 = (uint64_t)v2 << 3;
            *(ptr_u *)&local_74[4] = v1;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   == 0) {
                    v8 = a3->f0x8_32;
                    *(uint64_u *)local_50 = a3->f0x0_64;
                    *(uint32_u *)&local_50[8] = v8;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, a2, local_50)   == 0) {
                        return 0;
                    }
                } else {
                    *(uint32_u *)local_74 = v7->f0x8_32;
                    v9 = v7->f0xc_16;
                    *(uint64_u *)&local_74[12] = a3->f0x0_64;
                    v10 = *(ptr_u *)(*(uint64_u *)&local_74[4] + 80);
                    v11 = sub_1404e8550(v9);
                    sub_14481b0c0((uint32_t)v11, v10, *(uint64_u *)&local_74[12], local_74);
                }
                v6 = v6 + 8;
            } while (v5 != v6);
            return v3;
        }
    }
    v12 = a1->f0x34_32;
    if (v12 == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v13 = (void *)a1->f0x38_64;
    v14 = ((uint64_t)v12 << 3) - 8;
    v15 = 0;
    for (;;) {
        v16 = a3->f0x8_32;
        v17 = *(ptr_u *)(v13 + v15);
        *(uint64_u *)local_60 = a3->f0x0_64;
        *(uint32_u *)&local_60[8] = v16;
        v18 = VCALL(v17, 5)(v17, a2, local_60);
        v3 = v18;
        if ((uint8_t)v18 == 0) {
            return v3;
        }
        if (v14 != v15) {
            v15 = v15 + 8;
        } else {
            break;
        }
    }
    return v3;
}
