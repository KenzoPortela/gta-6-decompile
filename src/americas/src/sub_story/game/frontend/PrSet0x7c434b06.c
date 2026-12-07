#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/PrSet0x7c434b06.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/network/network_141b33290.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/stats/stats_141b33540.h"
#include "americas/src/sub_story/game/stats/stats_141b33650.h"
#include "americas/src/sub_story/game/stats/stats_141b33790.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14324ef90(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5, v6, v11, v12, v13, v14, v15, v24, v29;
    void *v7, *v9, *v10, *v19, *v20, *v22, *v23, *v28, *v33;
    uint64_t v8, v16, v17, v18, v21, v25, v26, v27, v30, v31, v32;
    uint8_t local_298[40];
    uint8_t local_270[16];
    uint64_t local_260;
    uint8_t local_258[116];
    uint8_t local_1d8[112];
    uint64_t local_168;
    uint8_t local_160[116];
    uint64_t local_e0;
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (*(uint64_u *)&g_148018530 == 0) {
        v1 = 1245;
    } else {
        *(ptr_u *)&local_1d8[96] = (void *)&g_1463dc808;
        local_168 = (uint64_t)&g_1463dc810;
        std__ios_base__ios_base(&local_e0);
        local_e0 = (uint64_t)&g_1463dc820;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)&local_1d8[96] + 4) + 288) = (void *)&g_1463dc818;
        v2 = *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 4);
        *(uint32_u *)(local_298 + v2 + 284) = v2 - 152;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)&local_1d8[96] + 4) + 288) = (void *)&g_1463dc830;
        v3 = *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 4);
        *(uint32_u *)(local_298 + v3 + 284) = v3 - 24;
        *(uint64_u *)&local_1d8[104] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_298 + *(int32_u *)(*(uint64_u *)&local_1d8[96] + 4) + 288, local_160, 0);
        *(ptr_u *)(local_298 + *(int32_u *)(local_168 + 4) + 304) = (void *)&g_1463dc838;
        v4 = *(uint32_u *)(local_168 + 4);
        *(uint32_u *)(local_298 + v4 + 300) = v4 - 16;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)&local_1d8[96] + 4) + 288) = (void *)&g_1463dc828;
        v5 = *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 4);
        *(uint32_u *)(local_298 + v5 + 284) = v5 - 32;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)&local_1d8[96] + 4) + 288) = (void *)&g_1463dc818;
        v6 = *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 4);
        *(uint32_u *)(local_298 + v6 + 284) = v6 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_160);
        *(ptr_u *)local_160 = (void *)&g_1463dc840;
        *(uint64_u *)&local_160[104] = 0;
        *(uint32_u *)&local_160[112] = 0;
        sub_141b332b0(&local_168, &g_1467783cf);
        v7 = (void *)sub_141b332b0(sub_141b332b0(&local_168, "\"GameType\":"), &g_14678a1d3);
        if (a3 == NULL) {
            *(uint64_u *)local_270 = 0;
            local_260 = 0;
            *(uint64_u *)local_258 = 15;
            *(uint8_t *)local_270 = 0;
            sub_1420098f0(local_270, &g_14678d1bb);
        } else {
            sub_141b33790(local_270, a3);
        }
        sub_141b332b0(sub_141b33290(v7, local_270), &g_14678a1d3);
        v8 = *(uint64_u *)local_258;
        if (v8 >= 16) {
            v9 = *(ptr_u *)local_270;
            if (v8 + 1 >= 4096) {
                v10 = v9 - 8;
                v9 = *(ptr_u *)v10;
                if ((uint64_t)v10 - (uint64_t)v9 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v9);
        }
        sub_141b332b0(&local_168, &g_1467783bc);
        *(ptr_u *)local_270 = (void *)&g_1463dc808;
        local_260 = (uint64_t)&g_1463dc810;
        std__ios_base__ios_base(local_1d8);
        *(ptr_u *)local_1d8 = (void *)&g_1463dc820;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)local_270 + 4) + 40) = (void *)&g_1463dc818;
        v11 = *(uint32_u *)(*(uint64_u *)local_270 + 4);
        *(uint32_u *)(local_298 + v11 + 36) = v11 - 152;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)local_270 + 4) + 40) = (void *)&g_1463dc830;
        v12 = *(uint32_u *)(*(uint64_u *)local_270 + 4);
        *(uint32_u *)(local_298 + v12 + 36) = v12 - 24;
        *(uint64_u *)&local_270[8] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_298 + *(int32_u *)(*(uint64_u *)local_270 + 4) + 40, local_258, 0);
        *(ptr_u *)(local_298 + *(int32_u *)(local_260 + 4) + 56) = (void *)&g_1463dc838;
        v13 = *(uint32_u *)(local_260 + 4);
        *(uint32_u *)(local_298 + v13 + 52) = v13 - 16;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)local_270 + 4) + 40) = (void *)&g_1463dc828;
        v14 = *(uint32_u *)(*(uint64_u *)local_270 + 4);
        *(uint32_u *)(local_298 + v14 + 36) = v14 - 32;
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)local_270 + 4) + 40) = (void *)&g_1463dc818;
        v15 = *(uint32_u *)(*(uint64_u *)local_270 + 4);
        *(uint32_u *)(local_298 + v15 + 36) = v15 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_258);
        *(ptr_u *)local_258 = (void *)&g_1463dc840;
        *(uint64_u *)&local_258[104] = 0;
        *(uint32_u *)&local_258[112] = 0;
        sub_141b332b0(&local_260, &g_1467783cf);
        sub_141b332b0(&local_260, &g_1467783bc);
        sub_141b33540(local_258, local_60);
        if (*(uint64_u *)&local_60[24] < 16) {
            v16 = (uint64_t)local_60;
        } else {
            v16 = *(uint64_u *)local_60;
        }
        sub_141b33540(local_160, local_80);
        if (*(uint64_u *)&local_80[24] < 16) {
            v17 = (uint64_t)local_80;
        } else {
            v17 = *(uint64_u *)local_80;
        }
        v1 = (uint32_t)sub_1455dcc30(*(uint64_u *)&g_148018530, "PrSet0x7c434b06", v17, v16);
        v18 = *(uint64_u *)&local_80[24];
        if (v18 >= 16) {
            v19 = *(ptr_u *)local_80;
            if (v18 + 1 >= 4096) {
                v20 = v19 - 8;
                v19 = *(ptr_u *)v20;
                if ((uint64_t)v20 - (uint64_t)v19 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v19);
        }
        v21 = *(uint64_u *)&local_60[24];
        if (v21 >= 16) {
            v22 = *(ptr_u *)local_60;
            if (v21 + 1 >= 4096) {
                v23 = v22 - 8;
                v22 = *(ptr_u *)v23;
                if ((uint64_t)v23 - (uint64_t)v22 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v22);
        }
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)local_270 + 4) + 40) = (void *)&g_1463dc818;
        v24 = *(uint32_u *)(*(uint64_u *)local_270 + 4);
        *(uint32_u *)(local_298 + v24 + 36) = v24 - 152;
        *(ptr_u *)local_258 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_258[112] & 1) != 0) {
            v25 = *(uint64_u *)*(uint64_u *)&local_258[64];
            if (v25 == 0) {
                v26 = 80;
                v25 = *(uint64_u *)*(uint64_u *)&local_258[56];
            } else {
                v26 = 88;
            }
            v27 = *(uint64_u *)*(uint64_u *)&local_258[24];
            if (*(int32_u *)*(uint64_u *)(local_298 + v26 + 64) + v25 - v27 > 4095) {
                v28 = (void *)(v27 - 8);
                v27 = *(uint64_u *)v28;
                if ((uint64_t)v28 - v27 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v27);
        }
        *(uint64_u *)*(uint64_u *)&local_258[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_258[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_258[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_258[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_258[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_258[88] = 0;
        *(uint64_u *)&local_258[104] = 0;
        *(uint8_t *)&local_258[112] = *(uint8_t *)&local_258[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_258);
        std__ios_base__dtor(local_1d8);
        *(ptr_u *)(local_298 + *(int32_u *)(*(uint64_u *)&local_1d8[96] + 4) + 288) = (void *)&g_1463dc818;
        v29 = *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 4);
        *(uint32_u *)(local_298 + v29 + 284) = v29 - 152;
        *(ptr_u *)local_160 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_160[112] & 1) != 0) {
            v30 = *(uint64_u *)*(uint64_u *)&local_160[64];
            if (v30 == 0) {
                v31 = 80;
                v30 = *(uint64_u *)*(uint64_u *)&local_160[56];
            } else {
                v31 = 88;
            }
            v32 = *(uint64_u *)*(uint64_u *)&local_160[24];
            if (*(int32_u *)*(uint64_u *)(local_298 + v31 + 312) + v30 - v32 > 4095) {
                v33 = (void *)(v32 - 8);
                v32 = *(uint64_u *)v33;
                if ((uint64_t)v33 - v32 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v32);
        }
        *(uint64_u *)*(uint64_u *)&local_160[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_160[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_160[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_160[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_160[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_160[88] = 0;
        *(uint64_u *)&local_160[104] = 0;
        *(uint8_t *)&local_160[112] = *(uint8_t *)&local_160[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_160);
        std__ios_base__dtor(&local_e0);
    }
    return v1;
}
