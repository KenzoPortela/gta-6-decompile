#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1461ced80::vf9(struct s_1407cb700_1 *a2)
{
    uint32_t v1, v4, v6, v7, v11;
    struct s_1407cb700_32 *v2;
    void *v3, *v8;
    struct s_1407cb700_33 *v5;
    uint64_t v9, v10;
    struct s_1407cb700_34 *v12;
    uint8_t local_1078[12];
    uint8_t local_1068[48];
    uint8_t local_1038[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1068)), 0xf0a244ef, ((uint64_t)(local_1038)), 4096);
    v1 = a2->f0x14_32;
    v2 = (struct s_1407cb700_32 *)sub_144da24a0(this, v1);
    sub_1407cb820(((struct s_1407cb820_0 *)(a2)));
    v2->f0x0_64 = (uint64_t)a2;
    VCALL(a2, 11)(a2, v1);
    v2->f0x0_64 = 0;
    v3 = (void *)v2->f0x10_64;
    v4 = v2->f0x20_32;
    v5 = (struct s_1407cb700_33 *)sub_144feb2b0(v3, (uint8_t)v4);
    if (v5 != NULL) {
        if ((v2->f0x24_32 & 0xc00) != 1024) {
            v6 = v4;
        } else {
            v5->f0x24_8 = v5->f0x24_8 - 1;
            v3 = (void *)v2->f0x10_64;
            v6 = v2->f0x20_32;
        }
    } else {
        v6 = v4;
    }
    sub_1452a0090(v3, v6, ((struct s_140163e40_32 *)(local_1078)));
    v7 = *(uint32_u *)&local_1078[8];
    if (v7 != 0) {
        v8 = *(ptr_u *)local_1078;
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v8)) + v10);
            if ((~v11 & 0x3fffff) == 0) goto continue_b7;
            v12 = (struct s_1407cb700_34 *)sub_144da24a0(this, v11);
            if (v12 == NULL) goto continue_b7;
            if ((v2->f0x24_32 & 0xc00) == 1024) {
                v12->f0x24_8 = v12->f0x24_8 - 1;
            }
        continue_b7:
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    v2->f0x25_8 = v2->f0x25_8 & 0xfd;
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1068)));
    return;
}

void sub_1407cb820(struct s_1407cb820_0 *a1)
{
    struct s_1407cb820_32 *v1;

    v1 = (struct s_1407cb820_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        a1->f0x18_64 = 0;
        v1->f0x4_8 = v1->f0x4_8 | 4;
    }
    return;
}
