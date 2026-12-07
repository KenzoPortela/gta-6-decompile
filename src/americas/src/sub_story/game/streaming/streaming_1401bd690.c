#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/network/network_145082f00.h"
#include "americas/src/sub_story/game/network/network_145082fe0.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"

uint64_t class_146528920__vf24(struct class_146528920 *self, struct class_14651ccc0 *a2, struct s_1401bd690_2 *a3)
{
    struct s_1401bd690_33 *v1;
    uint16_t v2, v8, v9;
    uint32_t v3, v4, v10, v12;
    uint64_t v5;
    struct s_1401bd690_34 *v6;
    struct s_1401bd690_36 *v7;
    void *v11;
    uint8_t local_60[6];
    uint8_t local_58[10];
    uint8_t local_48[10];

    class_146535450__vf24((struct class_146535450 *)__noarg, a2, a3);
    v1 = (struct s_1401bd690_33 *)sub_145503b60(self->f0x254_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)a3->f0x80_64 + 136);
    if (v1->f0x155_8 != 9) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_58 = a3;
    *(uint16_u *)&local_58[8] = 0;
    v1 = (struct s_1401bd690_33 *)sub_145082fe0(a3, local_48);
    v2 = *(uint16_u *)&local_48[8];
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        sub_145082f00(local_58, local_60);
        v4 = *(uint32_u *)local_60;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                v1 = (struct s_1401bd690_33 *)v6->f0x8_64;
                v7 = *(ptr_u *)((void *)v1 + 32);
                if (v7 != NULL) {
                    if (v7->f0x10_8 == 6) {
                        v8 = *(uint16_u *)&local_60[4];
                        if (v8 != 0xfffe) {
                            v9 = (uint16_t)sub_1403dc2f0(v6, v8);
                            if (v9 == 0xffff || v9 >= v7->f0x9a_16) goto L_b13;
                            v7 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3));
                            if (v7 == NULL) goto L_b13;
                            v1 = (struct s_1401bd690_33 *)(uint64_t)v9;
                        }
                    }
                    if (v7->f0x18_32 == 0xa64c19b7) goto continue_b14;
                }
            }
        }
    L_b13:
        v10 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v11 = (void *)a3 + ((uint64_t)(v3 >> 5) << 2);
        *(uint32_u *)v11 = *(uint32_u *)v11 | v10;
        v1 = (struct s_1401bd690_33 *)(uint64_t)v10;
    continue_b14:
        v12 = v3 + 1;
        *(uint16_u *)&local_58[8] = v12;
        v3 = v12;
    } while (v2 != v3);
    return (uint64_t)v1;
}
