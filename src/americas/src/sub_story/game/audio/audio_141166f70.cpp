#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141166f70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39010.h"

uint64_t class_14662c390::vf2()
{
    struct s_141166f70_32 *v1;
    bool v2;
    uint64_t v3, v5, v10, v11, v12, v15;
    uint32_t v4, v6, v8, v9;
    void *v7, *v13, *v16, *v17, *v18, *v19;
    struct s_141166f70_34 *v14;
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[24];
    uint8_t local_3c8[72];
    uint8_t local_380[700];
    uint8_t local_4e[29];

    v1 = (struct s_141166f70_32 *)this->f0x40_64;
    v2 = (v1->f0x680_8 & 0x10) == 0;
    if (!v2) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ead0)));
        v1 = (struct s_141166f70_32 *)this->f0x40_64;
    }
    if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(v1))), 17) == 0) {
        v3 = sub_145c39010(this, 0);
    } else {
        v4 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(this->f0x40_64, 17)   + 156);
        if ((uint8_t)sub_14528e7f0(v4) != 0) {
            v3 = sub_145c39010(this, 0);
        } else {
            v5 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 144)), ((struct s_140196350_32 *)(local_3c8)));
            if (*(uint32_u *)local_3c8 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_3c8 = v5 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_3c8)), ((struct s_140196350_32 *)(&local_3f0)));
                v6 = local_3f0;
                sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 144)), ((struct s_140196350_32 *)(&local_3f8)));
                if (v6 != local_3f8) {
                    v7 = ((char *)((void *)this)) + 152;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
                        *(uint32_u *)&local_380[680] = this->f0xa8_32;
                        *(uint8_t *)&local_4e[22] = 0;
                        *(uint32_u *)&local_380[576] = *(uint32_u *)(g_14662f960 + ((int64_t)(int32_t)this->f0xa0_32 << 2));
                        v8 = this->f0xa4_32;
                        v9 = *(uint32_u *)&local_3c8[68];
                        if (v9 != 0) {
                            v10 = (uint64_t)local_380;
                            v11 = (uint64_t)v9 << 3;
                            for (; *(uint32_u *)v10 != 0x96499ea2; v11 = v12) {
                                v10 = v10 + 8;
                                v12 = v11 - 8;
                                if (v11 == 8) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x96499ea2, v8, 1);
                                    goto L_b14;
                                }
                            }
                            *(uint32_u *)(v10 + 4) = v8;
                        } else {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x96499ea2, v8, 1);
                        }
                    L_b14:
                        *(uint32_u *)&local_380[696] = 0xfff8;
                        v13 = ((char *)((void *)this)) + 128;
                        if (this->f0xad_8 == 1) {
                            sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3c8)), 0xbf06887c);
                        }
                        *(uint64_u *)&local_3e8[16] = this->f0x90_64;
                        *(uint128_t *)local_3e8 = *(uint128_u *)v13;
                        sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_3e8)), ((struct s_140094bc0_1 *)(v7)), ((uint64_t)(local_3c8)), 1);
                        if (sub_144da31b0(((struct s_140837590_37 *)(v7))) != 0 && this->f0xa0_32 == 1) {
                            v14 = (struct s_141166f70_34 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
                            v15 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0) + v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
                            v16 = (void *)(v15 + 982);
                            *(uint16_u *)v16 = *(uint16_u *)v16 | 1;
                            v17 = (void *)(v15 + 1142);
                            *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
                            v18 = (void *)(v15 + 1302);
                            *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
                            v19 = (void *)(v15 + 1462);
                            *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
                        }
                        this->f0xa4_64 = 0;
                        sub_144de1380(local_4e);
                    }
                }
            }
            this->f0x80_32 = 0xffffffff;
            *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
            this->f0x90_64 = 0xffffffffffffffff;
            v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 152)));
            if (v3 == 0) {
                this->f0xac_8 = 0;
            }
        }
    }
    if (!v2) {
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ead0)))));
    }
    return v3;
}
