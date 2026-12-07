#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/System/local_storage.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456137c0.h"
#include "americas/src/sub_story/game/network/network_145613910.h"
#include "americas/src/sub_story/game/network/network_145613950.h"
#include "americas/src/sub_story/game/network/network_145613ae0.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__setstate(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__read(FD_ANYARGS);
uint64_t std__Fiopen_char_const_ptr_int_int(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__basic_istream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__seekg_class_std_fpos_struct_Mbstatet(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__tellg(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__basic_ostream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__tellp(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__write(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__Init(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__getloc(FD_ANYARGS);
uint64_t std__codecvt_base__always_noconv(FD_ANYARGS);

struct s_145638c30_0 *sub_145638c30(struct s_145638c30_0 *a1, struct s_145638c30_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (void *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 != v2) {
        v3 = (uint64_t)v2 - (uint64_t)v1;
        v4 = (void *)sub_1456136d0();
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
            _CxxThrowException(local_28, &g_1467e1988);
        }
        a1->f0x0_64 = (uint64_t)v4;
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x10_64 = (uint64_t)v4 + v3;
        memmove(v4, v1, v3);
        a1->f0x8_64 = (uint64_t)v4 - (uint64_t)v1 + (uint64_t)v2;
    }
    return a1;
}

void sub_145638ce0(struct s_145638ce0_0 *a1)
{
    struct s_145638ce0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145638ce0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1); return;
        }
    }
    return;
}

struct s_145638d10_0 *sub_145638d10(struct s_145638d10_0 *a1, void *a2)
{
    void *v1;
    struct s_145638d10_32 *v2;
    uint64_t v3, v4;
    uint8_t local_38[32];
    uint64_t shadow_0;
    uint64_t shadow_2;

    a1->f0x0_64 = 0;
    shadow_0 = (uint64_t)a1;
    a1->f0x8_64 = 0;
    _Mtx_init_in_situ(((char *)((void *)a1)) + 16, 2);
    v1 = ((char *)((void *)a1)) + 96;
    sub_1456137c0(v1);
    shadow_2 = (uint64_t)&a1->f0x68_64;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    v2 = (struct s_145638d10_32 *)sub_1456136d0();
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    v2->f0x8_64 = 0;
    a1->f0x68_64 = (uint64_t)v2;
    v2->f0x0_64 = (uint64_t)&a1->f0x68_64;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = *(uint64_u *)&g_146f17308;
    a1->f0xa8_64 = *(uint64_u *)&g_146f17310;
    a1->f0xb0_64 = *(uint64_u *)&g_146f17318;
    a1->f0xb8_64 = *(uint64_u *)&g_146f17328;
    a1->f0xc0_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 15;
    a1->f0xc0_8 = 0;
    if (a1->f0xa0_64 == 0 || a1->f0xa8_64 == 0 || a1->f0xb0_64 == 0) {
        a1->f0xa0_64 = (uint64_t)xbox__services__system__LocalStorage__DefaultWrite;
        a1->f0xa8_64 = (uint64_t)xbox__services__system__LocalStorage__DefaultRead;
        a1->f0xb0_64 = (uint64_t)xbox__services__system__LocalStorage__DefaultClear;
        a1->f0xb8_64 = (uint64_t)a1;
    }
    v3 = *(uint64_u *)&g_146f17320;
    if (v3 == 0) {
        v4 = ((uint64_t)(sub_145613950(a2, &shadow_0)));
    } else {
        v4 = ((uint64_t)(sub_145613ae0(&shadow_0, v3)));
    }
    sub_145613910(v1, ((void *)(v4)));
    return a1;
}

uint64_t xbox__services__system__LocalStorage__DefaultWrite(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v10, *v11, *v17, *v18, *v26;
    uint64_t v2, v4, v8, v29;
    uint32_t v3, v6, v14, v15, v21, v22, v24, v28;
    int32_t v5, v23, v27;
    struct s_145638ea0_42 *v7;
    struct s_145614340_0 *v9;
    struct s_145614610_0 *v12;
    struct s_145638ea0_41 *v13;
    struct s_145614340_0 *v16;
    struct s_145614610_0 *v19;
    struct s_145638ea0_36 *v20;
    uint128_t v25;
    uint8_t local_468[16];
    uint8_t local_458[36];
    uint8_t local_430[48];
    uint8_t local_400[32];
    uint8_t local_3e0[32];
    uint8_t local_3c0[16];
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint8_t local_398[16];
    uint8_t local_388[112];
    uint8_t local_300[104];
    uint8_t local_298[32];
    uint8_t local_278[48];
    uint8_t local_238[8];
    uint8_t local_230[120];
    uint8_t local_1b8[96];
    uint8_t local_158[288];

    v1 = (void *)a5;
    v2 = a7;
    *(uint32_u *)&local_458[32] = 0;
    sub_145639be0(((struct s_145639be0_0 *)(local_298)), ((struct s_145639be0_1 *)(((char *)(a1)) + 192)), v1);
    if (a4 == 0) {
        v3 = 8;
    } else if (a4 != 1) {
        v3 = 0;
    } else {
        v3 = a4 + 15;
    }
    v4 = *(uint64_u *)&local_298[24] > 15 ? *(uint64_u *)local_298 : (uint64_t)local_298;
    local_3a8 = (uint64_t)&g_145fc6a28;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_300);
    *(uint32_u *)&local_458[32] = 1;
    std__basic_ostream_char_struct_std_char_traits_char__basic_ostream_char_struct_std_char_traits_char(&local_3a8, &local_3a0, 0, 0);
    *(ptr_u *)(local_388 + *(int32_u *)(local_3a8 + 4) - 32) = (void *)&vtable_std__basic_ofstream_char_struct_std_char_traits_char;
    v5 = *(uint32_u *)(local_3a8 + 4);
    v6 = v5 - 168;
    *(uint32_u *)(local_388 + v5 - 36) = v6;
    *(ptr_u *)local_468 = &local_3a0;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_3a0, v6);
    local_3a0 = (uint64_t)&vtable_std__basic_filebuf_char_struct_std_char_traits_char;
    *(uint8_t *)&local_388[100] = 0;
    *(uint8_t *)&local_388[89] = 0;
    std__basic_streambuf_char_struct_std_char_traits_char__Init(&local_3a0);
    *(uint64_u *)&local_388[104] = 0;
    *(uint64_u *)&local_388[92] = *(uint64_u *)&g_146e08ae0;
    *(uint64_u *)&local_388[80] = 0;
    if (sub_145639d00(((struct std__basic_filebuf_char_struct_std_char_traits_char *)(&local_3a0)), v4, v3 | 0x22, 64)   == 0) {
        std__basic_ios_char_struct_std_char_traits_char__setstate(((char *)((void *)&local_3a8)) + *(int32_u *)(local_3a8 + 4), 2, 0);
    }
    if (*(uint64_u *)&local_388[104] != 0) {
        std__basic_ostream_char_struct_std_char_traits_char__write(&local_3a8, v2, a6);
        if (*(uint32_u *)(local_388 + *(int32_u *)(local_3a8 + 4) - 16) == 0) {
            v7 = (struct s_145638ea0_42 *)std__basic_ostream_char_struct_std_char_traits_char__tellp(&local_3a8, local_458);
            v8 = v7->f0x8_64 + v7->f0x0_64;
            *(uint32_u *)local_430 = 0;
            *(uint64_u *)&local_430[8] = v8;
        } else {
            *(uint64_u *)local_3e0 = 0;
            *(uint64_u *)&local_3e0[24] = 15;
            *(uint64_u *)&local_3e0[16] = 0;
            v9 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_158)), 5, ((struct s_140a9ef80_0 *)(local_3e0)));
            v10 = ((char *)((void *)v9)) + 56;
            sub_141b332b0(v10, ((void *)("Write failed during LocalStorageService::WriteAsync, errno = ")));
            v11 = (void *)_errno();
            std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v10, *(uint32_u *)v11);
            v12 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_3c0)))));
            if (v12 != NULL) {
                sub_145614610(v12, v9);
            }
            v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3c0[8]));
            if (v13 != NULL) {
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v13, 0)(v13);
                    v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v13, 1)(v13);
                    }
                }
            }
            sub_1455eaf20(((struct s_1455eaf20_0 *)(local_158)));
            *(uint32_u *)local_430 = 0x80004005;
            *(uint64_u *)&local_430[8] = 0;
        }
    } else {
        *(uint64_u *)local_400 = 0;
        *(uint64_u *)&local_400[24] = 15;
        *(uint64_u *)&local_400[16] = 0;
        v16 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_278)), 5, ((struct s_140a9ef80_0 *)(local_400)));
        v17 = ((char *)((void *)v16)) + 56;
        sub_141b332b0(v17, ((void *)("Failed to open file during LocalStorageService::WriteAsync, errno = ")));
        v18 = (void *)_errno();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v17, *(uint32_u *)v18);
        v19 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_468)))));
        if (v19 != NULL) {
            sub_145614610(v19, v16);
        }
        v20 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_468[8]));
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
        *(ptr_u *)(local_388 + *(int32_u *)(*(uint64_u *)&local_278[40] + 4) + 312) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v23 = *(uint32_u *)(*(uint64_u *)&local_278[40] + 4);
        v24 = v23 - 152;
        *(uint32_u *)(local_388 + v23 + 308) = v24;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_238))->dtor((uint64_t)(v24));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_230);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_1b8);
        if (*(uint64_u *)&local_278[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_278[8], 0);
        }
        *(uint32_u *)local_430 = 0x80004005;
        *(uint64_u *)&local_430[8] = 0;
    }
    *(uint64_u *)local_458 = 0;
    *(uint64_u *)&local_458[16] = 0;
    *(uint64_u *)&local_458[24] = 15;
    v25 = *(uint128_u *)&local_458[16];
    v26 = *(ptr_u *)a2;
    *(uint128_u *)&local_430[16] = *(uint128_u *)local_458;
    *(uint128_u *)&local_430[32] = v25;
    VTCALL(v26, 2)(a2, local_430);
    *(ptr_u *)(local_388 + *(int32_u *)(local_3a8 + 4) - 32) = (void *)&vtable_std__basic_ofstream_char_struct_std_char_traits_char;
    v27 = *(uint32_u *)(local_3a8 + 4);
    v28 = v27 - 168;
    *(uint32_u *)(local_388 + v27 - 36) = v28;
    ((struct std__basic_filebuf_char_struct_std_char_traits_char *)((struct std__basic_filebuf_char_struct_std_char_traits_char *)&local_3a0))->dtor((uint64_t)(v28));
    std__basic_ostream_char_struct_std_char_traits_char__dtor(local_398);
    v29 = std__basic_ios_char_struct_std_char_traits_char__dtor(local_300);
    if (*(uint64_u *)&local_298[24] >= 16) {
        v29 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_298, 0);
    }
    return v29;
}

uint64_t xbox__services__system__LocalStorage__DefaultRead(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v9, v10, v38;
    int32_t v2, v33, v36;
    uint32_t v3, v16, v17, v24, v25, v31, v32, v34, v37;
    struct s_145639310_39 *v4;
    void *v6, *v7, *v8, *v12, *v13, *v18, *v20, *v21, *v27, *v28, *v35;
    struct s_145614340_0 *v11;
    struct s_145614610_0 *v14;
    struct s_145639310_44 *v15;
    struct s_145614340_0 *v19;
    struct s_145614610_0 *v22;
    struct s_145639310_41 *v23;
    struct s_145614340_0 *v26;
    struct s_145614610_0 *v29;
    struct s_145639310_36 *v30;
    uint8_t local_648[32];
    uint8_t local_628[24];
    uint8_t local_610[24];
    uint32_t local_5f8;
    uint8_t local_5f0[80];
    uint8_t local_5a0[32];
    uint8_t local_580[24];
    uint64_t local_568;
    uint8_t local_560[16];
    uint8_t local_550[16];
    uint8_t local_538[24];
    uint64_t local_518;
    uint64_t local_508;
    uint8_t local_500[128];
    uint8_t local_468[96];
    uint8_t local_408[24];
    uint8_t local_3f0[32];
    uint8_t local_3d0[32];
    uint8_t local_3a8[48];
    uint8_t local_368[8];
    uint8_t local_360[120];
    uint8_t local_2e8[96];
    uint8_t local_288[288];
    uint8_t local_168[288];

    *(uint32_u *)&local_628[16] = 0;
    sub_145639be0(((struct s_145639be0_0 *)(local_3d0)), ((struct s_145639be0_1 *)(((char *)(a1)) + 192)), a4);
    v1 = *(uint64_u *)&local_3d0[24] > 15 ? *(uint64_u *)local_3d0 : (uint64_t)local_3d0;
    local_518 = (uint64_t)&g_145f42b68;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_468);
    *(uint32_u *)&local_628[16] = 1;
    std__basic_istream_char_struct_std_char_traits_char__basic_istream_char_struct_std_char_traits_char(&local_518, &local_508, 0, 0);
    *(ptr_u *)(((char *)((void *)&local_568)) + *(int32_u *)(local_518 + 4) + 80) = (void *)&vtable_std__basic_ifstream_char_struct_std_char_traits_char;
    v2 = *(uint32_u *)(local_518 + 4);
    v3 = v2 - 176;
    *(uint32_u *)(((char *)((void *)&local_568)) + v2 + 76) = v3;
    *(ptr_u *)local_628 = &local_508;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_508, v3);
    local_508 = (uint64_t)&vtable_std__basic_filebuf_char_struct_std_char_traits_char;
    *(uint8_t *)&local_500[116] = 0;
    *(uint8_t *)&local_500[105] = 0;
    std__basic_streambuf_char_struct_std_char_traits_char__Init(&local_508);
    *(uint64_u *)&local_500[120] = 0;
    *(uint64_u *)&local_500[108] = *(uint64_u *)&g_146e08ae0;
    *(uint64_u *)&local_500[96] = 0;
    if (sub_145639d00(((struct std__basic_filebuf_char_struct_std_char_traits_char *)(&local_508)), v1, 37, 64)   == 0) {
        std__basic_ios_char_struct_std_char_traits_char__setstate(((char *)((void *)&local_518)) + *(int32_u *)(local_518 + 4), 2, 0);
    }
    if (*(uint64_u *)&local_500[120] != 0) {
        v4 = (struct s_145639310_39 *)std__basic_istream_char_struct_std_char_traits_char__tellg(&local_518, local_648);
        v5 = v4->f0x8_64 + v4->f0x0_64;
        if ((int64_t)v5 > -1) {
            *(uint128_u *)local_610 = 0;
            *(uint64_u *)&local_610[16] = 0;
            *(uint128_t *)local_538 = 0;
            *(uint64_u *)&local_538[16] = *(uint64_u *)&local_610[16];
            std__basic_istream_char_struct_std_char_traits_char__seekg_class_std_fpos_struct_Mbstatet(&local_518, local_538);
            *(uint128_u *)&local_5f0[56] = 0;
            *(uint64_u *)&local_5f0[72] = 0;
            if (v5 == 0) {
                v6 = NULL;
                v7 = NULL;
                v8 = *(ptr_u *)&local_5f0[56];
            } else {
                if (v5 > 0x7fffffffffffffff) {
                    sub_1455edb20();
                    __trap("bp");
                }
                v7 = (void *)sub_1456136d0();
                if (v7 == NULL) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_408))->ctor_4();
                    _CxxThrowException(local_408, &g_1467e1988);
                }
                *(ptr_u *)&local_5f0[56] = v7;
                v6 = ((char *)(v7)) + v5;
                *(ptr_u *)&local_5f0[72] = v6;
                memset(v7, 0, v5);
                *(ptr_u *)&local_5f0[64] = v6;
                v8 = v7;
            }
            std__basic_istream_char_struct_std_char_traits_char__read(&local_518, v8, ((char *)(v6)) - (uint64_t)v7);
            if (*(uint32_u *)(((char *)((void *)&local_568)) + *(int32_u *)(local_518 + 4) + 96) == 0) {
                v9 = *(uint64_u *)(*(uint64_u *)a2 + 16);
                *(uint64_u *)local_648 = 0;
                *(uint64_u *)&local_648[16] = 0;
                *(uint64_u *)&local_648[24] = 15;
                *(ptr_u *)local_628 = local_648;
                *(uint64_u *)&local_5f0[72] = 0;
                *(uint64_u *)&local_5f0[64] = 0;
                *(uint64_u *)&local_5f0[56] = 0;
                *(ptr_u *)local_610 = v7;
                *(ptr_u *)&local_610[8] = v6;
                *(ptr_u *)&local_610[16] = v6;
                *(ptr_u *)&local_628[16] = local_610;
                local_5f8 = 0;
                sub_145638c30(((struct s_140594db0_1 *)(local_5f0)), ((struct s_140095400_0 *)(local_610)));
                *(uint128_u *)&local_5f0[24] = *(uint128_u *)local_648;
                *(uint128_u *)&local_5f0[40] = *(uint128_u *)&local_648[16];
                *(uint64_u *)&local_648[16] = 0;
                *(uint64_u *)&local_648[24] = 15;
                *(uint8_t *)local_648 = 0;
                if (*(uint64_u *)local_610 == 0) {
                    v10 = 15;
                } else {
                    sub_145613720();
                    *(uint128_u *)local_610 = 0;
                    *(uint64_u *)&local_610[16] = 0;
                    v10 = *(uint64_u *)&local_648[24];
                }
                if (v10 >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_648, 0);
                }
                *(uint64_u *)&local_648[16] = 0;
                *(uint64_u *)&local_648[24] = 15;
                *(uint8_t *)local_648 = 0;
                ((fn_t)v9)(a2, &local_5f8);
                v7 = NULL;
            } else {
                v11 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_168)), 5, ((struct s_140a9ef80_0 *)(sub_1455ea590(((struct s_1455ea590_0 *)(local_3f0)), ((void *)(&g_145fc6a10))))));
                v12 = ((char *)((void *)v11)) + 56;
                sub_141b332b0(v12, ((void *)("Failed to read file during LocalStorageService::ReadAsync, errno = ")));
                v13 = (void *)_errno();
                std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v12, *(uint32_u *)v13);
                v14 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_550)))));
                if (v14 != NULL) {
                    sub_145614610(v14, v11);
                }
                v15 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_550[8]));
                if (v15 != NULL) {
                    v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v15, 0)(v15);
                        v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                        if (v17 == 1) {
                            VCALL(v15, 1)(v15);
                        }
                    }
                }
                sub_1455eaf20(((struct s_1455eaf20_0 *)(local_168)));
                v18 = *(ptr_u *)a2;
                *(uint64_u *)local_648 = 0;
                *(uint64_u *)&local_648[16] = 0;
                *(uint64_u *)&local_648[24] = 15;
                local_5f8 = 0x80004005;
                *(uint128_u *)local_5f0 = 0;
                *(uint64_u *)&local_5f0[16] = 0;
                *(uint128_u *)&local_5f0[24] = *(uint128_u *)local_648;
                *(uint128_u *)&local_5f0[40] = *(uint128_u *)&local_648[16];
                VTCALL(v18, 2)(a2, &local_5f8);
            }
            if (v7 == NULL) goto L_b40;
            sub_145613720();
            goto L_b40;
        }
        *(uint64_u *)local_580 = 0;
        local_568 = 15;
        *(uint64_u *)&local_580[16] = 0;
        v19 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_288)), 5, ((struct s_140a9ef80_0 *)(local_580)));
        v20 = ((char *)((void *)v19)) + 56;
        sub_141b332b0(v20, ((void *)("Failed to read file length during LocalStorageService::ReadAsync, errno = ")));
        v21 = (void *)_errno();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v20, *(uint32_u *)v21);
        v22 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_560)))));
        if (v22 != NULL) {
            sub_145614610(v22, v19);
        }
        v23 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_560[8]));
        if (v23 != NULL) {
            v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v23, 0)(v23);
                v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                if (v25 == 1) {
                    VCALL(v23, 1)(v23);
                }
            }
        }
        sub_1455eaf20(((struct s_1455eaf20_0 *)(local_288)));
    } else {
        *(uint64_u *)local_5a0 = 0;
        *(uint64_u *)&local_5a0[24] = 15;
        *(uint64_u *)&local_5a0[16] = 0;
        v26 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_3a8)), 5, ((struct s_140a9ef80_0 *)(local_5a0)));
        v27 = ((char *)((void *)v26)) + 56;
        sub_141b332b0(v27, ((void *)("Failed to open file during LocalStorageService::ReadAsync, errno = ")));
        v28 = (void *)_errno();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v27, *(uint32_u *)v28);
        v29 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_628)))));
        if (v29 != NULL) {
            sub_145614610(v29, v26);
        }
        v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_628[8]));
        if (v30 != NULL) {
            v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v30, 0)(v30);
                v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
                if (v32 == 1) {
                    VCALL(v30, 1)(v30);
                }
            }
        }
        *(ptr_u *)(((char *)((void *)&local_568)) + *(int32_u *)(*(uint64_u *)&local_3a8[40] + 4) + 488) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v33 = *(uint32_u *)(*(uint64_u *)&local_3a8[40] + 4);
        v34 = v33 - 152;
        *(uint32_u *)(((char *)((void *)&local_568)) + v33 + 484) = v34;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_368))->dtor((uint64_t)(v34));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_360);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_2e8);
        if (*(uint64_u *)&local_3a8[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_3a8[8], 0);
        }
    }
    v35 = *(ptr_u *)a2;
    *(uint64_u *)local_648 = 0;
    *(uint64_u *)&local_648[16] = 0;
    *(uint64_u *)&local_648[24] = 15;
    local_5f8 = 0x80004005;
    *(uint128_u *)local_5f0 = 0;
    *(uint64_u *)&local_5f0[16] = 0;
    *(uint128_u *)&local_5f0[24] = *(uint128_u *)local_648;
    *(uint128_u *)&local_5f0[40] = *(uint128_u *)&local_648[16];
    VTCALL(v35, 2)(a2, &local_5f8);
L_b40:
    *(ptr_u *)(((char *)((void *)&local_568)) + *(int32_u *)(local_518 + 4) + 80) = (void *)&vtable_std__basic_ifstream_char_struct_std_char_traits_char;
    v36 = *(uint32_u *)(local_518 + 4);
    v37 = v36 - 176;
    *(uint32_u *)(((char *)((void *)&local_568)) + v36 + 76) = v37;
    ((struct std__basic_filebuf_char_struct_std_char_traits_char *)((struct std__basic_filebuf_char_struct_std_char_traits_char *)&local_508))->dtor((uint64_t)(v37));
    std__basic_istream_char_struct_std_char_traits_char__dtor(local_500);
    v38 = std__basic_ios_char_struct_std_char_traits_char__dtor(local_468);
    if (*(uint64_u *)&local_3d0[24] >= 16) {
        v38 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_3d0, 0);
    }
    return v38;
}

uint64_t xbox__services__system__LocalStorage__DefaultClear(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v11;
    struct s_145614340_0 *v2;
    void *v3, *v4;
    struct s_145614610_0 *v5;
    struct s_145639a20_33 *v6;
    uint32_t v7, v8, v10;
    int32_t v9;
    uint8_t local_1b8[32];
    uint8_t local_198[16];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[48];
    uint8_t local_108[8];
    uint8_t local_100[120];
    uint8_t local_88[96];

    sub_145639be0(((struct s_145639be0_0 *)(local_168)), ((struct s_145639be0_1 *)(((char *)(a1)) + 192)), a4);
    if ((uint32_t)remove(((void *)(*(uint64_u *)&local_168[24] > 15 ? *(uint64_u *)local_168 : (uint64_t)local_168))) == 0) {
        v1 = 0;
    } else {
        *(uint64_u *)local_188 = 0;
        *(uint64_u *)&local_188[24] = 15;
        *(uint64_u *)&local_188[16] = 0;
        v2 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_148)), 5, ((struct s_140a9ef80_0 *)(local_188)));
        v3 = ((char *)((void *)v2)) + 56;
        sub_141b332b0(v3, ((void *)("Failed to delete file in LocalStorageService::DeleteAsync, errno = ")));
        v4 = (void *)_errno();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v3, *(uint32_u *)v4);
        v5 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_198)))));
        if (v5 != NULL) {
            sub_145614610(v5, v2);
        }
        v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_198[8]));
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 1)(v6);
                }
            }
        }
        *(ptr_u *)(local_1b8 + *(int32_u *)(*(uint64_u *)&local_148[40] + 4) + 152) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v9 = *(uint32_u *)(*(uint64_u *)&local_148[40] + 4);
        v10 = v9 - 152;
        *(uint32_u *)(local_1b8 + v9 + 148) = v10;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_108))->dtor((uint64_t)(v10));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_100);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_88);
        if (*(uint64_u *)&local_148[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_148[8], 0);
        }
        v1 = 0x80004005;
    }
    v11 = VCALL(a2, 2)(a2, v1);
    if (*(uint64_u *)&local_168[24] >= 16) {
        v11 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
    }
    return v11;
}

struct s_145639be0_0 *sub_145639be0(struct s_145639be0_0 *a1, struct s_145639be0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_145639be0_0 *v5;
    uint8_t local_48[32];

    v1 = a2->f0x10_64;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(((char *)(a3)) + v2) != 0);
    if (0x7fffffffffffffff - v1 < v2) {
        ((void (*)(FD_ANYARGS))sub_14220b8a0)(255);
        __trap("bp");
    }
    if (a2->f0x18_64 >= 16) {
        a2 = (struct s_145639be0_1 *)a2->f0x0_64;
    }
    v3 = v2 + v1;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if (__builtin_expect(!!(v3 < 16), 1)) {
        v4 = 15;
        v5 = a1;
    } else {
        v6 = v3 | 0xf;
        if (v6 < 0x8000000000000000) {
            v4 = v6 < 22 ? 22 : v6;
        } else {
            v4 = 0x7fffffffffffffff;
        }
        v5 = (struct s_145639be0_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
        if (v5 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
            _CxxThrowException(local_48, &g_1467e1988);
        }
        a1->f0x0_64 = (uint64_t)v5;
    }
    a1->f0x18_64 = v4;
    a1->f0x10_64 = v3;
    memcpy(v5, a2, v1);
    memcpy(((char *)((void *)v5)) + v1, a3, v2);
    *(uint8_t *)(((char *)((void *)v5)) + v3) = 0;
    return a1;
}

struct std__basic_filebuf_char_struct_std_char_traits_char *sub_145639d00(struct std__basic_filebuf_char_struct_std_char_traits_char *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7;
    uint64_t local_28;
    uint8_t local_20[16];
    uint64_t shadow_0;

    if (a1->f0x80_64 != 0) {
        return NULL;
    }
    v1 = std__Fiopen_char_const_ptr_int_int(a2, a3, a4);
    if (v1 == 0) {
        return NULL;
    }
    a1->f0x7c_8 = 1;
    a1->f0x71_8 = 0;
    std__basic_streambuf_char_struct_std_char_traits_char__Init(a1);
    shadow_0 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    _get_stream_buffer_pointers(v1, &shadow_0, &local_28, local_20);
    v2 = shadow_0;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = v2;
    v3 = local_28;
    a1->f0x38_64 = v3;
    a1->f0x40_64 = v3;
    v4 = *(uint64_u *)local_20;
    a1->f0x50_64 = v4;
    a1->f0x58_64 = v4;
    a1->f0x80_64 = v1;
    a1->f0x74_64 = *(uint64_u *)&g_146e08ae0;
    a1->f0x68_64 = 0;
    v5 = sub_1455e7ae0(((struct s_1455e7ae0_0 *)(std__basic_streambuf_char_struct_std_char_traits_char__getloc(a1, local_20))));
    if ((uint8_t)std__codecvt_base__always_noconv(v5)   == 0) {
        a1->f0x68_64 = v5;
        std__basic_streambuf_char_struct_std_char_traits_char__Init(a1);
    } else {
        a1->f0x68_64 = 0;
    }
    v6 = *(ptr_u *)&local_20[8];
    if (v6 != NULL) {
        v7 = (void *)VCALL(v6, 2)(v6);
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    return a1;
}

void *sub_145639e50(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 168;
    sub_145639e90(v1);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    return v1;
}

uint64_t sub_145639e90(void *a1)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)(a1)) + 168;
    *(ptr_u *)(((char *)(v1)) + *(int32_u *)(*(uint64_u *)a1 + 4) - 168) = (void *)&vtable_std__basic_ofstream_char_struct_std_char_traits_char;
    v2 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    *(uint32_u *)(((char *)(v1)) + v2 - 172) = v2 - 168;
    ((struct std__basic_filebuf_char_struct_std_char_traits_char *)((struct std__basic_filebuf_char_struct_std_char_traits_char *)((uint64_t)a1 + 8)))->dtor();
    std__basic_ostream_char_struct_std_char_traits_char__dtor(((char *)(a1)) + 16);
    return std__basic_ios_char_struct_std_char_traits_char__dtor(v1);
}

uint64_t std__basic_ofstream_char_struct_std_char_traits_char__vf0_off168(void *a1, uint8_t a2)
{
    return ((uint64_t)(sub_145639e50(((char *)(a1)) - *(int32_u *)(((char *)(a1)) - 4), a2)));
}
