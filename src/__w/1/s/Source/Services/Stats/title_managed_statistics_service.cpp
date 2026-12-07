#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Stats/title_managed_statistics_service.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456149b0.h"
#include "americas/src/sub_story/game/network/network_145614b70.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);

struct s_14563d310_0 *xbox__services__user_statistics__TitleManagedStatisticsService__TitleManagedStatisticsService(struct s_14563d310_0 *a1, struct s_145614dd0_1 *a2, struct s_14563d310_2 *a3)
{
    void *v1, *v4, *v6;
    int32_t v2, v18;
    uint32_t v3, v10, v11, v19, v21, v22;
    uint64_t v5, v8, v13, v14, v15, v16, v17;
    struct s_14563d310_35 *v7;
    struct std__Ref_count_obj_alloc3_T429afa66 *v9;
    uint8_t v12;
    struct s_14563d310_38 *v20;
    uint8_t local_1b8[56];
    uint8_t local_180[16];
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[108];
    uint8_t local_d0[104];
    uint8_t local_68[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = ((char *)((void *)a1)) + 16;
    sub_145614dd0(((struct s_145614dd0_0 *)(v1)), a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = a3->f0x0_64;
    a1->f0x40_64 = a3->f0x8_64;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 15;
    local_168 = (uint64_t)&g_145f42df8;
    local_158 = (uint64_t)&g_145f42e00;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_d0);
    std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(&local_168, &local_150, 0);
    *(ptr_u *)(local_1b8 + *(int32_u *)(local_168 + 4) + 80) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v2 = *(uint32_u *)(local_168 + 4);
    v3 = v2 - 152;
    *(uint32_u *)(local_1b8 + v2 + 76) = v3;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_150, (int64_t)v2, v3);
    local_150 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
    *(uint64_u *)&local_148[96] = 0;
    *(uint32_u *)&local_148[104] = 0;
    v4 = (void *)sub_141b332b0(&local_158, ((void *)("/stats/users/")));
    v5 = sub_145615980(((struct s_145614dd0_0 *)(v1)));
    v6 = (void *)sub_141b332b0(((void *)(std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(v4, v5))), ((void *)("/scids/")));
    v7 = (struct s_14563d310_35 *)sub_145614b70(((void *)(*(uint64_u *)sub_1456149b0(((struct s_1455ea480_33 *)(local_180))))));
    v8 = v7->f0x10_64;
    if (v7->f0x18_64 >= 16) {
        v7 = (struct s_14563d310_35 *)v7->f0x0_64;
    }
    sub_141b338b0(v6, v7, v8);
    v9 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_180[8]));
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            v9->vt->vf0(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                v9->vt->vf1(v9);
            }
        }
    }
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 15;
    *(uint128_u *)&local_1b8[32] = 0;
    *(uint64_u *)&local_1b8[48] = 0;
    v12 = *(uint32_u *)&local_148[104];
    if ((v12 & 0x22) != 2) {
        v13 = *(uint64_u *)*(uint64_u *)&local_148[56];
        if (v13 != 0) {
            v14 = *(uint64_u *)*(uint64_u *)&local_148[24];
            *(uint64_u *)&local_1b8[32] = v14;
            v15 = (v13 < *(uint64_u *)&local_148[96] ? *(uint64_u *)&local_148[96] : v13) - v14;
            *(uint64_u *)&local_1b8[40] = v15;
            goto L_b13;
        }
    }
    if ((v12 & 4) != 0) {
        v14 = *(uint64_u *)&local_1b8[32];
        v15 = *(uint64_u *)&local_1b8[40];
    } else {
        v16 = *(uint64_u *)*(uint64_u *)&local_148[48];
        if (v16 == 0) {
            v14 = *(uint64_u *)&local_1b8[32];
            v15 = *(uint64_u *)&local_1b8[40];
        } else {
            v14 = *(uint64_u *)*(uint64_u *)&local_148[16];
            *(uint64_u *)&local_1b8[32] = v14;
            v15 = *(int32_u *)*(uint64_u *)&local_148[72] - v14 + v16;
            *(uint64_u *)&local_1b8[40] = v15;
        }
    }
L_b13:
    if (v14 == 0) {
        v17 = 15;
    } else {
        ((struct s_1455ea610_0 * (*)(FD_ANYARGS))sub_1455ea610)(local_68, v14, v15, 0);
        v17 = *(uint64_u *)&local_68[24];
    }
    if ((void *)&a1->f0x48_64 == local_68) {
        if (v17 >= 16) {
            sub_145613720();
        }
    } else {
        if (a1->f0x60_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x48_64, 0);
        }
        a1->f0x60_64 = 15;
        *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)local_68;
        *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&local_68[16];
    }
    *(ptr_u *)(local_1b8 + *(int32_u *)(local_168 + 4) + 80) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v18 = *(uint32_u *)(local_168 + 4);
    v19 = v18 - 152;
    *(uint32_u *)(local_1b8 + v18 + 76) = v19;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_150))->dtor((uint64_t)(v19));
    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_148);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_d0);
    v20 = (struct s_14563d310_38 *)a3->f0x8_64;
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v20, 0)(v20);
            v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v20, 1)(v20);
            }
        }
    }
    return a1;
}
