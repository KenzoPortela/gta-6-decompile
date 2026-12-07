#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418a9d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void sub_1418a9d10(uint32_t a1)
{
    struct s_1418a9d10_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3, *v11;
    uint64_t v4, v5;
    struct s_1418a9d10_33 *v6;
    struct s_1418a9d10_34 *v8;
    struct s_1418a9d10_35 *v12;

    v1 = (struct s_1418a9d10_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b10;
        v7 = v6->f0x18_32;
        if (v7 == 0x1ffff) goto continue_b10;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b10;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b10;
        v12 = (struct s_1418a9d10_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
        if (v12 != NULL) {
            sub_1418a9dd0(((struct s_1400b3550_1 *)(v12)), (v12->f0x308_8 & 1) == 0);
        }
    continue_b10:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_1418a9dd0(struct s_1418a9dd0_0 *a1, uint8_t a2)
{
    struct s_1418a9dd0_32 *v1;
    struct s_1418a9dd0_33 *v2;
    void *v3, *v5;
    uint32_t v4;
    uint64_t v6;
    uint8_t local_40[16];

    v1 = (struct s_1418a9dd0_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1418a9dd0_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_7();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) == 0) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 280;
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)&local_40[8] + 32) != 0) goto continue_1418a9e84;
        v4 = v2->f0x14_32;
        if (v4 == 0) goto continue_1418a9e84;
        v5 = v3;
        v6 = 0;
        do {
            if ((*(uint8_t *)(((char *)(v5)) - 16) & 1) == 0 && *(uint8_t *)(((char *)(v5)) - 4) == 1 && *(uint32_u *)v5 == 0) {
                sub_144f39f60(((struct s_1402abb50_0 *)(v2->f0x1fe8_64)), v6, a2);
                return;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 264;
        } while (v4 != v6);
    continue_1418a9e84:
        if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) == 0) {
            return;
        }
    }
}
