#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e83620.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145e83620(struct class_146698670 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145e83620_34 *v2;
    struct s_144f62a80_2 *v3;
    void *v4;
    uint64_t local_3b68;
    uint8_t local_3b58[15168];

    __chkstk();
    if (a2 == 1) {
        v1 = sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        if ((uint8_t)v1 != 0) {
            return sub_144e4df00(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xc1636034, 0.0);
        }
    } else if (a2 == 0) {
        v1 = sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        if ((uint8_t)v1 != 0) {
            sub_144e4df00(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xc1636034, 0.0);
            v2 = (struct s_145e83620_34 *)a1->f0x20_64;
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
            sub_14166cb60(a1, ((struct class_146699460 *)(&local_3b68)), v2->f0x110_32, v2->f0x108_32, v2->f0x118_32);
            local_3b68 = (uint64_t)&g_146696f80;
            v1 = sub_144e2aa90(local_3b58);
        }
    } else {
        v1 = 0x3b80;
    }
    return v1;
}
