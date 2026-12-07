#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/network/network_143e40470.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/network/network_143e41d90.h"
#include "americas/src/sub_story/game/network/network_143e41e70.h"
#include "americas/src/sub_story/game/network/network_143e41eb0.h"
#include "americas/src/sub_story/game/network/network_143e41f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t sub_140b59ac0(void)
{
    sub_140b59ad0();
    return 1;
}

void sub_140b59ad0(void)
{
    uint8_t v1, v3, v4;
    uint64_t v2, v5, v7, v10, v11, v12, v13, v16, v17, v18, v19;
    uint32_t v6, v8, v15;
    struct s_140b59ad0_34 *v9;
    struct s_140b59ad0_33 *v14;
    uint8_t local_149[89];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint8_t local_88[15];
    uint8_t local_79[89];

    sub_14530d570();
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498cc140)));
    v1 = *(uint8_t *)&g_1498cc17c;
    v2 = sub_1401af4b0();
    v3 = *(uint8_t *)&g_1498cc17c;
    v4 = (v3 & 0xfb) | ((uint8_t)v2 << 2);
    *(uint8_t *)&g_1498cc17c = v4;
    if ((v3 & 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
        return;
    }
    v5 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 40))(&g_1498cc0f0, v4);
    v6 = *(uint32_u *)&g_1498cc178;
    v7 = sub_1403e33e0(v6);
    if (__builtin_expect(!!((*(uint8_t *)&g_1498cc17c & 4) != 0), 1)) {
        if ((v1 & 4) == 0) {
            if ((uint8_t)v7 == 0) {
                v8 = v6;
            } else {
                sub_143e40860(((struct s_143e40760_0 *)(&g_1498cc0f0)), v6, (__clobbered_r8 & 0xffffffffffffff00) | 6);
                v8 = *(uint32_u *)&g_1498cc178;
            }
            sub_143e41d90(v8, 0);
        }
    } else if ((v1 & 4) != 0) {
        sub_143e41d90(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_1402fe3a0(&g_1498cc178);
    } else {
        if ((((uint8_t)v7 ^ 1) | (uint8_t)v5) == 0) {
            v9 = (struct s_140b59ad0_34 *)sub_143e41e70();
            v10 = v9->f0x58_64;
            if (v10 != 0) {
                ((fn_t)v10)((uint64_t)local_149 & 0xfffffffffffffff0, ((uint64_t)v9 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_149[65] = v9->f0x50_64;
            *(uint64_u *)&local_149[73] = v10;
            *(uint64_u *)&local_149[81] = v9->f0x60_64;
            sub_143e40a50(((struct s_143e40760_0 *)(&g_1498cc0f0)), v9);
            v11 = *(uint64_u *)&local_149[73];
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_79 & 0xfffffffffffffff0, (uint64_t)local_149 & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)&local_149[81];
            *(uint64_u *)&local_79[65] = *(uint64_u *)&local_149[65];
            *(uint64_u *)&local_79[73] = v11;
            *(uint64_u *)&local_79[81] = v12;
            sub_143e40b80(v6, ((struct s_1402432d0_32 *)(local_88)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v13 = *(uint64_u *)&local_149[81];
            if (v13 != 0) {
                ((fn_t)v13)((uint64_t)local_149 & 0xfffffffffffffff0);
            }
        }
        v14 = (struct s_140b59ad0_33 *)sub_140b59dd0();
        if (v14 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
            return;
        }
        if ((uint8_t)sub_143e40470(v14->f0x70_32) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
            return;
        }
        if ((uint8_t)v5 != 0) {
            if (v14->f0x81_8 != 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
                return;
            }
            if ((uint8_t)sub_143e40860(((struct s_143e40760_0 *)(&g_1498cc0f0)), *(uint32_u *)&g_1498cc178, (__clobbered_r8 & 0xffffffffffffff00) | 4) != 0) {
                v14 = (struct s_140b59ad0_33 *)sub_140b59dd0();
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 56)))(&g_1498cc0f0, v14, v14->f0x81_8)   == 0) {
            v16 = v14->f0x58_64;
            v15 = v14->f0x70_32;
            if (v16 != 0) {
                ((fn_t)v16)((uint64_t)local_149 & 0xfffffffffffffff0, ((uint64_t)v14 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_149[65] = v14->f0x50_64;
            *(uint64_u *)&local_149[73] = v16;
            *(uint64_u *)&local_149[81] = v14->f0x60_64;
            sub_143e40a50(((struct s_143e40760_0 *)(&g_1498cc0f0)), v14);
            v17 = *(uint64_u *)&local_149[73];
            if (v17 != 0) {
                ((fn_t)v17)((uint64_t)local_e1 & 0xfffffffffffffff0, (uint64_t)local_149 & 0xfffffffffffffff0);
            }
            v18 = *(uint64_u *)&local_149[81];
            *(uint64_u *)&local_e1[65] = *(uint64_u *)&local_149[65];
            *(uint64_u *)&local_e1[73] = v17;
            *(uint64_u *)&local_e1[81] = v18;
            sub_143e40b80(v15, ((struct s_1402432d0_32 *)(local_f0)), (__clobbered_r8 & 0xffffffffffffff00) | 2);
            v19 = *(uint64_u *)&local_149[81];
            if (v19 != 0) {
                ((fn_t)v19)((uint64_t)local_149 & 0xfffffffffffffff0);
            }
        } else {
            sub_1403df4b0(&g_1498cc178, v14->f0x70_32);
            sub_143e41eb0(v14);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 72))(&g_1498cc0f0);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
    return;
}

int8_t class_1465a4360::vf25()
{
    return this->f0xe4_8;
}

void *sub_140b59dd0(void)
{
    uint32_t v1;
    struct s_140b59dd0_32 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_1498cc164;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_1401b17f0_34 *)(*(ptr_u *)&g_1498cc168));
        v3 = NULL;
        v4 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        for (;;) {
            if (v2->f0x82_8 == 1) {
                if (v3 == NULL) {
                    v3 = v2;
                } else if ((uint8_t)sub_143e41f10(((struct s_143e41f10_0 *)(v2)), ((struct s_143e41f10_0 *)(v3))) != 0) {
                    v3 = v2;
                }
            }
            v2 = ((struct s_1401b17f0_34 *)(((char *)((void *)v2)) + 136));
            v5 = v4 - 136;
            if (v4 == 136) {
                return (void *)v3;
            }
            v4 = v5;
        }
    }
    return NULL;
}
