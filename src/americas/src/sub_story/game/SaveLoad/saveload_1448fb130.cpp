#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1448fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7f0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf3c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06c10.h"
#include "americas/src/sub_story/game/animation/animation_145e84630.h"

uint64_t class_146698380::vf2()
{
    void *v1, *v4;
    uint64_t v2;
    struct s_144f62a80_2 *v3;
    uint8_t local_3b74[12];
    uint8_t local_3b68[12];
    uint8_t local_3b58[13];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7f0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 2);
    if (v2 != 0) {
        this->f0x1c0_32 = 0;
        this->f0x1c4_8 = 0;
        *(uint64_u *)local_3b68 = 0;
        *(uint32_u *)&local_3b68[8] = 29;
        *(uint32_u *)&local_3b58[8] = 0;
        *(uint8_t *)&local_3b58[12] = 0;
        *(uint32_u *)local_3b74 = 3;
        *(uint64_u *)local_3b58 = 0xffffffff00000000;
        *(uint64_u *)&local_3b74[4] = 0x3f40000000000000;
        sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b74)), ((struct s_140077fc0_33 *)(local_3b68)), 0);
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        sub_141b31140(this, 1);
        sub_141b2e5b0(this);
        sub_141b31960(this, ((struct class_146699020 *)(local_3b68)));
        sub_145e84630(this);
        sub_145bf3c40(this, ((struct s_145bf3c40_1 *)(local_3b68)), ((char *)((void *)this)) + 5248);
        sub_145c06c10(this, ((struct class_146696f80 *)(local_3b68)));
        this->f0x1f4_64 = 0xffffffffffffffff;
        this->f0x1cc_32 = 0;
        this->f0x290_8 = 1;
        *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
        *(ptr_u *)local_3b68 = (void *)&g_146696f80;
        v2 = sub_144e2aa90(local_3b58);
    }
    return v2;
}
