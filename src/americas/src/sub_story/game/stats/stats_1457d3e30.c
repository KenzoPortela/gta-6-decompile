#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3e30.h"
#include "americas/src/sub_story/game/stats/stats_1418af120.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/stats/stats_141b33490.h"
#include "americas/src/sub_story/game/stats/stats_141b33540.h"
#include "americas/src/sub_story/game/stats/stats_141b33650.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__ios_base__dtor(FD_ANYARGS);

int8_t sub_1457d3e30(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_68[64];

    sub_1418af120(a1, local_68);
    if ((uint8_t)sub_1418af320(a1) == 0) {
        v1 = 0;
    } else {
        if (a2 != 1) {
            if (a2 != 3) {
                if (a2 != 2) {
                    v2 = sub_14220a610(a3);
                } else {
                    v2 = sub_14220ac40(a3);
                }
            } else {
                v2 = sub_14220b270(a3);
            }
        } else {
            v2 = sub_1457d3ea0(a3);
        }
        v1 = (int32_t)v2 > -1;
    }
    return v1;
}

int32_t sub_1457d3ea0(uint128_t a1)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v9, *v10;
    uint64_t v3, v4, v5, v8, v12, v13;
    int32_t v11, v14;
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint64_t local_248;
    uint8_t local_238[8];
    uint64_t local_230;
    uint8_t local_1b0[96];
    uint64_t local_150;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_b8[96];

    if (*(uint64_u *)&g_148018530 == 0) {
        v1 = 1245;
    } else {
        sub_141b33650(&local_150, 1);
        sub_141b332b0(local_140, &g_1467783cf);
        sub_141b332b0(local_140, &g_1467783bc);
        sub_141b33650(&local_248, 1);
        sub_141b332b0(local_238, &g_1467783cf);
        v2 = (void *)sub_141b332b0(local_238, "\"HeroStat2\":");
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_float(v2, a1);
        sub_141b332b0(local_238, &g_1467783bc);
        sub_141b33540(&local_230, local_268);
        if (*(uint64_u *)&local_268[24] < 16) {
            v3 = (uint64_t)local_268;
        } else {
            v3 = *(uint64_u *)local_268;
        }
        sub_141b33540(&local_138, local_288);
        if (*(uint64_u *)&local_288[24] < 16) {
            v4 = (uint64_t)local_288;
        } else {
            v4 = *(uint64_u *)local_288;
        }
        v1 = (uint32_t)sub_1455dcc30(*(uint64_u *)&g_148018530, "HERO_STAT_2", v4, v3);
        v5 = *(uint64_u *)&local_288[24];
        if (v5 > 15) {
            v6 = *(ptr_u *)local_288;
            if (v5 + 1 >= 4096) {
                v7 = v6 - 8;
                v6 = *(ptr_u *)v7;
                if ((uint64_t)v7 - (uint64_t)v6 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v6);
        }
        v8 = *(uint64_u *)&local_268[24];
        if (v8 >= 16) {
            v9 = *(ptr_u *)local_268;
            if (v8 + 1 > 4095) {
                v10 = v9 - 8;
                v9 = *(ptr_u *)v10;
                if ((uint64_t)v10 - (uint64_t)v9 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v9);
        }
        *(ptr_u *)(local_2a8 + *(int32_u *)(local_248 + 4) + 96) = (void *)&g_1463dc818;
        v11 = *(uint32_u *)(local_248 + 4);
        *(uint32_u *)(local_2a8 + v11 + 92) = v11 - 152;
        local_230 = (uint64_t)&g_1463dc840;
        sub_141b33490(&local_230);
        v12 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__dtor;
        ((fn_t)v12)(&local_230);
        v13 = *(uint64_u *)std__ios_base__dtor;
        ((fn_t)v13)(local_1b0);
        *(ptr_u *)(local_2a8 + *(int32_u *)(local_150 + 4) + 344) = (void *)&g_1463dc818;
        v14 = *(uint32_u *)(local_150 + 4);
        *(uint32_u *)(local_2a8 + v14 + 340) = v14 - 152;
        local_138 = (uint64_t)&g_1463dc840;
        sub_141b33490(&local_138);
        ((fn_t)v12)(&local_138);
        ((fn_t)v13)(local_b8);
    }
    return v1;
}
