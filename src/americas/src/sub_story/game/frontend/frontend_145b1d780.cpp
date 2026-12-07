#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d780.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54c70.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/network/network_1454925a0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce07f0.h"

void class_1466736f0::vf31()
{
    uint64_t v1, v5, v7, v10, v11;
    struct s_145b1d780_33 *v2;
    struct s_1454925a0_0 *v3;
    int32_t v4, v6, v9;
    struct s_145b1d780_2 *v8;
    struct s_145b1d780_36 *v12;
    struct s_140d87a10_0 *v13;
    struct s_145b1d780_34 *v14;
    struct s_145b1d780_35 *v15;
    uint8_t local_148[296];

    v1 = this->f0x10_64 + 156;
    v2 = (struct s_145b1d780_33 *)sub_144dd30d0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x18_8 = v2->f0x18_8 & 0xfb;
    }
    if ((this->f0x130_8 & 8) == 0) {
        v3 = (struct s_1454925a0_0 *)sub_140d90cc0(((struct class_1461f5dd0 *)(((char *)((void *)this)) + 816)));
        if (v3 != NULL) {
            v4 = this->f0x68_32;
            if (v4 >= 1) {
                v5 = (int64_t)v4 + 1;
                v6 = 0;
                do {
                    v7 = *(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 16);
                    if (v7 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v7;
                        v6 = v6 + 1;
                    }
                    v5 = v5 - 1;
                } while (v5 > 1);
                while (v6 != 0) {
                    v8 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v6 << 3) + 24)));
                    if ((v8->f0xd0_32 & 0x7ff) == 354) goto L_b3;
                    v9 = v8->f0x68_32;
                    v6 = v6 - 1;
                    if (v9 < 1) continue;
                    v10 = (int64_t)v9 + 1;
                    do {
                        v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                        if (v11 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v11;
                            v6 = v6 + 1;
                        }
                        v10 = v10 - 1;
                    } while (v10 > 1);
                }
            }
            sub_1454925a0(v3);
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            sub_1455060a0(v12, v3);
            if (v12->f0x18_64 != 0) {
                sub_140189080(v12, v3);
            }
        }
    }
L_b3:
    sub_141d54c70(((struct class_1463ca1c0 *)(this)), 0, 1, 0);
    v13 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x320_64)));
    if ((this->f0x148_8 & 4) != 0) {
        v14 = (struct s_145b1d780_34 *)sub_141460980(*(uint32_u *)v1);
        if (v14 != NULL) {
            v15 = (struct s_145b1d780_35 *)sub_144fce000(v14->f0x14_32);
            if (v15 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 3))(v15)   != 0 && (this->f0x130_8 & 2) == 0) {
                    if (v13 != NULL) {
                        sub_145ce07f0(v13, v15->f0x320_32);
                        sub_142aaa290(v13, v15->f0x324_32);
                    }
                    sub_141761b00(v15);
                }
            }
        }
    }
    if (v13 != NULL) {
        sub_140d87a10(v13, 0);
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 800))); return;
    }
    return;
}
