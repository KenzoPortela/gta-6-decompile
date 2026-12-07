#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d435d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6230.h"
#include "americas/src/sub_story/game/audio/audio_143812ec0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"

void sub_143d435d0(struct s_143d435d0_0 *a1, struct s_143d435d0_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v8;
    struct s_143d435d0_32 *v2;
    void *v3, *v6;
    uint64_t v4, v7, v9;
    struct s_143d435d0_33 *v5;
    struct s_143d435d0_34 *v10;
    struct s_145362830_0 *v11;
    struct class_1462b03e0 *v12;
    uint8_t v13;
    uint8_t local_10a;
    uint8_t local_109[1];
    uint8_t local_108[12];
    uint8_t local_f8[184];

    v1 = a2->f0x4_32;
    local_10a = a3;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143d435d0_32 *)a1->f0x8_64;
    v3 = ((char *)((void *)v2)) + 1128;
    v4 = 0;
    do {
        v5 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + (v4 << 3) + 8)));
        v6 = ((char *)(a4)) + v4;
        v7 = *(uint64_u *)a1->f0x0_64;
        *(uint8_t *)v6 = 0;
        v8 = v2->f0x304_32;
        v9 = *(uint64_u *)a1->f0x10_64;
        *(uint64_u *)local_108 = v2->f0x308_64;
        *(uint32_u *)&local_108[8] = v8;
        if ((uint8_t)sub_143812ec0(((struct s_143812ec0_0 *)(v2)), ((uint64_t)(local_108)), v5, v7 + 16, v9, ((uint64_t)(v3)), local_10a, 0, ((uint64_t)(v6)), 1, ((uint64_t)(local_109))) == 0) {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x18_64));
            if (v10->f0x30_8 != 2) goto continue_b10;
            v11 = (struct s_145362830_0 *)sub_144e9dbe0(v10->f0x9c_32);
            if (v11 != NULL) {
                sub_145362830(v11, v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            if ((v2->f0x4e9_8 & 8) != 0) {
                ((struct class_14622a8a0 *)((struct class_14622a8a0 *)local_f8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x18_64)), v5->f0x20_32);
                v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v12->vt->vf1(v12, local_f8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            }
        } else {
            v13 = *(uint8_t *)v6;
            if ((v13 & 0xc) != 0) {
                *(uint8_t *)v6 = v13 | 0x30;
            }
        }
    continue_b10:
        v4 = v4 + 1;
    } while (v4 < a2->f0x4_32);
    return;
}
