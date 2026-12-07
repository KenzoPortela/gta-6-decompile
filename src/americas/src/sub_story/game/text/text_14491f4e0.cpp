#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14491f4e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/frontend/frontend_141209190.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/audio/audio_1448db240.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"
#include "americas/src/sub_story/game/animation/animation_14491f6c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14669c4c0::vf3()
{
    struct s_144ffb1c0_0 *v1;
    void *v2, *v5;
    struct s_14491f4e0_36 *v3;
    struct s_1410eb190_16 *v4;
    uint8_t local_3b88[29];
    uint8_t local_3b68[12];
    uint8_t local_3b58[15144];

    __chkstk();
    sub_14490aac0(((struct s_14036ec00_0 *)(this->f0x10_64)), *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), 0xe4df46d5, *(uint32_u *)(this->f0x20_64 + 268));
    ((void (*)(FD_ANYARGS))sub_144921030)(this->f0x20_64, this->f0x28_64, 6);
    v1 = (struct s_144ffb1c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    *(uint64_u *)local_3b88 = 0;
    *(uint32_u *)&local_3b88[8] = 4;
    *(uint32_u *)&local_3b88[24] = 0;
    *(uint8_t *)&local_3b88[28] = 0;
    *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v3 = (struct s_14491f4e0_36 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v3->f0x90_8 & 1) != 0) {
        *(uint32_u *)local_3b68 = 3;
        *(uint64_u *)&local_3b68[4] = 0x3f40000000000000;
        v3 = (struct s_14491f4e0_36 *)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b68)), ((struct s_140077fc0_33 *)(local_3b88)), 0);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v4 = (struct s_1410eb190_16 *)sub_141beae30(((struct s_1410eb190_0 *)(this)), ((struct s_140034e90_1 *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))));
            this->f0xe0_64 = (uint64_t)v4;
            sub_144ffb190(v1, 0x50506222, v4, 1);
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(this->f0xe0_64)));
            if ((uint8_t)sub_1416dcda0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) == 0) {
                if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3b68))->vf63() == 0) {
                    this->f0x61_8 = 0;
                } else {
                    this->f0x61_8 = 2;
                }
            } else {
                this->f0x61_8 = 3;
            }
            this->f0x62_8 = this->f0x62_8 & 0xfd;
            *(ptr_u *)local_3b68 = (void *)&g_146696f80;
            v3 = (struct s_14491f4e0_36 *)sub_144e2aa90(local_3b58);
            return (uint64_t)v3;
        }
    }
    this->f0x61_8 = 4;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return (uint64_t)v3;
}
