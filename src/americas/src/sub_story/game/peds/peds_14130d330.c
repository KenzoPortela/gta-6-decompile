#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14130d330(struct s_14130d330_0 *a1, uint32_t a2, struct s_14130d330_2 *a3)
{
    uint64_t v1, v2, v6;
    struct s_14130d330_33 *v3;
    struct s_14130d330_35 *v4;
    uint32_t v5, v8, v9, v13;
    struct s_14130d330_36 *v7;
    void *v10, *v11;
    struct s_14130d330_37 *v12;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_50[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_80 = v1;
    *(uint64_u *)&local_80[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14130d330_33 *)sub_1407ba630(local_80);
    if (v3 == NULL) {
        return 0;
    }
    sub_144f3ef00(local_50, v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_84 = 0xfffffffe;
    sub_1405487b0(local_50, local_80, a2, &local_84, 0);
    v4 = (struct s_14130d330_35 *)sub_144f3f090(local_80);
    v5 = v4->f0x8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 0;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
    sub_1402a6520(v11, (void *)a3 + 4, 2);
    if (v3->f0x30_8 == 3 && *(uint8_t *)(v11 + 48) == 4) {
        v12 = (struct s_14130d330_37 *)sub_14130d4b0(v3->f0x9c_32, v11);
        sub_141079700((void *)a3 + 20, v12->f0x0_64, v12->f0x8_64);
    }
    sub_140c39280(v4->f0x0_64, local_80);
    a3->f0x0_32 = *(uint32_u *)local_80;
    v13 = v4->f0x34_32;
    a3->f0x24_32 = v13;
    return 1;
}
