#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/PrSet0xd983a829.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/network/network_141b33290.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/stats/stats_141b33490.h"
#include "americas/src/sub_story/game/stats/stats_141b33540.h"
#include "americas/src/sub_story/game/stats/stats_141b33650.h"
#include "americas/src/sub_story/game/stats/stats_141b33790.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__ios_base__dtor(FD_ANYARGS);

int32_t sub_1458523b0(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v9, *v10, *v12, *v13;
    uint64_t v3, v6, v7, v8, v11, v15, v16;
    int32_t v14, v17;
    uint8_t local_298[40];
    uint8_t local_270[32];
    uint8_t local_250[32];
    uint8_t local_230[8];
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_198[96];
    uint64_t local_138;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_a0[96];

    if (*(uint64_u *)&g_148018530 == 0) {
        v1 = 1245;
    } else {
        sub_141b33650(&local_138, 1);
        sub_141b332b0(local_128, &g_1467783cf);
        v2 = (void *)sub_141b332b0(sub_141b332b0(local_128, "\"Activity\":"), &g_14678a1d3);
        if (a3 == NULL) {
            *(uint64_u *)local_230 = 0;
            local_220 = 0;
            local_218 = 15;
            *(uint8_t *)local_230 = 0;
            sub_1420098f0(local_230, &g_14678d1bb);
        } else {
            sub_141b33790(local_230, a3);
        }
        sub_141b332b0(sub_141b33290(v2, local_230), &g_14678a1d3);
        v3 = local_218;
        if (v3 > 15) {
            v4 = *(ptr_u *)local_230;
            if (v3 + 1 >= 4096) {
                v5 = v4 - 8;
                v4 = *(ptr_u *)v5;
                if ((uint64_t)v5 - (uint64_t)v4 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v4);
        }
        sub_141b332b0(local_128, &g_1467783bc);
        sub_141b33650(local_230, 1);
        sub_141b332b0(&local_220, &g_1467783cf);
        sub_141b332b0(&local_220, &g_1467783bc);
        sub_141b33540(&local_218, local_250);
        if (*(uint64_u *)&local_250[24] < 16) {
            v6 = (uint64_t)local_250;
        } else {
            v6 = *(uint64_u *)local_250;
        }
        sub_141b33540(&local_120, local_270);
        if (*(uint64_u *)&local_270[24] < 16) {
            v7 = (uint64_t)local_270;
        } else {
            v7 = *(uint64_u *)local_270;
        }
        v1 = (uint32_t)sub_1455dcc30(*(uint64_u *)&g_148018530, "PrSet0xd983a829", v7, v6);
        v8 = *(uint64_u *)&local_270[24];
        if (v8 >= 16) {
            v9 = *(ptr_u *)local_270;
            if (v8 + 1 > 4095) {
                v10 = v9 - 8;
                v9 = *(ptr_u *)v10;
                if ((uint64_t)v10 - (uint64_t)v9 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v9);
        }
        v11 = *(uint64_u *)&local_250[24];
        if (v11 > 15) {
            v12 = *(ptr_u *)local_250;
            if (v11 + 1 >= 4096) {
                v13 = v12 - 8;
                v12 = *(ptr_u *)v13;
                if ((uint64_t)v13 - (uint64_t)v12 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v12);
        }
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)local_230 + 4) + 104) = (void *)&g_1463dc818;
        v14 = *(uint32_u *)(*(uint64_u *)local_230 + 4);
        *(uint32_u *)(local_298 + v14 + 100) = v14 - 152;
        local_218 = (uint64_t)&g_1463dc840;
        sub_141b33490(&local_218);
        v15 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__dtor;
        ((fn_t)v15)(&local_218);
        v16 = *(uint64_u *)std__ios_base__dtor;
        ((fn_t)v16)(local_198);
        *(ptr_u *)(local_298 + *(int32_u *)(local_138 + 4) + 352) = (void *)&g_1463dc818;
        v17 = *(uint32_u *)(local_138 + 4);
        *(uint32_u *)(local_298 + v17 + 348) = v17 - 152;
        local_120 = (uint64_t)&g_1463dc840;
        sub_141b33490(&local_120);
        ((fn_t)v15)(&local_120);
        ((fn_t)v16)(local_a0);
    }
    return v1;
}
