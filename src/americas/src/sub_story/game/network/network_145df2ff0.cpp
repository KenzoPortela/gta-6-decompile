#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2ff0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c800.h"

void class_1465b5218::sub_145df2ff0()
{
    uint64_t v1;
    struct s_145df2ff0_33 *v2;
    struct s_145df2ff0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a4c468)));
    sub_140e78ba0(((struct s_140e78ba0_0 *)(&g_149a4c410)));
    if (this->f0x18_64 != 0) {
        v1 = 0x7b1616a3;
    } else {
        if (this->f0x30_32 == 0) {
            this->f0x8_32 = 0;
            this->f0x28_64 = *(uint64_u *)&g_149a4c438;
            this->f0x20_64 = (uint64_t)&g_149a4c410;
            *(ptr_u *)&g_149a4c438 = this;
            *(ptr_u *)(this->f0x28_64 + 32) = this;
            this->f0x18_64 = (uint64_t)&g_149a4c410;
            this->f0x30_32 = *(uint32_u *)&g_149a4c460;
            *(uint32_u *)&g_149a4c450 = *(uint32_u *)&g_149a4c450 + 1;
            v2 = ((struct s_145df2ff0_33 *)(*(ptr_u *)&g_149a4c458));
            for (;;) {
                if (v2 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a4c468))); return;
                }
                if (v2->f0x8_64 != 0) goto continue_b6;
                v3 = (struct s_145df2ff0_32 *)this->f0x28_64;
                v2->f0x8_64 = (uint64_t)v3;
                if ((void *)v3 != &g_149a4c410) {
                    sub_1441f2390(((struct s_1441f2390_0 *)(v3)));
                }
            continue_b6:
                v2 = (struct s_145df2ff0_33 *)v2->f0x10_64;
            }
        }
        v1 = 0x16ac780f;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 942, v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a4c468))); return;
}
