#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b8110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1446b8110(struct class_1466652d0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v7, v8, v10;
    struct s_145302dc0_1 *v4;
    struct s_1446b8110_33 *v5;
    struct s_1446b8110_34 *v9;
    struct class_14651e490 *v11;
    uint8_t local_38[16];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144dd7540(*(uint32_u *)v1);
    v3 = a1->f0x158_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_145302dc0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    sub_145302dc0(((void *)(v2 + 1416)), v4);
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0x545e68de);
    v8 = *(uint32_u *)v1;
    v9 = (struct s_1446b8110_34 *)sub_144d9f7c0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        *(uint32_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_38)), 0.0);
        v9->f0x1490_32 = *(uint32_u *)local_38;
        v9->f0x1494_32 = 0x3f000000;
        v9->f0x1498_64 = *(uint64_u *)&local_38[8];
        v9->f0x14a0_32 = 0;
        v10 = *(uint32_u *)v1;
    }
    v11 = (struct class_14651e490 *)sub_144f12500(v10);
    if (v11 != NULL) {
        ((struct class_14651e490 *)(v11))->vf35(255);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}
