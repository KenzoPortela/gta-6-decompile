#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e84e30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

void sub_145e84e30(struct class_146697940 *a1, uint32_t a2)
{
    struct s_145e84e30_36 *v1;
    void *v2;
    struct s_145e84e30_35 *v3;
    uint8_t local_44[12];
    uint8_t local_38[29];

    if (a2 == 2) {
        v1 = (struct s_145e84e30_36 *)a1->f0x20_64;
        *(uint32_u *)local_38 = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x98f5fde0, local_38);
        if (*(uint32_u *)local_38 == 0xcdd95bc1) {
            if (a1->f0x48_f32 > v1->f0xfc_f32) {
                a1->f0x61_8 = 2;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
    } else if (a2 == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v3 = (struct s_145e84e30_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
        if ((v3->f0x90_8 & 1) != 0) {
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[8] = 0;
            *(uint64_u *)&local_38[16] = 0xffffffff00000000;
            *(uint32_u *)&local_38[24] = 0;
            *(uint32_u *)local_44 = 1;
            *(uint8_t *)&local_38[28] = 0;
            *(uint64_u *)&local_44[4] = 0x3f4000003e800000;
            sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_44)), ((struct s_140077fc0_33 *)(local_38)), 0);
        }
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x39a98e90);
    }
    return;
}
