#include "fd_prelude.h"
#include "imports.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "code/xbox/breakpad/src/src/common/windows/backtrace.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003bd40.h"
#include "unsorted/140040870.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140064f50.h"
#include "unsorted/14030c090.h"
#include "unsorted/1404be590.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14055d480.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/141e0a320.h"
#include "unsorted/1421591b3.h"
#include "unsorted/142213c90.h"
#include "unsorted/143a49ca0.h"
#include "unsorted/143e4eb40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1455fffb0.h"
#include "unsorted/145600050.h"
#include "unsorted/1456000d0.h"
#include "unsorted/145600160.h"
#include "unsorted/1456003a0.h"
#include "unsorted/1456004c0.h"
#include "unsorted/145b8a5c0.h"
uint64_t std__codecvt_char_char_struct_Mbstatet__in(FD_ANYARGS);
uint64_t std__codecvt_char_char_struct_Mbstatet__out(FD_ANYARGS);
uint64_t std__codecvt_char_char_struct_Mbstatet__unshift(FD_ANYARGS);
uint64_t std__Fiopen_wchar_t_const_ptr_int_int(FD_ANYARGS);
uint64_t std__Lockit__Lockit(FD_ANYARGS);
uint64_t std__Lockit__dtor(FD_ANYARGS);
uint64_t std__Xlength_error(FD_ANYARGS);
uint64_t std__Xout_of_range(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__clear(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__setstate(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__vftable(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__basic_istream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__read(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__seekg_int64_t_int(FD_ANYARGS);
uint64_t std__basic_istream_char_struct_std_char_traits_char__tellg(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__Gninc(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__Init(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__Pninc(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__getloc(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__xsgetn(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__xsputn(FD_ANYARGS);
uint64_t std__codecvt_base__always_noconv(FD_ANYARGS);
uint64_t std__codecvt_char_char_struct_Mbstatet__Getcat(FD_ANYARGS);
uint64_t std__codecvt_char_char_struct_Mbstatet__id(FD_ANYARGS);
uint64_t std__ios_base__Ios_base_dtor(FD_ANYARGS);
uint64_t std__ios_base__vftable(FD_ANYARGS);
uint64_t std__locale__Getgloballocale(FD_ANYARGS);
uint64_t std__locale__id__operator_uint64_t(FD_ANYARGS);
extern "C" {
void std__basic_filebuf_char_struct_std_char_traits_char__dtor(struct std__basic_filebuf_char_struct_std_char_traits_char *self);
void std__basic_filebuf_char_struct_std_char_traits_char__vf1(struct std__basic_filebuf_char_struct_std_char_traits_char *self);
void std__basic_filebuf_char_struct_std_char_traits_char__vf2(struct std__basic_filebuf_char_struct_std_char_traits_char *self);
int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf3(struct std__basic_filebuf_char_struct_std_char_traits_char *self, uint32_t a2);
int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf4(struct std__basic_filebuf_char_struct_std_char_traits_char *self, uint32_t a2);
uint64_t std__basic_filebuf_char_struct_std_char_traits_char__vf6(struct std__basic_filebuf_char_struct_std_char_traits_char *self);
int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf7(struct std__basic_filebuf_char_struct_std_char_traits_char *self);
uint64_t std__basic_filebuf_char_struct_std_char_traits_char__vf8(struct std__basic_filebuf_char_struct_std_char_traits_char *self, void *a2, int64_t a3);
uint64_t std__basic_filebuf_char_struct_std_char_traits_char__vf9(struct std__basic_filebuf_char_struct_std_char_traits_char *self, void *a2, int64_t a3);
struct s_1455e56d0_1 *std__basic_filebuf_char_struct_std_char_traits_char__vf10(struct std__basic_filebuf_char_struct_std_char_traits_char *self, struct s_1455e56d0_1 *a2, int64_t a3, uint32_t a4);
struct s_1455e57a0_1 *std__basic_filebuf_char_struct_std_char_traits_char__vf11(struct std__basic_filebuf_char_struct_std_char_traits_char *self, struct s_1455e57a0_1 *a2, struct s_1455e57a0_2 *a3);
struct std__basic_filebuf_char_struct_std_char_traits_char *std__basic_filebuf_char_struct_std_char_traits_char__vf12(struct std__basic_filebuf_char_struct_std_char_traits_char *self, void *a2, uint64_t a3);
int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf13(struct std__basic_filebuf_char_struct_std_char_traits_char *self);
void std__basic_filebuf_char_struct_std_char_traits_char__vf14(struct std__basic_filebuf_char_struct_std_char_traits_char *self, struct s_1455e7ae0_0 *a2);
struct std__basic_filebuf_char_struct_std_char_traits_char *std__basic_filebuf_char_struct_std_char_traits_char__deleting_dtor(struct std__basic_filebuf_char_struct_std_char_traits_char *self, uint8_t a2);
}

void sub_1455e2ff0(struct _iobuf *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t shadow_1;
    uint8_t shadow_2[16];

    shadow_1 = (uint64_t)a2;
    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    v1 = sub_14003bd40();
    __stdio_common_vfwprintf(*(uint64_u *)v1, a1, a2, 0, shadow_2);
    return;
}

void sub_1455e3040(void *a1, ...)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    struct _iobuf *v1;
    uint64_t v2;
    uint64_t shadow_0;
    uint8_t shadow_1[24];

    shadow_0 = (uint64_t)a1;
    *(uint64_u *)shadow_1 = rdx;
    *(uint64_u *)&shadow_1[8] = r8;
    *(uint64_u *)&shadow_1[16] = r9;
    v1 = (struct _iobuf *)__acrt_iob_func(1);
    v2 = sub_14003bd40();
    __stdio_common_vfwprintf(*(uint64_u *)v2, v1, a1, 0, shadow_1);
    return;
}

int32_t sub_1455e30a0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    int32_t v2;
    uint64_t shadow_1;
    uint8_t shadow_2[16];

    shadow_1 = (uint64_t)a2;
    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    v1 = sub_14003bd40();
    v2 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v1 | 1, a1, 0xffffffffffffffff, a2, 0, shadow_2);
    return v2 < 0 ? -1 : v2;
}

void *sub_1455e3100(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 < 4096), 0)) {
        if (a2 == 0) {
            return NULL;
        }
        return ((void *)(sub_144f97130(a2)));
    }
    v1 = a2 + 39;
    v2 = sub_144f97130(v1 <= a2 ? 0xffffffffffffffff : v1);
    if (v2 == 0) {
        _invalid_parameter_noinfo_noreturn();
    }
    v3 = (void *)((v2 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(((char *)(v3)) - 8) = v2;
    return v3;
}

struct s_1455e3160_0 *sub_1455e3160(struct s_1455e3160_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    struct s_1455e3160_0 *v7, *v10, *v11, *v12;

    v1 = a1->f0x18_64;
    if (a3 > v1) {
        if (a3 > 0x7fffffffffffffff) {
            sub_1455e3630();
            __trap("bp");
        }
        v2 = a3 | 0xf;
        if (v2 > 0x7fffffffffffffff) {
            v3 = 0x7fffffffffffffff;
        } else {
            v4 = v1 >> 1;
            if (v1 > 0x7fffffffffffffff - v4) {
                v3 = 0x7fffffffffffffff;
            } else {
                v5 = v4 + v1;
                v3 = v2 < v5 ? v5 : v2;
            }
        }
        v6 = v3 + 1;
        if (v6 < 4096) {
            if (v3 == -1) {
                v7 = NULL;
            } else {
                v7 = (struct s_1455e3160_0 *)sub_144f97130(v6);
            }
        } else {
            v8 = v3 + 40;
            v9 = sub_144f97130(v8 <= v6 ? 0xffffffffffffffff : v8);
            if (v9 == 0) {
                _invalid_parameter_noinfo_noreturn();
            }
            v7 = (struct s_1455e3160_0 *)((v9 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(((char *)((void *)v7)) - 8) = v9;
        }
        a1->f0x10_64 = a3;
        a1->f0x18_64 = v3;
        memcpy(v7, a2, a3);
        *(uint8_t *)(((char *)((void *)v7)) + a3) = 0;
        if (v1 < 16) {
            a1->f0x0_64 = (uint64_t)v7;
            return a1;
        }
        v10 = (struct s_1455e3160_0 *)a1->f0x0_64;
        if (v1 + 1 >= 4096) {
            v11 = ((struct s_1455e3160_0 *)(*(ptr_u *)(((char *)((void *)v10)) - 8)));
            if ((uint64_t)v10 - (uint64_t)v11 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v10 = v11;
        }
        sub_144d9c130(((uint64_t)(v10)));
        a1->f0x0_64 = (uint64_t)v7;
    } else {
        if (v1 < 16) {
            v12 = a1;
        } else {
            v12 = (struct s_1455e3160_0 *)a1->f0x0_64;
        }
        a1->f0x10_64 = a3;
        memmove(v12, a2, a3);
        *(uint8_t *)(((char *)((void *)v12)) + a3) = 0;
    }
    return a1;
}

void sub_1455e32b0(struct s_1455e32b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v12;
    void *v3, *v13, *v15;
    struct s_1455e32b0_0 *v10, *v14, *v16;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 < v2), 1)) {
        a1->f0x10_64 = v1 + 1;
        if (v2 >= 16) {
            a1 = (struct s_1455e32b0_0 *)a1->f0x0_64;
        }
        v3 = ((char *)((void *)a1)) + v1;
        *(uint8_t *)v3 = a2;
        *(uint8_t *)(((char *)(v3)) + 1) = 0;
        return;
    }
    if (v1 == 0x7fffffffffffffff) {
        sub_1455e3630();
        __trap("bp");
    }
    v4 = v1 + 1;
    v5 = v4 | 0xf;
    if (v5 > 0x7fffffffffffffff) {
        v6 = 0x7fffffffffffffff;
    } else {
        v7 = v2 >> 1;
        if (v2 > 0x7fffffffffffffff - v7) {
            v6 = 0x7fffffffffffffff;
        } else {
            v8 = v7 + v2;
            v6 = v5 < v8 ? v8 : v5;
        }
    }
    v9 = v6 + 1;
    if (v9 < 4096) {
        if (v6 == -1) {
            v10 = NULL;
        } else {
            v10 = (struct s_1455e32b0_0 *)sub_144f97130(v9);
        }
    } else {
        v11 = v6 + 40;
        v12 = sub_144f97130(v11 <= v9 ? 0xffffffffffffffff : v11);
        if (v12 == 0) {
            _invalid_parameter_noinfo_noreturn();
        }
        v10 = (struct s_1455e32b0_0 *)((v12 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(((char *)((void *)v10)) - 8) = v12;
    }
    a1->f0x10_64 = v4;
    a1->f0x18_64 = v6;
    if (v2 < 16) {
        memcpy(v10, a1, v1);
        v13 = ((char *)((void *)v10)) + v1;
        *(uint8_t *)v13 = a2;
        *(uint8_t *)(((char *)(v13)) + 1) = 0;
    } else {
        v14 = (struct s_1455e32b0_0 *)a1->f0x0_64;
        memcpy(v10, v14, v1);
        v15 = ((char *)((void *)v10)) + v1;
        *(uint8_t *)v15 = a2;
        *(uint8_t *)(((char *)(v15)) + 1) = 0;
        if (v2 + 1 >= 4096) {
            v16 = ((struct s_1455e32b0_0 *)(*(ptr_u *)(((char *)((void *)v14)) - 8)));
            if ((uint64_t)v14 - (uint64_t)v16 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v14 = v16;
        }
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x0_64 = (uint64_t)v10;
    return;
}

void sub_1455e3440(struct s_1455e3440_0 *a1, uint64_t a2)
{
    int64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11;
    void *v8, *v12, *v13;

    v1 = a1->f0x10_64;
    if (v1 > a2) {
        return;
    }
    v2 = a1->f0x18_64;
    if (v2 == a2) {
        return;
    }
    if (__builtin_expect(!!(v2 >= a2), 0)) {
        if (__builtin_expect(!!(a2 <= 15 && v2 >= 16), 1)) {
            sub_1455e35c0(a1); return;
        }
    } else {
        if (0x7fffffffffffffff - v1 < a2 - v1) {
            sub_1455e3630();
            __trap("bp");
        }
        v3 = a2 | 0xf;
        if (v3 > 0x7fffffffffffffff) {
            v4 = 0x7fffffffffffffff;
        } else {
            v5 = v2 >> 1;
            if (v2 > 0x7fffffffffffffff - v5) {
                v4 = 0x7fffffffffffffff;
            } else {
                v6 = v5 + v2;
                v4 = v3 < v6 ? v6 : v3;
            }
        }
        v7 = v4 + 1;
        if (v7 < 4096) {
            if (v4 == -1) {
                v8 = NULL;
            } else {
                v8 = (void *)sub_144f97130(v7);
            }
        } else {
            v9 = v4 + 40;
            v10 = sub_144f97130(v9 <= v7 ? 0xffffffffffffffff : v9);
            if (v10 == 0) {
                _invalid_parameter_noinfo_noreturn();
            }
            v8 = (void *)((v10 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(((char *)(v8)) - 8) = v10;
        }
        a1->f0x10_64 = a2;
        v11 = v1 + 1;
        a1->f0x18_64 = v4;
        if (v2 < 16) {
            memcpy(v8, a1, v11);
        } else {
            v12 = (void *)a1->f0x0_64;
            memcpy(v8, v12, v11);
            if (v2 + 1 >= 4096) {
                v13 = *(ptr_u *)(((char *)(v12)) - 8);
                if (__builtin_expect(!!((uint64_t)v12 - (uint64_t)v13 - 8 > 31), 1)) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v12 = v13;
            }
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x0_64 = (uint64_t)v8;
        a1->f0x10_64 = v1;
    }
    return;
}

void sub_1455e35c0(struct s_1455e35c0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    memcpy(a1, v1, a1->f0x10_64 + 1);
    if (a1->f0x18_64 + 1 >= 4096) {
        v2 = *(ptr_u *)(((char *)(v1)) - 8);
        if (__builtin_expect(!!((uint64_t)v1 - (uint64_t)v2 - 8 > 31), 1)) {
            _invalid_parameter_noinfo_noreturn();
        }
        v1 = v2;
    }
    sub_144d9c130(((uint64_t)(v1)));
    a1->f0x18_64 = 15;
    return;
}

void sub_1455e3630(void)
{
    std__Xlength_error("string too long");
    __trap("bp");
}

uint64_t sub_1455e3650(uint64_t a1, uint64_t a2)
{
    int64_t v1, v2, v3;
    void *v4;

    v1 = a2 << 1;
    if (__builtin_expect(!!(a2 < 0x8000000000000000), 0)) {
        if (__builtin_expect(!!(v1 < 4096), 0)) {
            if (v1 == 0) {
                return v1;
            }
            return sub_144f97130(v1);
        }
    } else {
        v1 = 0xffffffffffffffff;
    }
    v2 = v1 + 39;
    v3 = sub_144f97130(v2 <= v1 ? 0xffffffffffffffff : v2);
    if (v3 == 0) {
        _invalid_parameter_noinfo_noreturn();
    }
    v4 = (void *)((v3 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(((char *)(v4)) - 8) = v3;
    return (uint64_t)v4;
}

struct s_1455e36d0_0 *sub_1455e36d0(struct s_1455e36d0_0 *a1, struct s_1455e36d0_1 *a2)
{
    int64_t v1, v2, v3;
    void *v4;

    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = a2->f0x10_64;
    if (a2->f0x18_64 >= 8) {
        a2 = (struct s_1455e36d0_1 *)a2->f0x0_64;
    }
    if (v1 > 7) {
        v2 = v1 | 7;
        v3 = v2 > 0x7ffffffffffffffe ? 0x7ffffffffffffffe : v2;
        v4 = (void *)sub_1455e3650(__noarg, v3 + 1);
        a1->f0x0_64 = (uint64_t)v4;
        memcpy(v4, a2, (v1 << 1) + 2);
    } else {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        v3 = 7;
    }
    a1->f0x10_64 = v1;
    a1->f0x18_64 = v3;
    return a1;
}

struct s_1455e3770_0 *sub_1455e3770(struct s_1455e3770_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v14;
    struct s_1455e3770_0 *v8, *v12, *v13, *v15;
    void *v11;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    if (__builtin_expect(!!(a3 > v1 - v2), 0)) {
        if (0x7ffffffffffffffe - v2 < a3) {
            sub_1455e3630();
            __trap("bp");
        }
        v3 = v2 + a3;
        v4 = v3 | 7;
        if (v4 > 0x7ffffffffffffffe) {
            v5 = 0x7ffffffffffffffe;
        } else {
            v6 = v1 >> 1;
            if (v1 > 0x7ffffffffffffffe - v6) {
                v5 = 0x7ffffffffffffffe;
            } else {
                v7 = v6 + v1;
                v5 = v4 < v7 ? v7 : v4;
            }
        }
        v8 = (struct s_1455e3770_0 *)sub_1455e3650(__noarg, v5 + 1);
        v9 = a3 << 1;
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v5;
        v10 = v2 << 1;
        v11 = ((char *)((void *)v8)) + v10;
        if (__builtin_expect(!!(!(v1 < 8)), 1)) {
            v12 = (struct s_1455e3770_0 *)a1->f0x0_64;
            memcpy(v8, v12, v10);
            memcpy(v11, a2, v9);
            *(uint16_u *)(((char *)((void *)v8)) + (v3 << 1)) = 0;
            if ((v1 << 1) + 2 >= 4096) {
                v13 = ((struct s_1455e3770_0 *)(*(ptr_u *)(((char *)((void *)v12)) - 8)));
                if ((uint64_t)v12 - (uint64_t)v13 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v12 = v13;
            }
            sub_144d9c130(((uint64_t)(v12)));
        } else {
            memcpy(v8, a1, v10);
            memcpy(v11, a2, v9);
            *(uint16_u *)(((char *)((void *)v8)) + (v3 << 1)) = 0;
        }
        a1->f0x0_64 = (uint64_t)v8;
    } else {
        v14 = v2 + a3;
        a1->f0x10_64 = v14;
        if (v1 < 8) {
            v15 = a1;
        } else {
            v15 = (struct s_1455e3770_0 *)a1->f0x0_64;
        }
        memmove(((char *)((void *)v15)) + (v2 << 1), a2, a3 << 1);
        *(uint16_u *)(((char *)((void *)v15)) + (v14 << 1)) = 0;
    }
    return a1;
}

struct s_1455e38f0_0 *sub_1455e38f0(struct s_1455e38f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v11;
    struct s_1455e38f0_0 *v6, *v8, *v9, *v10;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(a3 > v1), 0)) {
        if (a3 > 0x7ffffffffffffffe) {
            sub_1455e3630();
            __trap("bp");
        }
        v2 = a3 | 7;
        if (v2 > 0x7ffffffffffffffe) {
            v3 = 0x7ffffffffffffffe;
        } else {
            v4 = v1 >> 1;
            if (v1 > 0x7ffffffffffffffe - v4) {
                v3 = 0x7ffffffffffffffe;
            } else {
                v5 = v4 + v1;
                v3 = v2 < v5 ? v5 : v2;
            }
        }
        v6 = (struct s_1455e38f0_0 *)sub_1455e3650(__noarg, v3 + 1);
        a1->f0x18_64 = v3;
        v7 = a3 << 1;
        a1->f0x10_64 = a3;
        memcpy(v6, a2, v7);
        *(uint16_u *)(((char *)((void *)v6)) + v7) = 0;
        if (v1 < 8) {
            a1->f0x0_64 = (uint64_t)v6;
            return a1;
        }
        v8 = (struct s_1455e38f0_0 *)a1->f0x0_64;
        if ((v1 << 1) + 2 >= 4096) {
            v9 = ((struct s_1455e38f0_0 *)(*(ptr_u *)(((char *)((void *)v8)) - 8)));
            if ((uint64_t)v8 - (uint64_t)v9 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v8 = v9;
        }
        sub_144d9c130(((uint64_t)(v8)));
        a1->f0x0_64 = (uint64_t)v6;
    } else {
        if (v1 < 8) {
            v10 = a1;
        } else {
            v10 = (struct s_1455e38f0_0 *)a1->f0x0_64;
        }
        v11 = a3 << 1;
        a1->f0x10_64 = a3;
        memmove(v10, a2, v11);
        *(uint16_u *)(((char *)((void *)v10)) + v11) = 0;
    }
    return a1;
}

void sub_1455e3a20(struct s_1455e3a20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v10;
    void *v3, *v4, *v9, *v11, *v12;

    v1 = a1->f0x10_64;
    if (v1 > a2) {
        return;
    }
    v2 = a1->f0x18_64;
    if (v2 == a2) {
        return;
    }
    if (v2 >= a2) {
        if (__builtin_expect(!!(a2 > 7 || v2 < 8), 0)) {
            return;
        }
        v3 = (void *)a1->f0x0_64;
        memcpy(a1, v3, (v1 << 1) + 2);
        if ((a1->f0x18_64 << 1) + 2 >= 4096) {
            v4 = *(ptr_u *)(((char *)(v3)) - 8);
            if ((uint64_t)v3 - (uint64_t)v4 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v3 = v4;
        }
        sub_144d9c130(((uint64_t)(v3)));
        a1->f0x18_64 = 7;
    } else {
        if (0x7ffffffffffffffe - v1 < a2 - v1) {
            sub_1455e3630();
            __trap("bp");
        }
        v5 = a2 | 7;
        if (v5 > 0x7ffffffffffffffe) {
            v6 = 0x7ffffffffffffffe;
        } else {
            v7 = v2 >> 1;
            if (v2 > 0x7ffffffffffffffe - v7) {
                v6 = 0x7ffffffffffffffe;
            } else {
                v8 = v7 + v2;
                v6 = v5 < v8 ? v8 : v5;
            }
        }
        v9 = (void *)sub_1455e3650(__noarg, v6 + 1);
        a1->f0x10_64 = a2;
        a1->f0x18_64 = v6;
        v10 = (v1 << 1) + 2;
        if (__builtin_expect(!!(v2 < 8), 0)) {
            memcpy(v9, a1, v10);
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x10_64 = v1;
        } else {
            v11 = (void *)a1->f0x0_64;
            memcpy(v9, v11, v10);
            if ((v2 << 1) + 2 >= 4096) {
                v12 = *(ptr_u *)(((char *)(v11)) - 8);
                if ((uint64_t)v11 - (uint64_t)v12 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v11 = v12;
            }
            sub_144d9c130(((uint64_t)(v11)));
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x10_64 = v1;
        }
    }
    return;
}

int32_t sub_1455e3ba0(struct s_1455e3ba0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x18_64;
    if (v1 >= 8) {
        v2 = (void *)a1->f0x0_64;
        if ((v1 << 1) + 2 >= 4096) {
            v3 = *(ptr_u *)(((char *)(v2)) - 8);
            if (__builtin_expect(!!((uint64_t)v2 - (uint64_t)v3 - 8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
            v2 = v3;
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    return 0;
}

int8_t sub_1455e3c00(struct s_1455e4100_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v9, *v18, *v33, *v34, *v37, *v38, *v42, *v43, *v45, *v46;
    uint64_t v2, v3, v5, v6, v7, v15, v17, v31, v32, v36, v40, v41, v44;
    struct s_1455e3c00_32 *v4, *v11, *v12, *v13, *v14, *v19, *v27, *v28, *v29, *v30;
    int32_t v8, v16;
    uint16_t v10;
    struct s_1455e7d40_0 *v20;
    uint8_t v21, v35;
    struct s_1455e3c00_33 *v22, *v23, *v24, *v25, *v26;
    struct s_1455e3c00_34 *v39;
    uint8_t local_158;
    uint8_t local_150[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[88];

    v1 = *(ptr_u *)a2;
    v2 = a5;
    v3 = a6;
    *(uint64_u *)&local_150[16] = v2;
    v4 = ((struct s_1455e3c00_32 *)(*(ptr_u *)v1));
    *(uint64_u *)&local_150[24] = v3;
    while (v4 != v1) {
        v5 = v4->f0x30_64;
        if (v5 == 0) {
            return 0;
        }
        v6 = v4->f0x38_64;
        v7 = 0;
        v8 = 0;
        do {
            if (v6 < 8) {
                v9 = ((char *)((void *)v4)) + 32;
            } else {
                v9 = (void *)v4->f0x20_64;
            }
            v10 = *(uint16_u *)(((char *)(v9)) + (v7 << 1));
            if (__builtin_expect(!!(v10 < 32 || v10 == 34 || v10 > 127), 0)) {
                return 0;
            }
            v7 = v8 + 1;
            v8 = v7;
        } while (v7 < v5);
        v11 = (struct s_1455e3c00_32 *)v4->f0x10_64;
        if (__builtin_expect(!!(v11->f0x19_8 == 0), 1)) {
            v4 = (struct s_1455e3c00_32 *)v11->f0x0_64;
            if (v4->f0x19_8 != 0) {
                v4 = v11;
                continue;
            }
            for (;;) {
                v12 = (struct s_1455e3c00_32 *)v4->f0x0_64;
                if (v12->f0x19_8 != 0) goto continue_b17;
                v4 = v12;
            }
        }
        v13 = (struct s_1455e3c00_32 *)v4->f0x8_64;
        if (v13->f0x19_8 == 0) {
            while ((uint64_t)v4 == v13->f0x10_64) {
                v14 = (struct s_1455e3c00_32 *)v13->f0x8_64;
                if (v14->f0x19_8 != 0) {
                    v13 = v14;
                    break;
                }
                v4 = v13;
                v13 = v14;
            }
        }
        v4 = v13;
    continue_b17:;
    }
    v15 = rand();
    v16 = (uint32_t)rand();
    sub_145b8a5c0(local_a8, 44, ((void *)(u"%s%08X%08X")), u"---------------------------", (uint32_t)v15, v16);
    *(uint16_u *)&local_a8[86] = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 7;
    *(uint16_u *)local_108 = 0;
    v17 = 0xffffffffffffffff;
    do {
        v17 = v17 + 1;
    } while (*(uint16_u *)(local_a8 + (v17 << 1)) != 0);
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_108)), local_a8, v17);
    *(uint16_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_c8)), ((void *)(u"Content-Type: multipart/form-data; boundary=")), 44);
    sub_1455e3770(((struct s_1455e3770_0 *)(local_c8)), ((void *)(*(uint64_u *)&local_108[24] > 7 ? *(uint64_u *)local_108 : (uint64_t)local_108)), *(uint64_u *)&local_108[16]);
    sub_1455fde00(((struct s_1455e7d40_0 *)(local_150)));
    v18 = *(ptr_u *)a2;
    *(ptr_u *)local_128 = local_150;
    v19 = ((struct s_1455e3c00_32 *)(*(ptr_u *)v18));
    *(uint64_u *)&local_128[8] = *(uint64_u *)*(uint64_u *)local_150;
    *(uint128_t *)local_128 = *(uint128_u *)local_128;
    if (v19 != v18) {
        v20 = ((struct s_1455e7d40_0 *)(*(ptr_u *)local_128));
        v21 = local_158;
        v22 = ((struct s_1455e3c00_33 *)(*(ptr_u *)&local_128[8]));
        do {
            sub_1455e7d40(v20, local_128, v22, ((struct s_1455e5c20_1 *)(((char *)((void *)v19)) + 32)), v21);
            v23 = ((struct s_1455e3c00_33 *)(*(ptr_u *)local_128));
            v22 = (struct s_1455e3c00_33 *)v23->f0x10_64;
            if (v22->f0x19_8 == 0) {
                v24 = (struct s_1455e3c00_33 *)v22->f0x0_64;
                if (v24->f0x19_8 == 0) {
                    for (;;) {
                        v25 = (struct s_1455e3c00_33 *)v24->f0x0_64;
                        if (v25->f0x19_8 == 0) {
                            v24 = v25;
                        } else {
                            v22 = v24;
                            break;
                        }
                    }
                }
            } else {
                v22 = (struct s_1455e3c00_33 *)v23->f0x8_64;
                if (v22->f0x19_8 == 0) {
                    while ((uint64_t)v23 == v22->f0x10_64) {
                        v26 = (struct s_1455e3c00_33 *)v22->f0x8_64;
                        if (v26->f0x19_8 != 0) {
                            v22 = v26;
                            break;
                        }
                        v23 = v22;
                        v22 = v26;
                    }
                }
            }
            v27 = (struct s_1455e3c00_32 *)v19->f0x10_64;
            if (v27->f0x19_8 == 0) {
                v19 = (struct s_1455e3c00_32 *)v27->f0x0_64;
                if (v19->f0x19_8 != 0) {
                    v19 = v27;
                    continue;
                }
                for (;;) {
                    v28 = (struct s_1455e3c00_32 *)v19->f0x0_64;
                    if (v28->f0x19_8 == 0) {
                        v19 = v28;
                    } else {
                        break;
                    }
                }
            } else {
                v29 = (struct s_1455e3c00_32 *)v19->f0x8_64;
                if (v29->f0x19_8 == 0) {
                    while ((uint64_t)v19 == v29->f0x10_64) {
                        v30 = (struct s_1455e3c00_32 *)v29->f0x8_64;
                        if (v30->f0x19_8 != 0) {
                            v29 = v30;
                            break;
                        }
                        v19 = v29;
                        v29 = v30;
                    }
                }
                v19 = v29;
            }
        } while (v19 != v18);
        v3 = *(uint64_u *)&local_150[24];
        v2 = *(uint64_u *)&local_150[16];
    }
    *(uint8_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[24] = 15;
    if ((uint8_t)sub_1455e6b40(local_150, a3, ((struct s_1455e4ab0_0 *)(local_108)), ((struct s_1455e6b40_3 *)(local_e8))) != 0) {
        *(uint16_u *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = 7;
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_128)), ((void *)(u"POST")), 4);
        v31 = sub_1455e4100(a1, ((struct s_1455e4100_1 *)(local_128)), ((struct s_1455e36d0_1 *)(local_c8)), ((struct s_140001830_35 *)(local_e8)), a4, v2, v3);
        v32 = *(uint64_u *)&local_128[24];
        if (v32 >= 8) {
            v33 = *(ptr_u *)local_128;
            if ((v32 << 1) + 2 >= 4096) {
                v34 = *(ptr_u *)(((char *)(v33)) - 8);
                if ((uint64_t)v33 - (uint64_t)v34 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v33 = v34;
            }
            sub_144d9c130(((uint64_t)(v33)));
        }
        *(uint64_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = 7;
        *(uint16_u *)local_128 = 0;
        v35 = v31;
    } else {
        v35 = 0;
    }
    v36 = *(uint64_u *)&local_e8[24];
    if (v36 >= 16) {
        v37 = *(ptr_u *)local_e8;
        if (v36 + 1 >= 4096) {
            v38 = *(ptr_u *)(((char *)(v37)) - 8);
            if ((uint64_t)v37 - (uint64_t)v38 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v37 = v38;
        }
        sub_144d9c130(((uint64_t)(v37)));
    }
    v39 = ((struct s_1455e3c00_34 *)(*(ptr_u *)local_150));
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[24] = 15;
    *(uint8_t *)local_e8 = 0;
    sub_1455e5d10(((uint64_t)(local_150)), ((struct s_1455e5d10_1 *)(v39->f0x8_64)));
    *(ptr_u *)(*(uint64_u *)local_150 + 8) = v39;
    *(ptr_u *)*(uint64_u *)local_150 = v39;
    *(ptr_u *)(*(uint64_u *)local_150 + 16) = v39;
    v40 = *(uint64_u *)local_150;
    *(uint64_u *)&local_150[8] = 0;
    sub_144d9c130(v40);
    v41 = *(uint64_u *)&local_c8[24];
    if (v41 >= 8) {
        v42 = *(ptr_u *)local_c8;
        if ((v41 << 1) + 2 >= 4096) {
            v43 = *(ptr_u *)(((char *)(v42)) - 8);
            if ((uint64_t)v42 - (uint64_t)v43 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v42 = v43;
        }
        sub_144d9c130(((uint64_t)(v42)));
    }
    v44 = *(uint64_u *)&local_108[24];
    if (v44 >= 8) {
        v45 = *(ptr_u *)local_108;
        if ((v44 << 1) + 2 >= 4096) {
            v46 = *(ptr_u *)(((char *)(v45)) - 8);
            if ((uint64_t)v45 - (uint64_t)v46 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v45 = v46;
        }
        sub_144d9c130(((uint64_t)(v45)));
    }
    return v35;
}

int8_t sub_1455e4100(struct s_1455e4100_0 *a1, struct s_1455e4100_1 *a2, struct s_1455e4100_2 *a3, struct s_1455e4100_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v11, *v12, *v13, *v19, *v22, *v23, *v35, *v36, *v38, *v39, *v40, *v44, *v49, *v50, *v54,
        *v55;
    uint64_t v2, v5, v6, v7, v9, v14, v15, v16, v17, v18, v20, v21, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v37, v41, v42, v46, v48, v53;
    struct s_1455e4100_0 *v3;
    uint32_t v4, v10, v43, v45, v56, v57, v58, v59;
    uint16_t v8;
    struct s_1455e4100_32 *v24;
    struct s_1455e4100_33 *v47;
    struct s_1455e3ba0_0 *v51;
    uint8_t v52;
    uint32_t local_bc8;
    uint8_t local_bc4[36];
    uint8_t local_b98[84];
    uint8_t local_b28[32];
    uint8_t local_b08[32];
    uint8_t local_ae8[32];
    uint8_t local_ac8[32];
    uint8_t local_aa8[74];
    uint8_t local_a5e[6];
    uint8_t local_a58[512];
    uint8_t local_858[2048];

    *(uint64_u *)&local_bc4[12] = a5;
    *(uint64_u *)&local_bc4[28] = a6;
    v1 = (void *)a7;
    *(ptr_u *)&local_bc4[4] = a4;
    *(ptr_u *)&local_bc4[20] = v1;
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    memset(local_b98, 0, 104);
    v2 = a1->f0x18_64;
    *(ptr_u *)&local_b98[8] = local_aa8;
    *(uint32_u *)local_b98 = 104;
    *(ptr_u *)&local_b98[24] = local_a58;
    *(ptr_u *)&local_b98[72] = local_858;
    *(uint32_u *)&local_b98[16] = 16;
    *(uint32_u *)&local_b98[32] = 256;
    *(uint32_u *)&local_b98[80] = 1024;
    if (v2 < 8) {
        v3 = a1;
    } else {
        v3 = (struct s_1455e4100_0 *)a1->f0x0_64;
    }
    sub_1455e30a0(&g_146e05ae0, ((void *)("BacktraceBreakpad:%s:%d:URL: %S\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 291, v3);
    OutputDebugStringA(&g_146e05ae0);
    sub_1455e30a0(&g_146e05ee0, ((void *)("BacktraceBreakpad:%s:%d:Payload size: %llu\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 292, a4->f0x10_64);
    OutputDebugStringA(&g_146e05ee0);
    v4 = a1->f0x10_64;
    if (a1->f0x18_64 >= 8) {
        a1 = (struct s_1455e4100_0 *)a1->f0x0_64;
    }
    if (__builtin_expect(!!((uint32_t)WinHttpCrackUrl(a1, v4, 0, local_b98) == 0), 1)) {
        sub_1455e3040(((void *)(u"%d\n")), (uint32_t)GetLastError());
        return 0;
    }
    v5 = 0;
    for (;;) {
        v6 = v5 + 1;
        if (*(uint16_u *)(local_aa8 + (v5 << 1)) == *(uint16_u *)(g_14678e8b6 + (v6 << 1))) goto continue_1455e4293;
        v7 = 0;
        for (;;) {
            v8 = *(uint16_u *)(local_aa8 + (v7 << 1));
            v9 = v7 + 1;
            if (v8 != *(uint16_u *)(g_14678e90e + (v9 << 1))) {
                return 0;
            }
            if (v7 != 4) {
                v7 = v9;
            } else {
                v10 = 0;
                break;
            }
        }
    L_b16:
        v11 = (void *)WinHttpOpen(((void *)(u"Backtrace-breakpad minidump uploader/0.1")), 1, 0, 0, 0);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = (void *)WinHttpConnect(v11, local_a58, *(uint16_u *)&local_b98[36], 0);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                if (a2->f0x18_64 >= 8) {
                    a2 = (struct s_1455e4100_1 *)a2->f0x0_64;
                }
                v13 = (void *)WinHttpOpenRequest(v12, a2, local_858, 0, 0, 0, v10 << 23);
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    if (__builtin_expect(!!(a3->f0x10_64 != 0), 1)) {
                        sub_1455e36d0(((struct s_1455e3440_0 *)(local_b28)), a3);
                        v14 = *(uint64_u *)&local_b28[24];
                        v15 = *(uint64_u *)local_b28;
                        v16 = *(uint64_u *)&local_b28[16];
                        v17 = v14 > 7 ? v15 : (uint64_t)local_b28;
                        if (v16 >= 13) {
                            v18 = v17;
                            for (;;) {
                                if (*(uint16_u *)v18 == 67) {
                                    v19 = (void *)u"Content-Type:";
                                    v20 = 13;
                                    while (*(uint16_u *)(((char *)(v19)) + (v18 + 0xfffffffeb9871430)) == *(uint16_u *)v19) {
                                        if (v20 == 1) {
                                            if (v18 - v17 >= 2) goto break_b32;
                                            goto L_b37;
                                        }
                                        v19 = ((char *)(v19)) + 2;
                                        v20 = v20 - 1;
                                    }
                                }
                                if (v18 == v17) break;
                                v18 = v18 - 2;
                            }
                        break_b32:;
                        }
                        *(uint16_u *)local_ac8 = 0;
                        *(uint64_u *)&local_ac8[16] = 0;
                        *(uint64_u *)&local_ac8[24] = 7;
                        sub_1455e3a20(((struct s_1455e3440_0 *)(local_ac8)), v16 + 14);
                        sub_1455e3770(((struct s_1455e3770_0 *)(local_ac8)), ((void *)(u"Content-Type: ")), 14);
                        sub_1455e3770(((struct s_1455e3770_0 *)(local_ac8)), ((void *)(*(uint64_u *)&local_b28[24] > 7 ? *(uint64_u *)local_b28 : (uint64_t)local_b28)), *(uint64_u *)&local_b28[16]);
                        sub_1455e3ba0(((struct s_1455e3ba0_0 *)(local_b28)));
                        *(v256_u *)local_b28 = *(v256_u *)local_ac8;
                        v14 = *(uint64_u *)&local_b28[24];
                        v15 = *(uint64_u *)local_b28;
                    L_b37:
                        WinHttpAddRequestHeaders(v13, ((void *)(v14 > 7 ? v15 : (uint64_t)local_b28)), 0xffffffff, 0x20000000);
                        v21 = *(uint64_u *)&local_b28[24];
                        if (v21 >= 8) {
                            v22 = *(ptr_u *)local_b28;
                            if ((v21 << 1) + 2 >= 4096) {
                                v23 = *(ptr_u *)(((char *)(v22)) - 8);
                                if ((uint64_t)v22 - (uint64_t)v23 - 8 >= 32) {
                                    _invalid_parameter_noinfo_noreturn();
                                }
                                v22 = v23;
                            }
                            sub_144d9c130(((uint64_t)(v22)));
                        }
                    }
                    v24 = ((struct s_1455e4100_32 *)(*(ptr_u *)&local_bc4[4]));
                    v25 = (uint64_t)local_a5e;
                    v26 = v24->f0x10_64;
                    do {
                        v25 = v25 - 2;
                        v27 = v26 / 10;
                        *(uint16_u *)v25 = (uint16_t)v26 - ((uint16_t)((uint16_t)((uint16_t)v27 << 2) + v27) << 1) + 48;
                        v26 = v27;
                    } while (v26 != 0);
                    *(uint16_u *)local_b28 = 0;
                    *(uint64_u *)&local_b28[16] = 0;
                    *(uint64_u *)&local_b28[24] = 7;
                    if (v25 != (uint64_t)local_a5e) {
                        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_b28)), ((void *)(v25)), (int64_t)((uint64_t)local_a5e - v25) >> 1);
                    }
                    v28 = *(uint64_u *)&local_b28[24];
                    v29 = *(uint64_u *)&local_b28[16];
                    if (__builtin_expect(!!(v28 - v29 < 16), 0)) {
                        v30 = ((uint64_t)(sub_1455e7bc0(((struct s_1455e7bc0_0 *)(local_b28)), 16, 0, 0, ((uint64_t)(u"Content-Length: ")), 16)));
                    } else {
                        *(uint64_u *)&local_b28[16] = v29 + 16;
                        v31 = v28 > 7 ? *(uint64_u *)local_b28 : (uint64_t)local_b28;
                        if (__builtin_expect(!!(v31 > (uint64_t)&g_14678ec0f || v31 + (v29 << 1) < (uint64_t)u"Content-Length: "), 0)) {
                            v32 = 16;
                        } else if (v31 > (uint64_t)u"Content-Length: ") {
                            v32 = (int64_t)(v31 + 0xfffffffeb9871410) >> 1;
                        } else {
                            v32 = 0;
                        }
                        memmove(((void *)(v31 + 32)), ((void *)(v31)), (v29 << 1) + 2);
                        v33 = v32 << 1;
                        memcpy(((void *)(v31)), ((void *)(u"Content-Length: ")), v33);
                        memcpy(((void *)(v31 + v33)), ((char *)((void *)&g_14678ec10)) + v33, 32 - v33);
                        v30 = (uint64_t)local_b28;
                        v24 = ((struct s_1455e4100_32 *)(*(ptr_u *)&local_bc4[4]));
                    }
                    *(v256_u *)local_ae8 = *(v256_u *)v30;
                    *(uint64_u *)(v30 + 16) = 0;
                    *(uint64_u *)(v30 + 24) = 7;
                    *(uint16_u *)v30 = 0;
                    v34 = *(uint64_u *)&local_b28[24];
                    if (v34 >= 8) {
                        v35 = *(ptr_u *)local_b28;
                        if ((v34 << 1) + 2 >= 4096) {
                            v36 = *(ptr_u *)(((char *)(v35)) - 8);
                            if (__builtin_expect(!!((uint64_t)v35 - (uint64_t)v36 - 8 >= 32), 1)) {
                                _invalid_parameter_noinfo_noreturn();
                            }
                            v35 = v36;
                        }
                        sub_144d9c130(((uint64_t)(v35)));
                    }
                    WinHttpAddRequestHeaders(v13, ((void *)(*(uint64_u *)&local_ae8[24] > 7 ? *(uint64_u *)local_ae8 : (uint64_t)local_ae8)), 0xffffffff, 0x20000000);
                    v37 = *(uint64_u *)&local_ae8[24];
                    if (v37 >= 8) {
                        v38 = *(ptr_u *)local_ae8;
                        if ((v37 << 1) + 2 >= 4096) {
                            v39 = *(ptr_u *)(((char *)(v38)) - 8);
                            if ((uint64_t)v38 - (uint64_t)v39 - 8 >= 32) {
                                _invalid_parameter_noinfo_noreturn();
                            }
                            v38 = v39;
                        }
                        sub_144d9c130(((uint64_t)(v38)));
                    }
                    v40 = *(ptr_u *)&local_bc4[12];
                    if (v40 != NULL) {
                        v41 = WinHttpSetOption(v13, 5, v40, 4);
                        if ((uint32_t)v41 == 0) {
                            sub_1455e2ff0(((struct _iobuf *)(__acrt_iob_func((uint32_t)(v41 + 2)))), ((void *)(u"Could not unset send timeout, continuing...\n")));
                        }
                        v42 = WinHttpSetOption(v13, 6, v40, 4);
                        if ((uint32_t)v42 == 0) {
                            sub_1455e2ff0(((struct _iobuf *)(__acrt_iob_func((uint32_t)(v42 + 2)))), ((void *)(u"Could not unset receive timeout, continuing...\n")));
                        }
                    }
                    v43 = v24->f0x10_64;
                    if (v24->f0x18_64 >= 16) {
                        v24 = (struct s_1455e4100_32 *)v24->f0x0_64;
                    }
                    if (!((uint32_t)WinHttpSendRequest(v13, 0, 0, v24, v43, 0, 0) != 0)) {
                        v57 = (uint32_t)GetLastError();
                        sub_1455e30a0(&g_146e06ae0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpSendRequest error: %u\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 369, v57);
                        OutputDebugStringA(&g_146e06ae0);
                        v52 = 0;
                    } else {
                        if (__builtin_expect(!!((uint32_t)WinHttpReceiveResponse(v13, 0) != 0), 0)) {
                            *(uint32_u *)local_bc4 = 4;
                            if ((uint32_t)WinHttpQueryHeaders(v13, 0x20000013, 0, &local_bc8, local_bc4, 0) != 0) {
                                sub_1455e30a0(&g_146e072e0, ((void *)("BacktraceBreakpad:%s:%d:HTTP Return code: %d\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 388, local_bc8);
                                OutputDebugStringA(&g_146e072e0);
                                v44 = *(ptr_u *)&local_bc4[20];
                                v45 = local_bc8;
                                if (v44 != NULL) {
                                    *(uint32_u *)v44 = v45;
                                }
                                sub_1455e30a0(&g_146e076e0, ((void *)("BacktraceBreakpad:%s:%d:result: %d\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 397, v45 == 200);
                                OutputDebugStringA(&g_146e076e0);
                                *(uint16_u *)local_b08 = 0;
                                *(uint64_u *)&local_b08[16] = 0;
                                *(uint64_u *)&local_b08[24] = 7;
                                v46 = sub_1455e6000(v13, ((struct s_1455e3ba0_0 *)(local_b08)));
                                v47 = (struct s_1455e4100_33 *)sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_ae8)), ((struct s_1455e4ab0_0 *)(local_b08)));
                                if (v47->f0x18_64 >= 16) {
                                    v47 = (struct s_1455e4100_33 *)v47->f0x0_64;
                                }
                                sub_1455e30a0(&g_146e07ae0, ((void *)("BacktraceBreakpad:%s:%d:HTTP result: %s\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 401, v47);
                                v48 = *(uint64_u *)&local_ae8[24];
                                if (v48 >= 16) {
                                    v49 = *(ptr_u *)local_ae8;
                                    if (v48 + 1 >= 4096) {
                                        v50 = *(ptr_u *)(((char *)(v49)) - 8);
                                        if ((uint64_t)v49 - (uint64_t)v50 - 8 >= 32) {
                                            _invalid_parameter_noinfo_noreturn();
                                        }
                                        v49 = v50;
                                    }
                                    sub_144d9c130(((uint64_t)(v49)));
                                }
                                OutputDebugStringA(&g_146e07ae0);
                                v51 = ((struct s_1455e3ba0_0 *)(*(ptr_u *)&local_bc4[28]));
                                if (__builtin_expect(!!(v51 != NULL && (void *)v51 != local_b08), 1)) {
                                    sub_1455e3ba0(v51);
                                    *(v256_u *)v51 = *(v256_u *)local_b08;
                                    *(uint64_u *)&local_b08[16] = 0;
                                    *(uint64_u *)&local_b08[24] = 7;
                                    *(uint16_u *)local_b08 = 0;
                                }
                                if (v45 != 200 || (uint8_t)v46 == 0) {
                                    v52 = 0;
                                } else {
                                    v52 = 1;
                                }
                                v53 = *(uint64_u *)&local_b08[24];
                                if (v53 >= 8) {
                                    v54 = *(ptr_u *)local_b08;
                                    if ((v53 << 1) + 2 >= 4096) {
                                        v55 = *(ptr_u *)(((char *)(v54)) - 8);
                                        if ((uint64_t)v54 - (uint64_t)v55 - 8 >= 32) {
                                            _invalid_parameter_noinfo_noreturn();
                                        }
                                        v54 = v55;
                                    }
                                    sub_144d9c130(((uint64_t)(v54)));
                                }
                                *(uint64_u *)&local_b08[16] = 0;
                                *(uint64_u *)&local_b08[24] = 7;
                                *(uint16_u *)local_b08 = 0;
                            } else {
                                v52 = 0;
                            }
                        } else {
                            v56 = (uint32_t)GetLastError();
                            sub_1455e30a0(&g_146e06ee0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpSendRequest error: %u\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 374, v56);
                            OutputDebugStringA(&g_146e06ee0);
                            v52 = 0;
                        }
                    }
                } else {
                    v58 = (uint32_t)GetLastError();
                    sub_1455e30a0(&g_146e066e0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpOpenRequest error: %u\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 330, v58);
                    OutputDebugStringA(&g_146e066e0);
                    v52 = 0;
                }
                if (v13 != NULL) {
                    WinHttpCloseHandle(v13);
                }
                WinHttpCloseHandle(v12);
            } else {
                v52 = 0;
            }
            WinHttpCloseHandle(v11);
        } else {
            v59 = (uint32_t)GetLastError();
            sub_1455e30a0(&g_146e062e0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpOpen error: %u\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 313, v59);
            OutputDebugStringA(&g_146e062e0);
            v52 = 0;
        }
        return v52;
    continue_1455e4293:
        if (v5 == 5) {
            v10 = v5 - 4;
            goto L_b16;
        }
        v5 = v6;
    }
}

int8_t sub_1455e4ab0(struct s_1455e4ab0_0 *a1, struct s_1455e4ab0_1 *a2)
{
    int32_t v1, v23;
    uint32_t v2;
    uint64_t v3, v4, v5, v12, v13, v14, v15, v16, v17;
    void *v6, *v7, *v10, *v11, *v18, *v19, *v20, *v21, *v22;
    uint8_t v8;
    struct s_1455e4ab0_36 *v9;
    uint8_t local_168[32];
    uint64_t local_148;
    uint64_t local_138;
    uint8_t local_130[128];
    uint64_t local_98;
    uint8_t local_38[16];

    local_148 = (uint64_t)&g_145f42b68;
    local_98 = *(uint64_u *)std__basic_ios_char_struct_std_char_traits_char__vftable;
    std__basic_istream_char_struct_std_char_traits_char__basic_istream_char_struct_std_char_traits_char(&local_148, &local_138, 0, 0);
    *(ptr_u *)(local_168 + *(int32_u *)(local_148 + 4) + 32) = (void *)&vtable_std__basic_ifstream_char_struct_std_char_traits_char;
    v1 = *(uint32_u *)(local_148 + 4);
    v2 = v1 - 176;
    *(uint32_u *)(local_168 + v1 + 28) = v2;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_138, v2);
    *(uint8_t *)&local_130[116] = 0;
    local_138 = (uint64_t)&vtable_std__basic_filebuf_char_struct_std_char_traits_char;
    *(uint8_t *)&local_130[105] = 0;
    std__basic_streambuf_char_struct_std_char_traits_char__Init(&local_138);
    v3 = a1->f0x18_64;
    *(uint64_u *)&local_130[108] = *(uint64_u *)&g_146e08ae0;
    *(uint64_u *)&local_130[120] = 0;
    *(uint64_u *)&local_130[96] = 0;
    if (v3 >= 8) {
        a1 = (struct s_1455e4ab0_0 *)a1->f0x0_64;
    }
    v4 = std__Fiopen_wchar_t_const_ptr_int_int(a1, 33, 64);
    if (v4 == 0) {
        std__basic_ios_char_struct_std_char_traits_char__setstate(local_168 + *(int32_u *)(local_148 + 4) + 32, 2, 0);
    } else {
        sub_1455e5980(((struct std__basic_filebuf_char_struct_std_char_traits_char *)(&local_138)), v4, 1);
        v5 = sub_1455e7ae0(((struct s_1455e7ae0_0 *)(std__basic_streambuf_char_struct_std_char_traits_char__getloc(&local_138, local_38))));
        if ((uint8_t)std__codecvt_base__always_noconv(v5)   == 0) {
            *(uint64_u *)&local_130[96] = v5;
            std__basic_streambuf_char_struct_std_char_traits_char__Init(&local_138);
        } else {
            *(uint64_u *)&local_130[96] = 0;
        }
        v6 = *(ptr_u *)&local_38[8];
        if (v6 != NULL) {
            v7 = (void *)VCALL(v6, 2)(v6);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        std__basic_ios_char_struct_std_char_traits_char__clear(local_168 + *(int32_u *)(local_148 + 4) + 32, 0, 0);
    }
    if (*(uint64_u *)&local_130[120] == 0) {
        v8 = 0;
    } else {
        std__basic_istream_char_struct_std_char_traits_char__seekg_int64_t_int(&local_148, 0, 2);
        v9 = (struct s_1455e4ab0_36 *)std__basic_istream_char_struct_std_char_traits_char__tellg(&local_148, local_38);
        v10 = (void *)a2->f0x8_64;
        v11 = (void *)(v9->f0x8_64 + v9->f0x0_64);
        v12 = a2->f0x0_64;
        v13 = (uint64_t)v10 - v12;
        v14 = a2->f0x10_64 - v12;
        if ((uint64_t)v11 <= v14) {
            if ((uint64_t)v11 <= v13) {
                if ((uint64_t)v11 != v13) {
                    a2->f0x8_64 = v12 + (uint64_t)v11;
                }
            } else {
                v15 = v12 + (uint64_t)v11;
                memset(v10, 0, v15 - (uint64_t)v10);
                a2->f0x8_64 = v15;
            }
        } else {
            if ((uint64_t)v11 > 0x7fffffffffffffff) {
                sub_14217bc60();
                __trap("bp");
            }
            v16 = v14 >> 1;
            if (v14 <= 0x7fffffffffffffff - v16) {
                v17 = v14 + v16;
                v18 = (void *)(v17 < (uint64_t)v11 ? (uint64_t)v11 : v17);
            } else {
                v18 = v11;
            }
            v19 = (void *)sub_1455e3100(((uint64_t)(a2)), ((uint64_t)(v18)));
            memset(((char *)(v19)) + v13, 0, ((uint64_t)(((char *)(v11)) - v13)));
            v20 = (void *)a2->f0x0_64;
            memmove(v19, v20, a2->f0x8_64 - (uint64_t)v20);
            v21 = (void *)a2->f0x0_64;
            if (v21 != NULL) {
                if (a2->f0x10_64 - (uint64_t)v21 >= 4096) {
                    v22 = *(ptr_u *)(((char *)(v21)) - 8);
                    if ((uint64_t)v21 - (uint64_t)v22 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v21 = v22;
                }
                sub_144d9c130(((uint64_t)(v21)));
            }
            a2->f0x0_64 = (uint64_t)v19;
            a2->f0x8_64 = (uint64_t)v19 + (uint64_t)v11;
            a2->f0x10_64 = (uint64_t)v19 + (uint64_t)v18;
        }
        if (v11 != NULL) {
            std__basic_istream_char_struct_std_char_traits_char__seekg_int64_t_int(&local_148, 0, 0);
            std__basic_istream_char_struct_std_char_traits_char__read(&local_148, a2->f0x0_64, v11);
        }
        v8 = 1;
        if (sub_1455e4eb0(((struct std__basic_filebuf_char_struct_std_char_traits_char *)(&local_138))) == 0) {
            std__basic_ios_char_struct_std_char_traits_char__setstate(local_168 + *(int32_u *)(local_148 + 4) + 32, 2, 0);
        }
    }
    *(ptr_u *)(local_168 + *(int32_u *)(local_148 + 4) + 32) = (void *)&vtable_std__basic_ifstream_char_struct_std_char_traits_char;
    v23 = *(uint32_u *)(local_148 + 4);
    *(uint32_u *)(local_168 + v23 + 28) = v23 - 176;
    std__basic_filebuf_char_struct_std_char_traits_char__dtor((struct std__basic_filebuf_char_struct_std_char_traits_char *)&local_138);
    std__basic_istream_char_struct_std_char_traits_char__dtor(((struct std__basic_filebuf_char_struct_std_char_traits_char *)(local_130)));
    local_98 = *(uint64_u *)std__ios_base__vftable;
    std__ios_base__Ios_base_dtor(&local_98);
    return v8;
}

void std__basic_filebuf_char_struct_std_char_traits_char__dtor(struct std__basic_filebuf_char_struct_std_char_traits_char *self)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = self->f0x80_64;
    self->vt = ((struct std__basic_filebuf_char_struct_std_char_traits_char_vtbl *)((void *)&vtable_std__basic_filebuf_char_struct_std_char_traits_char));
    if (v1 != 0) {
        v2 = (void *)self->f0x18_64;
        if (*(uint64_u *)v2 == (uint64_t)self + 112) {
            v3 = self->f0x88_64;
            v4 = self->f0x90_64;
            *(uint64_u *)v2 = v3;
            *(uint64_u *)self->f0x38_64 = v3;
            *(uint32_u *)self->f0x50_64 = v4 - (uint32_t)v3;
        }
    }
    if (self->f0x7c_8 != 0) {
        sub_1455e4eb0(self);
    }
    std__basic_streambuf_char_struct_std_char_traits_char__dtor(self); return;
}

uint64_t sub_1455e4eb0(struct std__basic_filebuf_char_struct_std_char_traits_char *a1)
{
    uint64_t v1, v2;

    if (a1->f0x80_64 != 0) {
        v1 = (uint8_t)sub_1455e5a20(a1) == 0 ? 0 : (uint64_t)a1;
        v2 = (uint32_t)fclose(((void *)(a1->f0x80_64))) != 0 ? 0 : v1;
    } else {
        v2 = 0;
    }
    a1->f0x7c_8 = 0;
    a1->f0x71_8 = 0;
    std__basic_streambuf_char_struct_std_char_traits_char__Init();
    a1->f0x80_64 = 0;
    a1->f0x74_64 = *(uint64_u *)&g_146e08ae0;
    a1->f0x68_64 = 0;
    return v2;
}

void std__basic_filebuf_char_struct_std_char_traits_char__vf1(struct std__basic_filebuf_char_struct_std_char_traits_char *self)
{
    struct _iobuf *v1;

    v1 = (struct _iobuf *)self->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    _lock_file(v1); return;
}

void std__basic_filebuf_char_struct_std_char_traits_char__vf2(struct std__basic_filebuf_char_struct_std_char_traits_char *self)
{
    struct _iobuf *v1;

    v1 = (struct _iobuf *)self->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    _unlock_file(v1); return;
}

int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf3(struct std__basic_filebuf_char_struct_std_char_traits_char *self, uint32_t a2)
{
    uint64_t v1, v3, v7, v8, v11;
    void *v2, *v5, *v10;
    uint32_t v4, v6;
    int32_t v9;
    uint8_t local_88[64];
    uint8_t local_48;
    uint8_t local_47[7];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];
    uint64_t local_10;

    local_10 = *(uint64_u *)&g_1467e2038 ^ (uint64_t)local_88;
    if (a2 != -1) {
        v1 = *(uint64_u *)self->f0x40_64;
        if (v1 != 0) {
            v2 = (void *)self->f0x58_64;
            v3 = *(int32_u *)v2 + v1;
            if (v1 < v3) {
                *(uint8_t *)std__basic_streambuf_char_struct_std_char_traits_char__Pninc(self, v2, v3)   = a2;
                v4 = a2;
                __security_check_cookie(local_10 ^ (uint64_t)local_88);
                return v4;
            }
        }
        if (self->f0x80_64 == 0) {
            v4 = 0xffffffff;
            __security_check_cookie(local_10 ^ (uint64_t)local_88);
            return v4;
        }
        v5 = (void *)self->f0x18_64;
        if (*(uint64_u *)v5 == (uint64_t)self + 112) {
            v6 = self->f0x90_64;
            v7 = self->f0x88_64;
            *(uint64_u *)v5 = v7;
            *(uint64_u *)self->f0x38_64 = v7;
            *(uint32_u *)self->f0x50_64 = v6 - (uint32_t)v7;
        }
        v8 = self->f0x68_64;
        if (v8 == 0) {
            v4 = (uint32_t)fputc((uint32_t)(int8_t)a2, ((void *)(self->f0x80_64))) != -1 ? a2 : 0xffffffff;
            __security_check_cookie(local_10 ^ (uint64_t)local_88);
            return v4;
        }
        local_48 = a2;
        v9 = (uint32_t)std__codecvt_char_char_struct_Mbstatet__out(v8, ((char *)((void *)self)) + 116, &local_48, local_47, &local_38, local_30, &local_10, &local_40);
        if (v9 < 0) {
            v4 = 0xffffffff;
            __security_check_cookie(local_10 ^ (uint64_t)local_88);
            return v4;
        }
        if (v9 < 2) {
            v10 = (void *)local_40;
            v11 = (uint64_t)v10 - (uint64_t)local_30;
            if ((void *)v10 != local_30) {
                if (v11 != fwrite(local_30, 1, v11, ((void *)(self->f0x80_64)))) {
                    v4 = 0xffffffff;
                    __security_check_cookie(local_10 ^ (uint64_t)local_88);
                    return v4;
                }
            }
            self->f0x71_8 = 1;
            if (local_38 != (uint64_t)&local_48) {
                v4 = a2;
                __security_check_cookie(local_10 ^ (uint64_t)local_88);
                return v4;
            }
        } else if (v9 == 3) {
            v4 = (uint32_t)fputc((uint32_t)(int8_t)local_48, ((void *)(self->f0x80_64))) != -1 ? a2 : 0xffffffff;
            __security_check_cookie(local_10 ^ (uint64_t)local_88);
            return v4;
        }
        v4 = 0xffffffff;
        __security_check_cookie(local_10 ^ (uint64_t)local_88);
        return v4;
    }
    v4 = 0;
    __security_check_cookie(local_10 ^ (uint64_t)local_88);
    return v4;
}

int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf4(struct std__basic_filebuf_char_struct_std_char_traits_char *self, uint32_t a2)
{
    uint64_t v1;
    bool v2;
    void *v3, *v4, *v6, *v7, *v8;
    struct _iobuf *v5;

    v1 = *(uint64_u *)self->f0x38_64;
    if (v1 != 0 && *(uint64_u *)self->f0x18_64 < v1) {
        v2 = a2 == -1;
        if (v2 || *(uint8_t *)(v1 - 1) == a2) {
            v3 = (void *)self->f0x50_64;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            v4 = (void *)self->f0x38_64;
            *(uint64_u *)v4 = *(uint64_u *)v4 - 1;
            return v2 ? 0 : a2;
        }
    }
    v5 = (struct _iobuf *)self->f0x80_64;
    if (v5 == NULL) {
        return 0xffffffff;
    }
    if (a2 == -1) {
        return 0xffffffff;
    }
    if (self->f0x68_64 == 0) {
        if ((uint32_t)ungetc((uint8_t)a2, v5) != -1) {
            return a2;
        }
    }
    v6 = (void *)self->f0x38_64;
    if (*(uint64_u *)v6 != (uint64_t)&self->f0x70_8) {
        v7 = (void *)self->f0x18_64;
        self->f0x70_8 = a2;
        v8 = *(ptr_u *)v7;
        if ((void *)v8 != &self->f0x70_8) {
            self->f0x88_64 = (uint64_t)v8;
            self->f0x90_64 = *(int32_u *)self->f0x50_64 + *(uint64_u *)v6;
        }
        *(ptr_u *)v7 = ((char *)((void *)self)) + 112;
        *(ptr_u *)self->f0x38_64 = ((char *)((void *)self)) + 112;
        *(uint32_u *)self->f0x50_64 = (uint32_t)(uint64_t)self - (uint32_t)(uint64_t)&self->f0x70_8 + 113;
        return a2;
    }
    return 0xffffffff;
}

uint64_t std__basic_filebuf_char_struct_std_char_traits_char__vf6(struct std__basic_filebuf_char_struct_std_char_traits_char *self)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)self->f0x38_64;
    if (v1 != 0) {
        if (v1 < *(int32_u *)self->f0x50_64 + v1) {
            return *(uint8_t *)v1;
        }
    }
    v2 = self->vt->vf7(self);
    if ((uint32_t)v2 != -1) {
        v3 = (uint32_t)v2;
        self->vt->vf4(self, v3);
        return v3;
    }
    return v2;
}

int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf7(struct std__basic_filebuf_char_struct_std_char_traits_char *self)
{
    uint64_t v1, v2, v5, v8, v12, v15, v16, v17, v18, v19, v20, v23;
    uint32_t v3, v6, v11;
    void *v4, *v21, *v22;
    struct _iobuf *v7;
    bool v9;
    int32_t v10;
    int64_t v13, v14;
    uint8_t local_48;
    uint8_t local_47[7];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = *(uint64_u *)self->f0x38_64;
    if (v1 != 0) {
        v2 = *(int32_u *)self->f0x50_64 + v1;
        if (v1 < v2) {
            v3 = *(uint8_t *)std__basic_streambuf_char_struct_std_char_traits_char__Gninc(self, v2);
            return v3;
        }
    }
    if (self->f0x80_64 != 0) {
        v4 = (void *)self->f0x18_64;
        if (*(uint64_u *)v4 == (uint64_t)self + 112) {
            v5 = self->f0x88_64;
            v6 = self->f0x90_64;
            *(uint64_u *)v4 = v5;
            *(uint64_u *)self->f0x38_64 = v5;
            *(uint32_u *)self->f0x50_64 = v6 - (uint32_t)v5;
        }
        v7 = (struct _iobuf *)self->f0x80_64;
        if (self->f0x68_64 != 0) {
            *(uint64_u *)&local_30[16] = 0;
            *(uint64_u *)&local_30[24] = 15;
            *(uint8_t *)local_30 = 0;
            v8 = fgetc(v7);
            while ((uint32_t)v8 != -1) {
                sub_1455e32b0(((struct s_1455e32b0_0 *)(local_30)), (uint8_t)v8);
                v9 = *(uint64_u *)&local_30[24] > 15;
                v10 = (uint32_t)std__codecvt_char_char_struct_Mbstatet__in(self->f0x68_64, ((char *)((void *)self)) + 116, v9 ? *(uint64_u *)local_30 : (uint64_t)local_30, *(uint64_u *)&local_30[16] + (v9 ? *(uint64_u *)local_30 : (uint64_t)local_30), &local_40, &local_48, local_47, &local_38);
                if (v10 < 0) break;
                if (v10 > 1) {
                    if (v10 != 3) break;
                    v11 = *(int8_t *)(*(uint64_u *)&local_30[24] > 15 ? *(uint64_u *)local_30 : (uint64_t)local_30);
                    goto L_b16;
                }
                if (local_38 == (uint64_t)&local_48) goto continue_1455e53ce;
                v12 = local_40;
                v13 = *(uint64_u *)&local_30[16] - v12 + (*(uint64_u *)&local_30[24] > 15 ? *(uint64_u *)local_30 : (uint64_t)local_30);
                if (v13 >= 1) {
                    for (;;) {
                        v14 = v13 - 1;
                        ungetc((uint32_t)*(int8_t *)(v13 + v12 - 1), ((void *)(self->f0x80_64)));
                        if (v14 < 1) break;
                        v13 = v14;
                        v12 = local_40;
                    }
                }
                v11 = local_48;
                goto L_b16;
            continue_1455e53ce:
                v15 = *(uint64_u *)&local_30[16];
                v16 = local_40 - (*(uint64_u *)&local_30[24] > 15 ? *(uint64_u *)local_30 : (uint64_t)local_30);
                v17 = v15 < v16 ? v15 : v16;
                v18 = *(uint64_u *)&local_30[24] > 15 ? *(uint64_u *)local_30 : (uint64_t)local_30;
                v19 = v15 - v17;
                *(uint64_u *)&local_30[16] = v19;
                memmove(((void *)(v18)), ((void *)(v18 + v17)), v19 + 1);
                v8 = fgetc(((void *)(self->f0x80_64)));
            }
            v11 = 0xffffffff;
        L_b16:
            v20 = *(uint64_u *)&local_30[24];
            if (v20 < 16) {
                return v11;
            }
            v21 = *(ptr_u *)local_30;
            if (v20 + 1 >= 4096) {
                v22 = *(ptr_u *)(((char *)(v21)) - 8);
                if ((uint64_t)v21 - (uint64_t)v22 - 8 >= 32) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v21 = v22;
            }
            sub_144d9c130(((uint64_t)(v21)));
        } else {
            v23 = fgetc(v7);
            if ((uint32_t)v23 != -1) {
                v11 = (uint8_t)v23;
            } else {
                v11 = 0xffffffff;
            }
        }
        v3 = v11;
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}

uint64_t std__basic_filebuf_char_struct_std_char_traits_char__vf8(struct std__basic_filebuf_char_struct_std_char_traits_char *self, void *a2, int64_t a3)
{
    void *v1, *v6, *v7;
    int32_t v2;
    int64_t v3, v4;
    uint64_t v5;

    if (self->f0x68_64 != 0) {
        return std__basic_streambuf_char_struct_std_char_traits_char__xsgetn(self, a2, a3);
    }
    v1 = *(ptr_u *)self->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)self->f0x50_64;
    }
    v3 = v2;
    if (a3 < 1) {
        return a3 - a3;
    }
    if (v2 < 1) {
        v4 = a3;
    } else {
        v5 = a3 < v3 ? a3 : v3;
        memcpy(a2, v1, v5);
        v6 = (void *)self->f0x50_64;
        *(uint32_u *)v6 = *(uint32_u *)v6 - (uint32_t)v5;
        v7 = (void *)self->f0x38_64;
        *(uint64_u *)v7 = *(uint64_u *)v7 + (int32_t)v5;
        v4 = a3 - v5;
        a2 = ((char *)(a2)) + v5;
    }
    if (v4 >= 1) {
        if (self->f0x80_64 != 0) {
            sub_1455e5af0(self);
            v4 = v4 - fread(a2, 1, v4, ((void *)(self->f0x80_64)));
        }
    }
    return a3 - v4;
}

uint64_t std__basic_filebuf_char_struct_std_char_traits_char__vf9(struct std__basic_filebuf_char_struct_std_char_traits_char *self, void *a2, int64_t a3)
{
    void *v1, *v6, *v7;
    int32_t v2;
    int64_t v3, v4;
    uint64_t v5;
    struct _iobuf *v8;

    if (self->f0x68_64 != 0) {
        return std__basic_streambuf_char_struct_std_char_traits_char__xsputn(self, a2, a3);
    }
    v1 = *(ptr_u *)self->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)self->f0x58_64;
    }
    v3 = v2;
    if (a3 < 1) {
        return a3 - a3;
    }
    if (v2 < 1) {
        v4 = a3;
    } else {
        v5 = a3 < v3 ? a3 : v3;
        memcpy(v1, a2, v5);
        v6 = (void *)self->f0x58_64;
        *(uint32_u *)v6 = *(uint32_u *)v6 - (uint32_t)v5;
        v7 = (void *)self->f0x40_64;
        *(uint64_u *)v7 = *(uint64_u *)v7 + (int32_t)v5;
        v4 = a3 - v5;
        a2 = ((char *)(a2)) + v5;
    }
    if (v4 >= 1) {
        v8 = (struct _iobuf *)self->f0x80_64;
        if (v8 != NULL) {
            v4 = v4 - fwrite(a2, 1, v4, v8);
        }
    }
    return a3 - v4;
}

struct s_1455e56d0_1 *std__basic_filebuf_char_struct_std_char_traits_char__vf10(struct std__basic_filebuf_char_struct_std_char_traits_char *self, struct s_1455e56d0_1 *a2, int64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint64_t shadow_0;

    if (*(uint64_u *)self->f0x38_64 == (uint64_t)self + 112 && a4 == 1 && self->f0x68_64 == 0) {
        a3 = a3 - 1;
    }
    if (self->f0x80_64 == 0) {
        a2->f0x0_64 = 0xffffffffffffffff;
        v1 = 0;
    } else if ((uint8_t)sub_1455e5a20(self) == 0) {
        a2->f0x0_64 = 0xffffffffffffffff;
        v1 = 0;
    } else {
        if (a3 != 0 || a4 != 1) {
            if ((uint32_t)_fseeki64(((void *)(self->f0x80_64)), a3, a4) != 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                v1 = 0;
                goto L_b12;
            }
        }
        if ((uint32_t)fgetpos(((void *)(self->f0x80_64)), &shadow_0) != 0) {
            a2->f0x0_64 = 0xffffffffffffffff;
            v1 = 0;
        } else {
            sub_1455e5af0(self);
            v1 = self->f0x74_64;
            a2->f0x0_64 = shadow_0;
        }
    }
L_b12:
    a2->f0x8_64 = 0;
    a2->f0x10_64 = v1;
    return a2;
}

struct s_1455e57a0_1 *std__basic_filebuf_char_struct_std_char_traits_char__vf11(struct std__basic_filebuf_char_struct_std_char_traits_char *self, struct s_1455e57a0_1 *a2, struct s_1455e57a0_2 *a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint32_t v5;
    uint64_t shadow_0;

    v1 = self->f0x80_64;
    shadow_0 = a3->f0x8_64 + a3->f0x0_64;
    if (v1 != 0) {
        if ((uint8_t)sub_1455e5a20(self) != 0) {
            if ((uint32_t)fsetpos(((void *)(self->f0x80_64)), &shadow_0) == 0) {
                v2 = (void *)self->f0x18_64;
                v3 = a3->f0x10_64;
                self->f0x74_64 = v3;
                if (*(uint64_u *)v2 == (uint64_t)self + 112) {
                    v4 = self->f0x88_64;
                    v5 = self->f0x90_64;
                    *(uint64_u *)v2 = v4;
                    *(uint64_u *)self->f0x38_64 = v4;
                    *(uint32_u *)self->f0x50_64 = v5 - (uint32_t)v4;
                    v3 = self->f0x74_64;
                }
                a2->f0x0_64 = shadow_0;
                a2->f0x8_64 = 0;
                a2->f0x10_64 = v3;
                return a2;
            }
        }
    }
    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return a2;
}

struct std__basic_filebuf_char_struct_std_char_traits_char *std__basic_filebuf_char_struct_std_char_traits_char__vf12(struct std__basic_filebuf_char_struct_std_char_traits_char *self, void *a2, uint64_t a3)
{
    struct _iobuf *v1;
    uint64_t v2, v3;

    v1 = (struct _iobuf *)self->f0x80_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (a2 != NULL || a3 != 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(a3 + 4);
    }
    v3 = setvbuf(v1, a2, v2, a3);
    if ((uint32_t)v3 == 0) {
        sub_1455e5980(self, self->f0x80_64, (uint32_t)(v3 + 1));
        return self;
    }
    return NULL;
}

int32_t std__basic_filebuf_char_struct_std_char_traits_char__vf13(struct std__basic_filebuf_char_struct_std_char_traits_char *self)
{
    if (self->f0x80_64 != 0) {
        if ((uint32_t)self->vt->vf3(self, 0xffffffff)   != -1) {
            if ((int32_t)fflush(((void *)(self->f0x80_64))) <= -1) {
                return 0xffffffff;
            }
        }
    }
    return 0;
}

void std__basic_filebuf_char_struct_std_char_traits_char__vf14(struct std__basic_filebuf_char_struct_std_char_traits_char *self, struct s_1455e7ae0_0 *a2)
{
    uint64_t v1;

    v1 = sub_1455e7ae0(a2);
    if ((uint8_t)std__codecvt_base__always_noconv(v1)   == 0) {
        self->f0x68_64 = v1;
        std__basic_streambuf_char_struct_std_char_traits_char__Init(self); return;
    }
    self->f0x68_64 = 0;
    return;
}

void sub_1455e5980(struct std__basic_filebuf_char_struct_std_char_traits_char *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    a1->f0x71_8 = 0;
    a1->f0x7c_8 = a3 == 1;
    std__basic_streambuf_char_struct_std_char_traits_char__Init();
    if (a2 != 0) {
        shadow_0 = 0;
        shadow_1 = 0;
        shadow_3 = 0;
        _get_stream_buffer_pointers(a2, &shadow_0, &shadow_1, &shadow_3);
        v1 = shadow_0;
        a1->f0x18_64 = v1;
        a1->f0x20_64 = v1;
        v2 = shadow_1;
        a1->f0x38_64 = v2;
        a1->f0x40_64 = v2;
        v3 = shadow_3;
        a1->f0x50_64 = v3;
        a1->f0x58_64 = v3;
    }
    a1->f0x80_64 = a2;
    a1->f0x74_64 = *(uint64_u *)&g_146e08ae0;
    a1->f0x68_64 = 0;
    return;
}

int8_t sub_1455e5a20(struct std__basic_filebuf_char_struct_std_char_traits_char *a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_68[48];
    uint64_t local_38;
    uint8_t local_30[32];
    uint64_t local_10;

    v1 = *(uint64_u *)&g_1467e2038 ^ (uint64_t)local_68;
    local_10 = v1;
    if (a1->f0x68_64 == 0) {
        v2 = 1;
        __security_check_cookie(local_10 ^ (uint64_t)local_68);
        return v2;
    }
    if (a1->f0x71_8 == 0) {
        v2 = 1;
        __security_check_cookie(local_10 ^ (uint64_t)local_68);
        return v2;
    }
    v1 = a1->vt->vf3(a1, 0xffffffff);
    if ((uint32_t)v1 == -1) {
        v2 = 0;
        __security_check_cookie(local_10 ^ (uint64_t)local_68);
        return v2;
    }
    v3 = (uint32_t)std__codecvt_char_char_struct_Mbstatet__unshift(a1->f0x68_64, ((char *)((void *)a1)) + 116, local_30, &local_10, &local_38);
    if (v3 == 0) {
        a1->f0x71_8 = 0;
    } else if (v3 != 1) {
        v1 = v3 - 3;
        if (v3 == 3) {
            v2 = 1;
            __security_check_cookie(local_10 ^ (uint64_t)local_68);
            return v2;
        }
        v2 = 0;
        __security_check_cookie(local_10 ^ (uint64_t)local_68);
        return v2;
    }
    v4 = (void *)local_38;
    v5 = (uint64_t)v4 - (uint64_t)local_30;
    if ((void *)v4 == local_30) {
        v1 = (uint64_t)local_30;
    } else {
        v1 = fwrite(local_30, 1, v5, ((void *)(a1->f0x80_64)));
        if (v5 != v1) {
            v2 = 0;
            __security_check_cookie(local_10 ^ (uint64_t)local_68);
            return v2;
        }
    }
    v2 = a1->f0x71_8 == 0;
    __security_check_cookie(local_10 ^ (uint64_t)local_68);
    return v2;
}

void sub_1455e5af0(struct std__basic_filebuf_char_struct_std_char_traits_char *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x18_64;
    if (*(uint64_u *)v1 == (uint64_t)a1 + 112) {
        v2 = a1->f0x88_64;
        v3 = a1->f0x90_64;
        *(uint64_u *)v1 = v2;
        *(uint64_u *)a1->f0x38_64 = v2;
        *(uint32_u *)a1->f0x50_64 = v3 - (uint32_t)v2;
    }
    return;
}

struct std__basic_filebuf_char_struct_std_char_traits_char *std__basic_filebuf_char_struct_std_char_traits_char__deleting_dtor(struct std__basic_filebuf_char_struct_std_char_traits_char *self, uint8_t a2)
{
    std__basic_filebuf_char_struct_std_char_traits_char__dtor(self);
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void sub_1455e5b60(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 176;
    sub_1455e5ba0(((struct s_1455e5ba0_0 *)(v1)));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1455e5ba0(struct s_1455e5ba0_0 *a1)
{
    int32_t v1;

    *(ptr_u *)(((char *)((void *)a1)) + 176 + *(int32_u *)(a1->f0x0_64 + 4) - 176) = (void *)&vtable_std__basic_ifstream_char_struct_std_char_traits_char;
    v1 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(uint32_u *)(((char *)((void *)a1)) + 176 + v1 - 180) = v1 - 176;
    std__basic_filebuf_char_struct_std_char_traits_char__dtor((struct std__basic_filebuf_char_struct_std_char_traits_char *)((uint64_t)a1 + 16));
    std__basic_istream_char_struct_std_char_traits_char__dtor(((char *)((void *)a1)) + 24);
    a1->f0xb0_64 = *(uint64_u *)std__basic_ios_char_struct_std_char_traits_char__vftable;
    a1->f0xb0_64 = *(uint64_u *)std__ios_base__vftable;
    std__ios_base__Ios_base_dtor(((char *)((void *)a1)) + 176); return;
}

int32_t sub_1455e5c20(uint64_t a1, struct s_1455e5c20_1 *a2, struct s_1455e5c20_2 *a3)
{
    struct s_1455e5c20_2 *v1, *v6;
    struct s_1455e5c20_1 *v2;
    uint64_t v3, v4, v5;
    uint16_t v7, v8;

    if (a3->f0x18_64 < 8) {
        v1 = a3;
    } else {
        v1 = (struct s_1455e5c20_2 *)a3->f0x0_64;
    }
    if (a2->f0x18_64 < 8) {
        v2 = a2;
    } else {
        v2 = (struct s_1455e5c20_1 *)a2->f0x0_64;
    }
    v3 = a3->f0x10_64;
    v4 = a2->f0x10_64;
    v5 = v3 < v4 ? v3 : v4;
    if (v5 == 0) {
        if (v4 >= v3) {
            return 0;
        }
        return 1;
    }
    v6 = v1;
    for (;;) {
        v7 = *(uint16_u *)(((char *)((void *)v2)) - (uint64_t)v1 + (uint64_t)v6);
        v8 = v6->f0x0_16;
        if (v7 != v8) break;
        if (v5 == 1) {
            if (v4 >= v3) {
                return 0;
            }
            return 1;
        }
        v6 = ((struct s_1455e5c20_2 *)(((char *)((void *)v6)) + 2));
        v5 = v5 - 1;
    }
    return (v7 < v8 ? (uint32_t)0xffffffff : 1) >> 31;
}

void sub_1455e5cb0(void *a1, struct s_1455e5cb0_1 *a2)
{
    struct s_1455e5cb0_1 *v1, *v2, *v4;
    uint64_t v3;

    v1 = (struct s_1455e5cb0_1 *)a2->f0x0_64;
    a2->f0x0_64 = v1->f0x10_64;
    v2 = (struct s_1455e5cb0_1 *)v1->f0x10_64;
    if (v2->f0x19_8 == 0) {
        v2->f0x8_64 = (uint64_t)a2;
    }
    v1->f0x8_64 = a2->f0x8_64;
    v3 = *(uint64_u *)a1 + 8;
    if (__builtin_expect(!!((uint64_t)a2 == *(uint64_u *)v3), 1)) {
        *(ptr_u *)v3 = v1;
        v1->f0x10_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v1;
        return;
    }
    v4 = (struct s_1455e5cb0_1 *)a2->f0x8_64;
    if ((uint64_t)a2 != v4->f0x10_64) {
        v4->f0x0_64 = (uint64_t)v1;
        v1->f0x10_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v1;
        return;
    }
    v4->f0x10_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)a2;
    a2->f0x8_64 = (uint64_t)v1;
    return;
}

void sub_1455e5d10(uint64_t a1, struct s_1455e5d10_1 *a2)
{
    struct s_1455e5d10_1 *v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6, *v7;

    if (a2->f0x19_8 != 0) {
        return;
    }
    v1 = a2;
    for (;;) {
        sub_1455e5d10(a1, ((struct s_1455e5d10_1 *)(a2->f0x10_64)));
        v2 = v1->f0x58_64;
        a2 = (struct s_1455e5d10_1 *)a2->f0x0_64;
        if (v2 >= 8) {
            v3 = (void *)v1->f0x40_64;
            if ((v2 << 1) + 2 >= 4096) {
                v4 = *(ptr_u *)(((char *)(v3)) - 8);
                if ((uint64_t)v3 - (uint64_t)v4 - 8 > 31) break;
                v3 = v4;
            }
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0x50_64 = 0;
        v1->f0x58_64 = 7;
        v1->f0x40_16 = 0;
        v5 = v1->f0x38_64;
        if (v5 < 8) goto continue_b12;
        v6 = (void *)v1->f0x20_64;
        if ((v5 << 1) + 2 >= 4096) {
            v7 = *(ptr_u *)(((char *)(v6)) - 8);
            if ((uint64_t)v6 - (uint64_t)v7 - 8 > 31) break;
            v6 = v7;
        }
        sub_144d9c130(((uint64_t)(v6)));
    continue_b12:
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 7;
        v1->f0x20_16 = 0;
        sub_144d9c130(((uint64_t)(v1)));
        if (a2->f0x19_8 != 0) {
            return;
        }
        v1 = a2;
    }
    _invalid_parameter_noinfo_noreturn();
}

void *sub_1455e5e20(void *a1)
{
    struct s_1455e5e20_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = ((struct s_1455e5e20_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x19_8 != 0), 0)) {
        *(uint64_u *)a1 = v1->f0x10_64;
        return a1;
    }
    v2 = (struct s_1455e5e20_32 *)v1->f0x0_64;
    if (__builtin_expect(!!(v2->f0x19_8 == 0), 1)) {
        v3 = (struct s_1455e5e20_32 *)v2->f0x10_64;
        if (v3->f0x19_8 == 0) {
            for (;;) {
                v4 = (struct s_1455e5e20_32 *)v3->f0x10_64;
                if (v4->f0x19_8 == 0) {
                    v3 = v4;
                } else {
                    v2 = v3;
                    break;
                }
            }
        }
        *(ptr_u *)a1 = v2;
    } else {
        v5 = (struct s_1455e5e20_32 *)v1->f0x8_64;
        if (v5->f0x19_8 == 0) {
            v6 = v1;
            while ((uint64_t)v6 == v5->f0x0_64) {
                *(ptr_u *)a1 = v5;
                v7 = (struct s_1455e5e20_32 *)v5->f0x8_64;
                if (v7->f0x19_8 != 0) {
                    v1 = v5;
                    v5 = v7;
                    break;
                }
                v1 = v5;
                v6 = v5;
                v5 = v7;
            }
        }
        if (v1->f0x19_8 == 0) {
            *(ptr_u *)a1 = v5;
            return a1;
        }
    }
    return a1;
}

struct s_1455e5ea0_0 *sub_1455e5ea0(struct s_1455e5ea0_0 *a1, struct s_1455e5ea0_1 *a2)
{
    struct s_1455e5ea0_1 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_58[32];

    if (a2->f0x10_64 != 0) {
        if (a2->f0x18_64 < 8) {
            v1 = a2;
        } else {
            v1 = (struct s_1455e5ea0_1 *)a2->f0x0_64;
        }
        v2 = (uint32_t)WideCharToMultiByte(0xfde9, 0, v1, 0xffffffff, 0, 0, 0, 0);
        if (v2 != 0) {
            v3 = (void *)sub_144f97130((int64_t)v2);
            if (a2->f0x18_64 >= 8) {
                a2 = (struct s_1455e5ea0_1 *)a2->f0x0_64;
            }
            WideCharToMultiByte(0xfde9, 0, a2, 0xffffffff, v3, v2, 0, 0);
            *(uint64_u *)&local_58[16] = 0;
            *(uint64_u *)&local_58[24] = 15;
            *(uint8_t *)local_58 = 0;
            v4 = 0xffffffffffffffff;
            do {
                v4 = v4 + 1;
            } while (*(uint8_t *)(((char *)(v3)) + v4) != 0);
            sub_1455e3160(((struct s_1455e3160_0 *)(local_58)), v3, v4);
            sub_144d9c130(((uint64_t)(v3)));
            *(v256_u *)a1 = *(v256_u *)local_58;
        } else {
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 15;
            a1->f0x0_8 = 0;
        }
    } else {
        a1->f0x18_64 = 15;
        a1->f0x10_64 = 0;
        a1->f0x0_8 = 0;
    }
    return a1;
}

int8_t sub_1455e6000(void *a1, struct s_1455e3ba0_0 *a2)
{
    int32_t v1, v2, v3, v4, v5, v11, v12, v19;
    void *v6, *v8, *v16, *v17, *v21, *v28, *v29, *v31, *v32;
    uint64_t v7, v9, v10, v13, v14, v15, v22, v27, v30;
    uint8_t v18;
    uint32_t v20;
    v256_t v23, v26;
    uint128_t v24, v25;
    uint8_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[16];
    uint32_t local_b0;
    uint8_t local_ac[36];
    uint8_t local_88[32];
    uint8_t local_68[32];

    *(ptr_u *)&local_c0[8] = a2;
    local_c8 = 0;
    local_b0 = 4;
    *(uint64_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[24] = 15;
    *(uint8_t *)local_88 = 0;
    if ((uint32_t)WinHttpQueryHeaders(a1, 5, 0, local_ac, &local_b0, 0) != 0) {
        local_c8 = 1;
        sub_1455e3440(((struct s_1455e3440_0 *)(local_88)), 0);
    }
    v1 = (uint32_t)WinHttpQueryDataAvailable(a1, &local_c4);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        v2 = v1;
        for (;;) {
            v4 = local_c4;
            if (v4 != 0) {
                v5 = v4 + 1;
                if (v4 == -1) {
                    v6 = NULL;
                    v7 = v4;
                    v8 = NULL;
                } else {
                    if (v5 < 4096) {
                        v6 = (void *)sub_144f97130(v5);
                    } else {
                        v9 = (uint64_t)v5 + 39;
                        v10 = sub_144f97130(v9 <= v5 ? 0xffffffffffffffff : v9);
                        if (v10 == 0) {
                            _invalid_parameter_noinfo_noreturn();
                        }
                        v6 = (void *)((v10 + 39) & 0xffffffffffffffe0);
                        *(uint64_u *)(((char *)(v6)) - 8) = v10;
                    }
                    memset(v6, 0, v5);
                    v7 = local_c4;
                    v8 = ((char *)(v6)) + v5;
                }
                v11 = (uint32_t)WinHttpReadData(a1, v6, v7, local_c0);
                sub_1455e30a0(&g_146e04ee0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpReadData() result: %d\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 247, v11);
                OutputDebugStringA(&g_146e04ee0);
                sub_1455e30a0(&g_146e052e0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpReadData() read size: %d\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 248, *(uint32_u *)local_c0);
                OutputDebugStringA(&g_146e052e0);
                sub_1455e30a0(&g_146e056e0, ((void *)("BacktraceBreakpad:%s:%d:WinHttpReadData() data: %s\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 249, v6);
                OutputDebugStringA(&g_146e056e0);
                if (v11 != 0) {
                    v12 = *(uint32_u *)local_c0;
                    if (__builtin_expect(!!(v12 != 0), 0)) {
                        v13 = *(uint64_u *)&local_88[24];
                        v14 = *(uint64_u *)&local_88[16];
                        if (__builtin_expect(!!(v12 > v13 - v14), 0)) {
                            sub_1455e7960(((struct s_143a4e270_0 *)(local_88)), v12, 0, v6, v12);
                        } else {
                            *(uint64_u *)&local_88[16] = v12 + v14;
                            v15 = (v13 > 15 ? *(uint64_u *)local_88 : (uint64_t)local_88) + v14;
                            memmove(((void *)(v15)), v6, v12);
                            *(uint8_t *)(v15 + v12) = 0;
                        }
                        if (v6 == NULL) goto continue_1455e6269;
                        if ((uint64_t)v8 - (uint64_t)v6 >= 4096) {
                            v16 = *(ptr_u *)(((char *)(v6)) - 8);
                            if ((uint64_t)v6 - (uint64_t)v16 - 8 > 31) {
                                _invalid_parameter_noinfo_noreturn();
                            }
                            v6 = v16;
                        }
                        sub_144d9c130(((uint64_t)(v6)));
                        goto continue_1455e6269;
                    }
                }
                if (v6 == NULL) {
                    v2 = v11;
                } else {
                    if ((uint64_t)v8 - (uint64_t)v6 >= 4096) {
                        v17 = *(ptr_u *)(((char *)(v6)) - 8);
                        if ((uint64_t)v6 - (uint64_t)v17 - 8 > 31) {
                            _invalid_parameter_noinfo_noreturn();
                        }
                        v6 = v17;
                    }
                    sub_144d9c130(((uint64_t)(v6)));
                    v2 = v11;
                }
            }
            if (v2 == 0 || (local_c8 != 0 && v3 != 0)) break;
            a2 = ((struct s_1455e3ba0_0 *)(*(ptr_u *)&local_c0[8]));
            v18 = 1;
            goto L_b23;
        continue_1455e6269:
            v19 = (uint32_t)WinHttpQueryDataAvailable(a1, &local_c4);
            if (v19 == 0) {
                v2 = v19;
                break;
            }
            v3 = v3 + v12;
            v2 = v19;
        }
        a2 = ((struct s_1455e3ba0_0 *)(*(ptr_u *)&local_c0[8]));
    }
    v18 = 0;
L_b23:
    if (a2 != NULL) {
        if (*(uint64_u *)&local_88[16] != 0) {
            v20 = (uint32_t)MultiByteToWideChar(0xfde9, 0, ((void *)(*(uint64_u *)&local_88[24] > 15 ? *(uint64_u *)local_88 : (uint64_t)local_88)), 0xffffffff, 0, 0);
            if (v20 != 0) {
                v21 = (void *)sub_144f97130(mulhi_u64((uint64_t)v20, 2) != 0 ? -1 : (int64_t)v20 << 1);
                MultiByteToWideChar(0xfde9, 0, ((void *)(*(uint64_u *)&local_88[24] > 15 ? *(uint64_u *)local_88 : (uint64_t)local_88)), 0xffffffff, v21, v20);
                *(uint64_u *)&local_68[16] = 0;
                *(uint64_u *)&local_68[24] = 7;
                *(uint16_u *)local_68 = 0;
                v22 = 0xffffffffffffffff;
                do {
                    v22 = v22 + 1;
                } while (*(uint16_u *)(((char *)(v21)) + (v22 << 1)) != 0);
                sub_1455e38f0(((struct s_1455e38f0_0 *)(local_68)), v21, v22);
                sub_144d9c130(((uint64_t)(v21)));
                v23 = *(v256_u *)local_68;
                *(v256_u *)local_68 = v23;
                v24 = trunc128_256(v23);
                v25 = extract128_256(v23, 128);
                goto L_b41;
            }
        }
        *(uint64_u *)&local_68[16] = 0;
        *(uint64_u *)&local_68[24] = 7;
        *(uint16_u *)local_68 = 0;
        v26 = *(v256_u *)local_68;
        v24 = trunc128_256(v26);
        v25 = extract128_256(v26, 128);
    L_b41:
        *(v256_u *)&local_ac[4] = concat256_128(v25, v24);
        if ((void *)a2 == local_68) {
            v27 = *(uint64_u *)&local_68[24];
            if (v27 >= 8) {
                v28 = *(ptr_u *)local_68;
                if ((v27 << 1) + 2 >= 4096) {
                    v29 = *(ptr_u *)(((char *)(v28)) - 8);
                    if ((uint64_t)v28 - (uint64_t)v29 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v28 = v29;
                }
                sub_144d9c130(((uint64_t)(v28)));
            }
        } else {
            sub_1455e3ba0(a2);
            *(v256_u *)a2 = *(v256_u *)&local_ac[4];
        }
    }
    v30 = *(uint64_u *)&local_88[24];
    if (v30 >= 16) {
        v31 = *(ptr_u *)local_88;
        if (v30 + 1 >= 4096) {
            v32 = *(ptr_u *)(((char *)(v31)) - 8);
            if ((uint64_t)v31 - (uint64_t)v32 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v31 = v32;
        }
        sub_144d9c130(((uint64_t)(v31)));
    }
    return v18;
}

int8_t sub_1455e6490(struct s_1455e5ea0_1 *a1, struct s_1455e4ab0_0 *a2, struct s_1455e6490_2 *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v24, v27, v30, v33, v34, v36, v37, v41, v42, v46, v47;
    v256_t v20;
    void *v22, *v23, *v25, *v26, *v28, *v29, *v31, *v32, *v39, *v40, *v44, *v45, *v48, *v49;
    struct s_1455e6490_2 *v35, *v38;
    uint8_t v43;
    uint8_t local_f8[24];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_60)), a1);
    v1 = *(uint64_u *)&local_60[16];
    if (v1 != 0) {
        sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_c0)), a2);
        v2 = *(uint64_u *)&local_c0[16];
        if (v2 != 0) {
            *(uint8_t *)local_e0 = 0;
            *(uint64_u *)&local_e0[16] = 0;
            *(uint64_u *)&local_e0[24] = 15;
            sub_1455e3440(((struct s_1455e3440_0 *)(local_e0)), v1 + 38);
            v3 = *(uint64_u *)&local_e0[24];
            v4 = *(uint64_u *)&local_e0[16];
            if (v3 - v4 < 38) {
                sub_1455e7960(((struct s_143a4e270_0 *)(local_e0)), 38, 0, ((void *)("Content-Disposition: form-data; name=\"")), 38);
            } else {
                *(uint64_u *)&local_e0[16] = v4 + 38;
                rbx = (v3 > 15 ? *(uint64_u *)local_e0 : (uint64_t)local_e0) + v4;
                memmove(((void *)(rbx)), ((void *)("Content-Disposition: form-data; name=\"")), 38);
                *(uint8_t *)(rbx + 38) = 0;
            }
            v5 = *(uint64_u *)&local_e0[24];
            v6 = *(uint64_u *)&local_60[24] > 15 ? *(uint64_u *)local_60 : (uint64_t)local_60;
            v7 = *(uint64_u *)&local_e0[16];
            if (v1 > v5 - v7) {
                sub_1455e7960(((struct s_143a4e270_0 *)(local_e0)), v1, 0, ((void *)(v6)), v1);
            } else {
                *(uint64_u *)&local_e0[16] = v7 + v1;
                rbx = (v5 > 15 ? *(uint64_u *)local_e0 : (uint64_t)local_e0) + v7;
                memmove(((void *)(rbx)), ((void *)(v6)), v1);
                *(uint8_t *)(rbx + v1) = 0;
            }
            v8 = *(uint64_u *)&local_e0[24];
            v9 = *(uint64_u *)&local_e0[16];
            if (!(v8 - v9 < 13)) {
                *(uint64_u *)&local_e0[16] = v9 + 13;
                rbx = (v8 > 15 ? *(uint64_u *)local_e0 : (uint64_t)local_e0) + v9;
                memmove(((void *)(rbx)), ((void *)("\"; filename=\"")), 13);
                *(uint8_t *)(rbx + 13) = 0;
                v10 = (uint64_t)local_e0;
            } else {
                v10 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_e0)), 13, 0, ((void *)("\"; filename=\"")), 13)));
            }
            v11 = *(uint64_u *)&local_c0[24];
            v12 = *(uint64_u *)local_c0;
            *(v256_u *)local_80 = *(v256_u *)v10;
            *(uint64_u *)(v10 + 16) = 0;
            *(uint64_u *)(v10 + 24) = 15;
            *(uint8_t *)v10 = 0;
            v13 = v11 > 15 ? v12 : (uint64_t)local_c0;
            v14 = *(uint64_u *)&local_80[24];
            v15 = *(uint64_u *)&local_80[16];
            if (v2 > v14 - v15) {
                v16 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_80)), v2, 0, ((void *)(v13)), v2)));
                v11 = *(uint64_u *)&local_c0[24];
                v12 = *(uint64_u *)local_c0;
            } else {
                *(uint64_u *)&local_80[16] = v15 + v2;
                rbx = (v14 > 15 ? *(uint64_u *)local_80 : (uint64_t)local_80) + v15;
                memmove(((void *)(rbx)), ((void *)(v13)), v2);
                *(uint8_t *)(rbx + v2) = 0;
                v16 = (uint64_t)local_80;
            }
            *(v256_u *)local_a0 = *(v256_u *)v16;
            *(uint64_u *)(v16 + 16) = 0;
            *(uint64_u *)(v16 + 24) = 15;
            *(uint8_t *)v16 = 0;
            v17 = *(uint64_u *)&local_a0[24];
            v18 = *(uint64_u *)&local_a0[16];
            if (!(v17 - v18 < 3)) {
                *(uint64_u *)&local_a0[16] = v18 + 3;
                rbx = (v17 > 15 ? *(uint64_u *)local_a0 : (uint64_t)local_a0) + v18;
                memmove(((void *)(rbx)), ((void *)("\"\r\n")), 3);
                *(uint8_t *)(rbx + 3) = 0;
                v19 = (uint64_t)local_a0;
            } else {
                v19 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_a0)), 3, 0, ((void *)("\"\r\n")), 3)));
            }
            v20 = *(v256_u *)v19;
            *(uint64_u *)(v19 + 16) = 0;
            *(uint64_u *)(v19 + 24) = 15;
            *(uint8_t *)v19 = 0;
            *(v256_u *)local_c0 = v20;
            sub_143a4e270(a3, ((void *)(extract64_256(v20, 192) > 15 ? trunc64_256(v20) : (uint64_t)local_c0)), extract64_256(v20, 128));
            v21 = *(uint64_u *)&local_c0[24];
            if (v21 >= 16) {
                v22 = *(ptr_u *)local_c0;
                if (v21 + 1 >= 4096) {
                    v23 = *(ptr_u *)(((char *)(v22)) - 8);
                    if ((uint64_t)v22 - (uint64_t)v23 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v22 = v23;
                }
                sub_144d9c130(((uint64_t)(v22)));
            }
            v24 = *(uint64_u *)&local_a0[24];
            if (v24 >= 16) {
                v25 = *(ptr_u *)local_a0;
                if (v24 + 1 >= 4096) {
                    v26 = *(ptr_u *)(((char *)(v25)) - 8);
                    if ((uint64_t)v25 - (uint64_t)v26 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v25 = v26;
                }
                sub_144d9c130(((uint64_t)(v25)));
            }
            v27 = *(uint64_u *)&local_80[24];
            *(uint8_t *)local_a0 = 0;
            *(uint64_u *)&local_a0[16] = 0;
            *(uint64_u *)&local_a0[24] = 15;
            if (v27 >= 16) {
                v28 = *(ptr_u *)local_80;
                if (v27 + 1 >= 4096) {
                    v29 = *(ptr_u *)(((char *)(v28)) - 8);
                    if ((uint64_t)v28 - (uint64_t)v29 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v28 = v29;
                }
                sub_144d9c130(((uint64_t)(v28)));
            }
            v30 = *(uint64_u *)&local_e0[24];
            *(uint8_t *)local_80 = 0;
            *(uint64_u *)&local_80[16] = 0;
            *(uint64_u *)&local_80[24] = 15;
            if (v30 >= 16) {
                v31 = *(ptr_u *)local_e0;
                if (v30 + 1 >= 4096) {
                    v32 = *(ptr_u *)(((char *)(v31)) - 8);
                    if ((uint64_t)v31 - (uint64_t)v32 - 8 >= 32) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v31 = v32;
                }
                sub_144d9c130(((uint64_t)(v31)));
            }
            v33 = a3->f0x18_64;
            v34 = a3->f0x10_64;
            if (v33 - v34 < 40) {
                sub_1455e7960(a3, 40, 0, ((void *)("Content-Type: application/octet-stream\r\n")), 40);
            } else {
                a3->f0x10_64 = v34 + 40;
                if (v33 < 16) {
                    v35 = a3;
                } else {
                    v35 = (struct s_1455e6490_2 *)a3->f0x0_64;
                }
                rbx = (uint64_t)v35 + v34;
                memmove(((void *)(rbx)), ((void *)("Content-Type: application/octet-stream\r\n")), 40);
                *(uint8_t *)(rbx + 40) = 0;
            }
            v36 = a3->f0x18_64;
            v37 = a3->f0x10_64;
            if (v36 - v37 < 2) {
                sub_1455e7960(a3, 2, 0, ((void *)("\r\n")), 2);
            } else {
                a3->f0x10_64 = v37 + 2;
                if (v36 < 16) {
                    v38 = a3;
                } else {
                    v38 = (struct s_1455e6490_2 *)a3->f0x0_64;
                }
                rbx = (uint64_t)v38 + v37;
                memmove(((void *)(rbx)), ((void *)("\r\n")), 2);
                *(uint8_t *)(rbx + 2) = 0;
            }
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = 0;
            *(uint64_u *)&local_f8[16] = 0;
            if ((uint8_t)sub_1455e4ab0(a2, ((struct s_140594db0_1 *)(local_f8))) != 0) {
                v39 = *(ptr_u *)local_f8;
                v40 = *(ptr_u *)&local_f8[8];
                if (v39 != v40) {
                    sub_143a4e270(a3, v39, ((uint64_t)(((char *)(v40)) - (uint64_t)v39)));
                }
                v41 = a3->f0x18_64;
                v42 = a3->f0x10_64;
                if (v41 - v42 < 2) {
                    sub_1455e7960(a3, 2, 0, ((void *)("\r\n")), 2);
                } else {
                    a3->f0x10_64 = v42 + 2;
                    if (v41 >= 16) {
                        a3 = (struct s_1455e6490_2 *)a3->f0x0_64;
                    }
                    rbx = (uint64_t)a3 + v42;
                    memmove(((void *)(rbx)), ((void *)("\r\n")), 2);
                    *(uint8_t *)(rbx + 2) = 0;
                }
                v43 = 1;
            } else {
                v43 = 0;
            }
            v44 = *(ptr_u *)local_f8;
            if (v44 != NULL) {
                if (*(uint64_u *)&local_f8[16] - (uint64_t)v44 >= 4096) {
                    v45 = *(ptr_u *)(((char *)(v44)) - 8);
                    if (__builtin_expect(!!((uint64_t)v44 - (uint64_t)v45 - 8 > 31), 1)) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v44 = v45;
                }
                sub_144d9c130(((uint64_t)(v44)));
                *(uint128_u *)local_f8 = 0;
                *(uint64_u *)&local_f8[16] = 0;
            }
        } else {
            v11 = *(uint64_u *)&local_c0[24];
            v12 = *(uint64_u *)local_c0;
            v43 = 0;
        }
        if (v11 >= 16) {
            if (v11 + 1 >= 4096) {
                v46 = *(uint64_u *)(v12 - 8);
                if (v12 - v46 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v12 = v46;
            }
            sub_144d9c130(v12);
        }
    } else {
        v43 = 0;
    }
    v47 = *(uint64_u *)&local_60[24];
    if (v47 >= 16) {
        v48 = *(ptr_u *)local_60;
        if (v47 + 1 >= 4096) {
            v49 = *(ptr_u *)(((char *)(v48)) - 8);
            if ((uint64_t)v48 - (uint64_t)v49 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v48 = v49;
        }
        sub_144d9c130(((uint64_t)(v48)));
    }
    return v43;
}

int8_t sub_1455e6b40(void *a1, void *a2, struct s_1455e5ea0_1 *a3, struct s_1455e6b40_3 *a4)
{
    uint64_t v1, v2, v10, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v32, v37, v40,
        v43, v46, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v68, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v95, v98, v101, v104, v107, v110, v117;
    struct s_1455e6b40_3 *v3;
    void *v4, *v6, *v11, *v12, *v14, *v15, *v30, *v31, *v33, *v34, *v35, *v36, *v38, *v39, *v41, *v42,
        *v44, *v45, *v47, *v48, *v66, *v67, *v69, *v70, *v96, *v97, *v99, *v100, *v102, *v103, *v105,
        *v106, *v108, *v109, *v111, *v112, *v118, *v119;
    struct s_1455e6b40_32 *v5, *v113, *v114, *v115, *v116;
    struct s_1455e6b40_33 *v7, *v49, *v50, *v51, *v52;
    struct s_1455e6b40_34 *v8;
    v256_t v9, v28, v64, v94;
    uint8_t v16;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_a8)), a3);
    v1 = *(uint64_u *)&local_a8[16];
    if (v1 != 0) {
        v2 = a4->f0x18_64;
        a4->f0x10_64 = 0;
        if (v2 < 16) {
            v3 = a4;
        } else {
            v3 = (struct s_1455e6b40_3 *)a4->f0x0_64;
        }
        v3->f0x0_8 = 0;
        v4 = *(ptr_u *)a1;
        v5 = ((struct s_1455e6b40_32 *)(*(ptr_u *)v4));
        for (;;) {
            if (v5 == v4) {
                v6 = *(ptr_u *)a2;
                v7 = ((struct s_1455e6b40_33 *)(*(ptr_u *)v6));
                for (;;) {
                    if (v7 == v6) {
                        *(uint8_t *)local_e8 = 0;
                        *(uint64_u *)&local_e8[16] = 0;
                        *(uint64_u *)&local_e8[24] = 15;
                        sub_1455e3440(((struct s_1455e3440_0 *)(local_e8)), v1 + 2);
                        sub_143a4e270(((struct s_143a4e270_0 *)(local_e8)), ((void *)("--")), 2);
                        sub_143a4e270(((struct s_143a4e270_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_a8[24] > 15 ? *(uint64_u *)local_a8 : (uint64_t)local_a8)), v1);
                        v8 = (struct s_1455e6b40_34 *)sub_143a4e270(((struct s_143a4e270_0 *)(local_e8)), ((void *)("--\r\n")), 4);
                        v9 = *(v256_u *)v8;
                        v8->f0x10_64 = 0;
                        v8->f0x18_64 = 15;
                        v8->f0x0_8 = 0;
                        *(v256_u *)local_68 = v9;
                        sub_143a4e270(((struct s_143a4e270_0 *)(a4)), ((void *)(extract64_256(v9, 192) > 15 ? trunc64_256(v9) : (uint64_t)local_68)), extract64_256(v9, 128));
                        v10 = *(uint64_u *)&local_68[24];
                        if (v10 >= 16) {
                            v11 = *(ptr_u *)local_68;
                            if (__builtin_expect(!!(v10 + 1 >= 4096), 1)) {
                                v12 = *(ptr_u *)(((char *)(v11)) - 8);
                                if ((uint64_t)v11 - (uint64_t)v12 - 8 > 31) {
                                    _invalid_parameter_noinfo_noreturn();
                                }
                                v11 = v12;
                            }
                            sub_144d9c130(((uint64_t)(v11)));
                        }
                        v13 = *(uint64_u *)&local_e8[24];
                        if (v13 >= 16) {
                            v14 = *(ptr_u *)local_e8;
                            if (v13 + 1 >= 4096) {
                                v15 = *(ptr_u *)(((char *)(v14)) - 8);
                                if ((uint64_t)v14 - (uint64_t)v15 - 8 >= 32) {
                                    _invalid_parameter_noinfo_noreturn();
                                }
                                v14 = v15;
                            }
                            sub_144d9c130(((uint64_t)(v14)));
                        }
                        v16 = 1;
                        goto L_b130;
                    }
                    *(uint64_u *)&local_128[16] = 0;
                    *(uint64_u *)&local_128[24] = 15;
                    *(uint8_t *)local_128 = 0;
                    sub_1455e3440(((struct s_1455e3440_0 *)(local_128)), v1 + 2);
                    v17 = *(uint64_u *)&local_128[24];
                    v18 = *(uint64_u *)&local_128[16];
                    if (v17 - v18 < 2) {
                        sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), 2, 0, ((void *)("--")), 2);
                    } else {
                        *(uint64_u *)&local_128[16] = v18 + 2;
                        v19 = (v17 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v18;
                        memmove(((void *)(v19)), ((void *)("--")), 2);
                        *(uint8_t *)(v19 + 2) = 0;
                    }
                    v20 = *(uint64_u *)&local_128[24];
                    v21 = *(uint64_u *)&local_a8[24] > 15 ? *(uint64_u *)local_a8 : (uint64_t)local_a8;
                    v22 = *(uint64_u *)&local_128[16];
                    if (v1 > v20 - v22) {
                        sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), v1, 0, ((void *)(v21)), v1);
                        v1 = *(uint64_u *)&local_a8[16];
                    } else {
                        *(uint64_u *)&local_128[16] = v1 + v22;
                        v23 = (v20 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v22;
                        memmove(((void *)(v23)), ((void *)(v21)), v1);
                        *(uint8_t *)(v1 + v23) = 0;
                    }
                    v24 = *(uint64_u *)&local_128[24];
                    v25 = *(uint64_u *)&local_128[16];
                    if (v24 - v25 < 2) {
                        v26 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), 2, 0, ((void *)("\r\n")), 2)));
                    } else {
                        *(uint64_u *)&local_128[16] = v25 + 2;
                        v27 = (v24 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v25;
                        memmove(((void *)(v27)), ((void *)("\r\n")), 2);
                        *(uint8_t *)(v27 + 2) = 0;
                        v26 = (uint64_t)local_128;
                    }
                    v28 = *(v256_u *)v26;
                    *(uint64_u *)(v26 + 16) = 0;
                    *(uint64_u *)(v26 + 24) = 15;
                    *(uint8_t *)v26 = 0;
                    *(v256_u *)local_68 = v28;
                    sub_143a4e270(((struct s_143a4e270_0 *)(a4)), ((void *)(extract64_256(v28, 192) > 15 ? trunc64_256(v28) : (uint64_t)local_68)), extract64_256(v28, 128));
                    v29 = *(uint64_u *)&local_68[24];
                    if (v29 >= 16) {
                        v30 = *(ptr_u *)local_68;
                        if (v29 + 1 >= 4096) {
                            v31 = *(ptr_u *)(((char *)(v30)) - 8);
                            if ((uint64_t)v30 - (uint64_t)v31 - 8 > 31) {
                                _invalid_parameter_noinfo_noreturn();
                            }
                            v30 = v31;
                        }
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    v32 = *(uint64_u *)&local_128[24];
                    if (v32 >= 16) {
                        v33 = *(ptr_u *)local_128;
                        if (v32 + 1 >= 4096) {
                            v34 = *(ptr_u *)(((char *)(v33)) - 8);
                            if ((uint64_t)v33 - (uint64_t)v34 - 8 > 31) {
                                _invalid_parameter_noinfo_noreturn();
                            }
                            v33 = v34;
                        }
                        sub_144d9c130(((uint64_t)(v33)));
                    }
                    v35 = ((char *)((void *)v7)) + 32;
                    sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_e8)), ((struct s_1455e4ab0_0 *)(v35)));
                    v36 = ((char *)((void *)v7)) + 64;
                    sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_108)), ((struct s_1455e4ab0_0 *)(v36)));
                    if ((uint8_t)sub_1455e6490(((struct s_1455e4ab0_0 *)(v35)), ((struct s_1455e4ab0_0 *)(v36)), ((struct s_143a4e270_0 *)(a4))) == 0) {
                        sub_1455e30a0(&g_146e082e0, ((void *)("BacktraceBreakpad:%s:%d:Failed to add file '%s' (%s)\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 502, *(uint64_u *)&local_e8[24] > 15 ? *(uint64_u *)local_e8 : (uint64_t)local_e8, *(uint64_u *)&local_108[24] > 15 ? *(uint64_u *)local_108 : (uint64_t)local_108);
                        OutputDebugStringA(&g_146e082e0);
                        v37 = *(uint64_u *)&local_108[24];
                        if (v37 >= 16) {
                            v38 = *(ptr_u *)local_108;
                            if (v37 + 1 >= 4096) {
                                v39 = *(ptr_u *)(((char *)(v38)) - 8);
                                if ((uint64_t)v38 - (uint64_t)v39 - 8 > 31) break;
                                v38 = v39;
                            }
                            sub_144d9c130(((uint64_t)(v38)));
                        }
                        v40 = *(uint64_u *)&local_e8[24];
                        *(uint64_u *)&local_108[16] = 0;
                        *(uint64_u *)&local_108[24] = 15;
                        *(uint8_t *)local_108 = 0;
                        if (v40 >= 16) {
                            v41 = *(ptr_u *)local_e8;
                            if (v40 + 1 >= 4096) {
                                v42 = *(ptr_u *)(((char *)(v41)) - 8);
                                if ((uint64_t)v41 - (uint64_t)v42 - 8 >= 32) break;
                                v41 = v42;
                            }
                            sub_144d9c130(((uint64_t)(v41)));
                        }
                        v16 = 0;
                        goto L_b130;
                    }
                    sub_1455e30a0(&g_146e086e0, ((void *)("BacktraceBreakpad:%s:%d:Added file '%s' (%s)\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 505, *(uint64_u *)&local_e8[24] > 15 ? *(uint64_u *)local_e8 : (uint64_t)local_e8, *(uint64_u *)&local_108[24] > 15 ? *(uint64_u *)local_108 : (uint64_t)local_108);
                    OutputDebugStringA(&g_146e086e0);
                    v43 = *(uint64_u *)&local_108[24];
                    if (v43 >= 16) {
                        v44 = *(ptr_u *)local_108;
                        if (v43 + 1 >= 4096) {
                            v45 = *(ptr_u *)(((char *)(v44)) - 8);
                            if ((uint64_t)v44 - (uint64_t)v45 - 8 > 31) break;
                            v44 = v45;
                        }
                        sub_144d9c130(((uint64_t)(v44)));
                    }
                    v46 = *(uint64_u *)&local_e8[24];
                    *(uint64_u *)&local_108[16] = 0;
                    *(uint64_u *)&local_108[24] = 15;
                    *(uint8_t *)local_108 = 0;
                    if (v46 >= 16) {
                        v47 = *(ptr_u *)local_e8;
                        if (v46 + 1 >= 4096) {
                            v48 = *(ptr_u *)(((char *)(v47)) - 8);
                            if ((uint64_t)v47 - (uint64_t)v48 - 8 > 31) break;
                            v47 = v48;
                        }
                        sub_144d9c130(((uint64_t)(v47)));
                    }
                    v49 = (struct s_1455e6b40_33 *)v7->f0x10_64;
                    if (__builtin_expect(!!(v49->f0x19_8 == 0), 1)) {
                        v7 = (struct s_1455e6b40_33 *)v49->f0x0_64;
                        if (v7->f0x19_8 != 0) {
                            v7 = v49;
                            goto continue_b108;
                        }
                        for (;;) {
                            v50 = (struct s_1455e6b40_33 *)v7->f0x0_64;
                            if (v50->f0x19_8 == 0) {
                                v7 = v50;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v51 = (struct s_1455e6b40_33 *)v7->f0x8_64;
                        if (v51->f0x19_8 == 0) {
                            while ((uint64_t)v7 == v51->f0x10_64) {
                                v52 = (struct s_1455e6b40_33 *)v51->f0x8_64;
                                if (v52->f0x19_8 != 0) {
                                    v51 = v52;
                                    break;
                                }
                                v7 = v51;
                                v51 = v52;
                            }
                        }
                        v7 = v51;
                    }
                continue_b108:
                    v6 = *(ptr_u *)a2;
                }
                _invalid_parameter_noinfo_noreturn();
            }
            sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_e8)), ((struct s_1455e4ab0_0 *)(((char *)((void *)v5)) + 32)));
            sub_1455e5ea0(((struct s_1455e5ea0_0 *)(local_88)), ((struct s_1455e4ab0_0 *)(((char *)((void *)v5)) + 64)));
            sub_1455e30a0(&g_146e07ee0, ((void *)("BacktraceBreakpad:%s:%d:parameter `%s`, value: `%s`\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\http_upload.cc", 488, *(uint64_u *)&local_e8[24] > 15 ? *(uint64_u *)local_e8 : (uint64_t)local_e8, *(uint64_u *)&local_88[24] > 15 ? *(uint64_u *)local_88 : (uint64_t)local_88);
            OutputDebugStringA(&g_146e07ee0);
            *(uint64_u *)&local_128[16] = 0;
            *(uint64_u *)&local_128[24] = 15;
            *(uint8_t *)local_128 = 0;
            sub_1455e3440(((struct s_1455e3440_0 *)(local_128)), v1 + 2);
            v53 = *(uint64_u *)&local_128[24];
            v54 = *(uint64_u *)&local_128[16];
            if (v53 - v54 < 2) {
                sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), 2, 0, ((void *)("--")), 2);
            } else {
                *(uint64_u *)&local_128[16] = v54 + 2;
                v55 = (v53 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v54;
                memmove(((void *)(v55)), ((void *)("--")), 2);
                *(uint8_t *)(v55 + 2) = 0;
            }
            v56 = *(uint64_u *)&local_128[24];
            v57 = *(uint64_u *)&local_a8[24] > 15 ? *(uint64_u *)local_a8 : (uint64_t)local_a8;
            v58 = *(uint64_u *)&local_128[16];
            if (v1 > v56 - v58) {
                sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), v1, 0, ((void *)(v57)), v1);
                v1 = *(uint64_u *)&local_a8[16];
            } else {
                *(uint64_u *)&local_128[16] = v1 + v58;
                v59 = (v56 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v58;
                memmove(((void *)(v59)), ((void *)(v57)), v1);
                *(uint8_t *)(v59 + v1) = 0;
            }
            v60 = *(uint64_u *)&local_128[24];
            v61 = *(uint64_u *)&local_128[16];
            if (v60 - v61 < 2) {
                v62 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), 2, 0, ((void *)("\r\n")), 2)));
            } else {
                *(uint64_u *)&local_128[16] = v61 + 2;
                v63 = (v60 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v61;
                memmove(((void *)(v63)), ((void *)("\r\n")), 2);
                *(uint8_t *)(v63 + 2) = 0;
                v62 = (uint64_t)local_128;
            }
            v64 = *(v256_u *)v62;
            *(uint64_u *)(v62 + 16) = 0;
            *(uint64_u *)(v62 + 24) = 15;
            *(uint8_t *)v62 = 0;
            *(v256_u *)local_c8 = v64;
            sub_143a4e270(((struct s_143a4e270_0 *)(a4)), ((void *)(extract64_256(v64, 192) > 15 ? trunc64_256(v64) : (uint64_t)local_c8)), extract64_256(v64, 128));
            v65 = *(uint64_u *)&local_c8[24];
            if (v65 >= 16) {
                v66 = *(ptr_u *)local_c8;
                if (v65 + 1 >= 4096) {
                    v67 = *(ptr_u *)(((char *)(v66)) - 8);
                    if (__builtin_expect(!!((uint64_t)v66 - (uint64_t)v67 - 8 > 31), 1)) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v66 = v67;
                }
                sub_144d9c130(((uint64_t)(v66)));
            }
            v68 = *(uint64_u *)&local_128[24];
            if (v68 >= 16) {
                v69 = *(ptr_u *)local_128;
                if (v68 + 1 >= 4096) {
                    v70 = *(ptr_u *)(((char *)(v69)) - 8);
                    if ((uint64_t)v69 - (uint64_t)v70 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v69 = v70;
                }
                sub_144d9c130(((uint64_t)(v69)));
            }
            v71 = *(uint64_u *)&local_e8[16] + 38;
            *(uint64_u *)&local_128[16] = 0;
            *(uint64_u *)&local_128[24] = 15;
            *(uint8_t *)local_128 = 0;
            sub_1455e3440(((struct s_1455e3440_0 *)(local_128)), v71);
            v72 = *(uint64_u *)&local_128[24];
            v73 = *(uint64_u *)&local_128[16];
            if (v72 - v73 < 38) {
                sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), 38, 0, ((void *)("Content-Disposition: form-data; name=\"")), 38);
            } else {
                *(uint64_u *)&local_128[16] = v73 + 38;
                v74 = (v72 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v73;
                memmove(((void *)(v74)), ((void *)("Content-Disposition: form-data; name=\"")), 38);
                *(uint8_t *)(v74 + 38) = 0;
            }
            v75 = *(uint64_u *)&local_128[24];
            v76 = *(uint64_u *)&local_e8[24] > 15 ? *(uint64_u *)local_e8 : (uint64_t)local_e8;
            v77 = *(uint64_u *)&local_128[16];
            v78 = *(uint64_u *)&local_e8[16];
            if (__builtin_expect(!!(v78 > v75 - v77), 1)) {
                sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), v78, 0, ((void *)(v76)), v78);
            } else {
                *(uint64_u *)&local_128[16] = v78 + v77;
                v79 = (v75 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v77;
                memmove(((void *)(v79)), ((void *)(v76)), v78);
                *(uint8_t *)(v79 + v78) = 0;
            }
            v80 = *(uint64_u *)&local_128[24];
            v81 = *(uint64_u *)&local_128[16];
            if (v80 - v81 < 5) {
                v82 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_128)), 5, 0, ((void *)("\"\r\n\r\n")), 5)));
            } else {
                *(uint64_u *)&local_128[16] = v81 + 5;
                v83 = (v80 > 15 ? *(uint64_u *)local_128 : (uint64_t)local_128) + v81;
                memmove(((void *)(v83)), ((void *)("\"\r\n\r\n")), 5);
                *(uint8_t *)(v83 + 5) = 0;
                v82 = (uint64_t)local_128;
            }
            *(uint64_u *)&local_c8[16] = 0;
            *(uint64_u *)&local_c8[24] = 0;
            *(v256_u *)local_c8 = *(v256_u *)v82;
            *(uint64_u *)(v82 + 16) = 0;
            *(uint64_u *)(v82 + 24) = 15;
            *(uint8_t *)v82 = 0;
            v84 = *(uint64_u *)&local_c8[24];
            v85 = *(uint64_u *)&local_88[24] > 15 ? *(uint64_u *)local_88 : (uint64_t)local_88;
            v86 = *(uint64_u *)&local_c8[16];
            v87 = *(uint64_u *)&local_88[16];
            if (__builtin_expect(!!(v87 > v84 - v86), 0)) {
                v88 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_c8)), v87, 0, ((void *)(v85)), v87)));
            } else {
                *(uint64_u *)&local_c8[16] = v87 + v86;
                v89 = (v84 > 15 ? *(uint64_u *)local_c8 : (uint64_t)local_c8) + v86;
                memmove(((void *)(v89)), ((void *)(v85)), v87);
                *(uint8_t *)(v89 + v87) = 0;
                v88 = (uint64_t)local_c8;
            }
            *(uint64_u *)&local_108[16] = 0;
            *(uint64_u *)&local_108[24] = 0;
            *(v256_u *)local_108 = *(v256_u *)v88;
            *(uint64_u *)(v88 + 16) = 0;
            *(uint64_u *)(v88 + 24) = 15;
            *(uint8_t *)v88 = 0;
            v90 = *(uint64_u *)&local_108[24];
            v91 = *(uint64_u *)&local_108[16];
            if (v90 - v91 < 2) {
                v92 = ((uint64_t)(sub_1455e7960(((struct s_143a4e270_0 *)(local_108)), 2, 0, ((void *)("\r\n")), 2)));
            } else {
                *(uint64_u *)&local_108[16] = v91 + 2;
                v93 = (v90 > 15 ? *(uint64_u *)local_108 : (uint64_t)local_108) + v91;
                memmove(((void *)(v93)), ((void *)("\r\n")), 2);
                *(uint8_t *)(v93 + 2) = 0;
                v92 = (uint64_t)local_108;
            }
            v94 = *(v256_u *)v92;
            *(uint64_u *)(v92 + 16) = 0;
            *(uint64_u *)(v92 + 24) = 15;
            *(uint8_t *)v92 = 0;
            *(v256_u *)local_68 = v94;
            sub_143a4e270(((struct s_143a4e270_0 *)(a4)), ((void *)(extract64_256(v94, 192) > 15 ? trunc64_256(v94) : (uint64_t)local_68)), extract64_256(v94, 128));
            v95 = *(uint64_u *)&local_68[24];
            if (v95 >= 16) {
                v96 = *(ptr_u *)local_68;
                if (v95 + 1 >= 4096) {
                    v97 = *(ptr_u *)(((char *)(v96)) - 8);
                    if ((uint64_t)v96 - (uint64_t)v97 - 8 > 31) break;
                    v96 = v97;
                }
                sub_144d9c130(((uint64_t)(v96)));
            }
            v98 = *(uint64_u *)&local_108[24];
            if (v98 >= 16) {
                v99 = *(ptr_u *)local_108;
                if (v98 + 1 >= 4096) {
                    v100 = *(ptr_u *)(((char *)(v99)) - 8);
                    if ((uint64_t)v99 - (uint64_t)v100 - 8 > 31) break;
                    v99 = v100;
                }
                sub_144d9c130(((uint64_t)(v99)));
            }
            v101 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_108[16] = 0;
            *(uint64_u *)&local_108[24] = 15;
            *(uint8_t *)local_108 = 0;
            if (v101 >= 16) {
                v102 = *(ptr_u *)local_c8;
                if (v101 + 1 >= 4096) {
                    v103 = *(ptr_u *)(((char *)(v102)) - 8);
                    if ((uint64_t)v102 - (uint64_t)v103 - 8 > 31) break;
                    v102 = v103;
                }
                sub_144d9c130(((uint64_t)(v102)));
            }
            v104 = *(uint64_u *)&local_128[24];
            *(uint64_u *)&local_c8[16] = 0;
            *(uint64_u *)&local_c8[24] = 15;
            *(uint8_t *)local_c8 = 0;
            if (v104 >= 16) {
                v105 = *(ptr_u *)local_128;
                if (v104 + 1 >= 4096) {
                    v106 = *(ptr_u *)(((char *)(v105)) - 8);
                    if ((uint64_t)v105 - (uint64_t)v106 - 8 > 31) break;
                    v105 = v106;
                }
                sub_144d9c130(((uint64_t)(v105)));
            }
            v107 = *(uint64_u *)&local_88[24];
            if (v107 >= 16) {
                v108 = *(ptr_u *)local_88;
                if (v107 + 1 >= 4096) {
                    v109 = *(ptr_u *)(((char *)(v108)) - 8);
                    if ((uint64_t)v108 - (uint64_t)v109 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v108 = v109;
                }
                sub_144d9c130(((uint64_t)(v108)));
            }
            v110 = *(uint64_u *)&local_e8[24];
            *(uint64_u *)&local_88[16] = 0;
            *(uint64_u *)&local_88[24] = 15;
            *(uint8_t *)local_88 = 0;
            if (v110 >= 16) {
                v111 = *(ptr_u *)local_e8;
                if (v110 + 1 >= 4096) {
                    v112 = *(ptr_u *)(((char *)(v111)) - 8);
                    if ((uint64_t)v111 - (uint64_t)v112 - 8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v111 = v112;
                }
                sub_144d9c130(((uint64_t)(v111)));
            }
            v113 = (struct s_1455e6b40_32 *)v5->f0x10_64;
            if (__builtin_expect(!!(v113->f0x19_8 == 0), 1)) {
                v5 = (struct s_1455e6b40_32 *)v113->f0x0_64;
                if (v5->f0x19_8 != 0) {
                    v5 = v113;
                    goto continue_b69;
                }
                for (;;) {
                    v114 = (struct s_1455e6b40_32 *)v5->f0x0_64;
                    if (v114->f0x19_8 == 0) {
                        v5 = v114;
                    } else {
                        break;
                    }
                }
            } else {
                v115 = (struct s_1455e6b40_32 *)v5->f0x8_64;
                if (v115->f0x19_8 == 0) {
                    while ((uint64_t)v5 == v115->f0x10_64) {
                        v116 = (struct s_1455e6b40_32 *)v115->f0x8_64;
                        if (v116->f0x19_8 != 0) {
                            v115 = v116;
                            break;
                        }
                        v5 = v115;
                        v115 = v116;
                    }
                }
                v5 = v115;
            }
        continue_b69:
            v4 = *(ptr_u *)a1;
        }
        _invalid_parameter_noinfo_noreturn();
    }
    v16 = 0;
L_b130:
    v117 = *(uint64_u *)&local_a8[24];
    if (v117 < 16) {
        return v16;
    }
    v118 = *(ptr_u *)local_a8;
    if (v117 + 1 >= 4096) {
        v119 = *(ptr_u *)(((char *)(v118)) - 8);
        if ((uint64_t)v118 - (uint64_t)v119 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
        }
        v118 = v119;
    }
    sub_144d9c130(((uint64_t)(v118)));
    return v16;
}

struct s_1455e7960_0 *sub_1455e7960(struct s_1455e7960_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    void *v10, *v13, *v14, *v15;

    v1 = a5;
    v2 = a1->f0x10_64;
    if (0x7fffffffffffffff - v2 < a2) {
        sub_1455e3630();
        __trap("bp");
    }
    v3 = a1->f0x18_64;
    v4 = v2 + a2;
    v5 = v4 | 0xf;
    if (v5 > 0x7fffffffffffffff) {
        v6 = 0x7fffffffffffffff;
    } else {
        v7 = v3 >> 1;
        if (v3 > 0x7fffffffffffffff - v7) {
            v6 = 0x7fffffffffffffff;
        } else {
            v8 = v7 + v3;
            v6 = v5 < v8 ? v8 : v5;
        }
    }
    v9 = v6 + 1;
    if (v9 < 4096) {
        if (v6 == -1) {
            v10 = NULL;
        } else {
            v10 = (void *)sub_144f97130(v9);
        }
    } else {
        v11 = v6 + 40;
        v12 = sub_144f97130(v11 <= v9 ? 0xffffffffffffffff : v11);
        if (v12 == 0) {
            _invalid_parameter_noinfo_noreturn();
        }
        v10 = (void *)((v12 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(((char *)(v10)) - 8) = v12;
    }
    a1->f0x10_64 = v4;
    v13 = ((char *)(v10)) + v2;
    a1->f0x18_64 = v6;
    if (!(v3 < 16)) {
        v14 = (void *)a1->f0x0_64;
        memcpy(v10, v14, v2);
        memcpy(v13, a4, v1);
        *(uint8_t *)(((char *)(v13)) + v1) = 0;
        if (v3 + 1 >= 4096) {
            v15 = *(ptr_u *)(((char *)(v14)) - 8);
            if (__builtin_expect(!!((uint64_t)v14 - (uint64_t)v15 - 8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
            v14 = v15;
        }
        sub_144d9c130(((uint64_t)(v14)));
    } else {
        memcpy(v10, a1, v2);
        memcpy(v13, a4, v1);
        *(uint8_t *)(((char *)(v13)) + v1) = 0;
    }
    a1->f0x0_64 = (uint64_t)v10;
    return a1;
}

uint64_t sub_1455e7ae0(struct s_1455e7ae0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_1455e7ae0_32 *v3;
    struct s_1455e7ae0_33 *v5;
    void *v6;
    uint8_t shadow_0[8];
    uint64_t shadow_1;

    std__Lockit__Lockit(shadow_0, 0);
    v1 = *(uint64_u *)std__codecvt_char_char_struct_Mbstatet__id;
    shadow_1 = *(uint64_u *)&g_146e08ae8;
    v2 = std__locale__id__operator_uint64_t(v1);
    v3 = (struct s_1455e7ae0_32 *)a1->f0x8_64;
    if (v2 >= v3->f0x18_64) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(v3->f0x10_64 + (v2 << 3));
        if (v4 != 0) {
            std__Lockit__dtor(shadow_0);
            return v4;
        }
    }
    if (v3->f0x24_8 != 0) {
        v5 = (struct s_1455e7ae0_33 *)std__locale__Getgloballocale();
        if (v2 >= v5->f0x18_64) goto L_b8;
        v4 = *(uint64_u *)(v5->f0x10_64 + (v2 << 3));
    }
    if (v4 != 0) {
        std__Lockit__dtor(shadow_0);
        return v4;
    }
L_b8:
    v4 = shadow_1;
    if (v4 != 0) {
        std__Lockit__dtor(shadow_0);
        return v4;
    }
    if (std__codecvt_char_char_struct_Mbstatet__Getcat(&shadow_1, a1)   != -1) {
        v6 = (void *)shadow_1;
        sub_1455ea060(v6);
        VCALL(v6, 1)(v6);
        v4 = shadow_1;
        *(uint64_u *)&g_146e08ae8 = v4;
        std__Lockit__dtor(shadow_0);
        return v4;
    }
    abort();
}

struct s_1455e7bc0_0 *sub_1455e7bc0(struct s_1455e7bc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10, *v12, *v15, *v16, *v17;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v14;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x10_64;
    if (__builtin_expect(!!(0x7ffffffffffffffe - v3 < a2), 0)) {
        sub_1455e3630();
        __trap("bp");
    }
    v4 = v3 + a2;
    v5 = a1->f0x18_64;
    v6 = v4 | 7;
    if (v6 > 0x7ffffffffffffffe) {
        v7 = 0x7ffffffffffffffe;
    } else {
        v8 = v5 >> 1;
        if (v5 > 0x7ffffffffffffffe - v8) {
            v7 = 0x7ffffffffffffffe;
        } else {
            v9 = v8 + v5;
            v7 = v6 < v9 ? v9 : v6;
        }
    }
    v10 = (void *)sub_1455e3650(__noarg, v7 + 1);
    v11 = a4 << 1;
    a1->f0x10_64 = v4;
    a1->f0x18_64 = v7;
    v12 = ((char *)(v10)) + v11;
    v13 = v2 << 1;
    v14 = ((v3 - a4) << 1) + 2;
    v15 = ((char *)(v10)) + ((v2 + a4) << 1);
    if (v5 < 8) {
        memcpy(v10, a1, v11);
        memcpy(v12, v1, v13);
        memcpy(v15, ((char *)((void *)a1)) + v11, v14);
    } else {
        v16 = (void *)a1->f0x0_64;
        memcpy(v10, v16, v11);
        memcpy(v12, v1, v13);
        memcpy(v15, ((char *)(v16)) + v11, v14);
        if (__builtin_expect(!!((v5 << 1) + 2 >= 4096), 0)) {
            v17 = *(ptr_u *)(((char *)(v16)) - 8);
            if ((uint64_t)v16 - (uint64_t)v17 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v16 = v17;
        }
        sub_144d9c130(((uint64_t)(v16)));
    }
    a1->f0x0_64 = (uint64_t)v10;
    return a1;
}

void *sub_1455e7d40(struct s_1455e7d40_0 *a1, void *a2, struct s_1455e7d40_2 *a3, struct s_1455e5c20_1 *a4, uint8_t a5)
{
    uint64_t v1;
    struct s_1455e7d40_32 *v2;
    void *v3;
    struct s_1455e7d40_2 *v4, *v6, *v7, *v8, *v9, *v10;
    uint8_t v5, v11;
    struct s_1455e7f90_3 *v12;
    uint64_t local_38;
    uint8_t local_28[16];
    uint64_t shadow_0;

    v1 = a1->f0x8_64;
    v2 = (struct s_1455e7d40_32 *)a1->f0x0_64;
    shadow_0 = 0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if ((uint64_t)a3 != v2->f0x0_64) {
            if (__builtin_expect(!!((void *)a3 != v2), 0)) {
                v3 = ((char *)((void *)a3)) + 32;
                if ((uint8_t)sub_1455e5c20(__noarg, a4, ((struct s_1455e5c20_2 *)(v3))) != 0) {
                    shadow_0 = (uint64_t)a3;
                    if ((uint8_t)sub_1455e5c20(((uint64_t)(a1)), ((struct s_1455e5c20_1 *)(*(uint64_u *)sub_1455e5e20(&shadow_0) + 32)), ((struct s_1455e5c20_2 *)(a4))) != 0) {
                        v4 = (struct s_1455e7d40_2 *)shadow_0;
                        v5 = a5;
                        if (__builtin_expect(!!(*(uint8_t *)(v4->f0x10_64 + 25) != 0), 0)) {
                            sub_1455e7f90(a1, a2, 0, v4, local_38);
                            return a2;
                        }
                        ((void * (*)(FD_ANYARGS))sub_1455e7f90)(a1, a2, 1, a3, a4, v5);
                        return a2;
                    }
                }
                if ((uint8_t)sub_1455e5c20(((uint64_t)(a1)), ((struct s_1455e5c20_1 *)(v3)), ((struct s_1455e5c20_2 *)(a4))) != 0) {
                    shadow_0 = (uint64_t)a3;
                    v6 = (struct s_1455e7d40_2 *)a3->f0x10_64;
                    if (v6->f0x19_8 == 0) {
                        v7 = (struct s_1455e7d40_2 *)v6->f0x0_64;
                        if (v7->f0x19_8 == 0) {
                            for (;;) {
                                v8 = (struct s_1455e7d40_2 *)v7->f0x0_64;
                                if (v8->f0x19_8 == 0) {
                                    v7 = v8;
                                } else {
                                    v6 = v7;
                                    break;
                                }
                            }
                        }
                    } else {
                        v6 = (struct s_1455e7d40_2 *)a3->f0x8_64;
                        if (v6->f0x19_8 == 0) {
                            v9 = a3;
                            while ((uint64_t)v9 == v6->f0x10_64) {
                                shadow_0 = (uint64_t)v6;
                                v10 = (struct s_1455e7d40_2 *)v6->f0x8_64;
                                if (__builtin_expect(!!(v10->f0x19_8 != 0), 1)) {
                                    v6 = v10;
                                    break;
                                }
                                v9 = v6;
                                v6 = v10;
                            }
                        }
                    }
                    shadow_0 = (uint64_t)v6;
                    if ((void *)v6 != v2) {
                        if ((uint8_t)sub_1455e5c20(((uint64_t)(a1)), a4, ((struct s_1455e5c20_2 *)(((char *)((void *)v6)) + 32))) == 0) goto L_1455e7f4d;
                    }
                    v11 = a5;
                    if (*(uint8_t *)(a3->f0x10_64 + 25) == 0) {
                        ((void * (*)(FD_ANYARGS))sub_1455e7f90)(a1, a2, 1, v6, a4, v11);
                        return a2;
                    }
                    v4 = a3;
                    sub_1455e7f90(a1, a2, 0, v4, local_38);
                    return a2;
                }
            } else {
                v12 = (struct s_1455e7f90_3 *)v2->f0x10_64;
                if ((uint8_t)sub_1455e5c20(__noarg, ((struct s_1455e5c20_1 *)(((char *)((void *)v12)) + 32)), ((struct s_1455e5c20_2 *)(a4))) != 0) {
                    ((void * (*)(FD_ANYARGS))sub_1455e7f90)(a1, a2, 0, v12, a4, a5);
                    return a2;
                }
            }
        } else if ((uint8_t)sub_1455e5c20(__noarg, a4, ((struct s_1455e5c20_2 *)(((char *)((void *)a3)) + 32))) != 0) {
            ((void * (*)(FD_ANYARGS))sub_1455e7f90)(a1, a2, 1, a3, a4, a5);
            return a2;
        }
    L_1455e7f4d:
        *(uint64_u *)a2 = *(uint64_u *)sub_1455e8280(a1, ((struct s_1455e7d40_33 *)(local_28)), 0, ((struct s_1455e8280_3 *)(a4)), a5);
        return a2;
    }
    ((void * (*)(FD_ANYARGS))sub_1455e7f90)(a1, a2, 1, v2, a4, a5);
    return a2;
}

void *sub_1455e7f90(struct s_1455e7f90_0 *a1, void *a2, uint8_t a3, struct s_1455e7f90_3 *a4, uint64_t a5)
{
    struct s_1455e36d0_1 *v1;
    struct s_1455e7f90_3 *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v18, *v20, *v21, *v22,
        *v23, *v25;
    struct s_1455e7f90_32 *v3, *v4, *v5, *v6, *v26;
    uint64_t v14, v19, v24;
    void *v17;

    v1 = (struct s_1455e36d0_1 *)a5;
    if (a1->f0x8_64 > 0x2aaaaaaaaaaaaa8) {
        std__Xlength_error("map/set<T> too long");
        __trap("bp");
    }
    v2 = (struct s_1455e7f90_3 *)sub_144f97130(96);
    v2->f0x0_64 = a1->f0x0_64;
    v2->f0x8_64 = a1->f0x0_64;
    v2->f0x10_64 = a1->f0x0_64;
    v2->f0x18_16 = 0;
    sub_1455e36d0(((struct s_1455e3440_0 *)(((char *)((void *)v2)) + 32)), v1);
    sub_1455e36d0(((struct s_1455e3440_0 *)(((char *)((void *)v2)) + 64)), ((struct s_1455e36d0_1 *)(((char *)((void *)v1)) + 32)));
    a1->f0x8_64 = a1->f0x8_64 + 1;
    v2->f0x8_64 = (uint64_t)a4;
    v3 = (struct s_1455e7f90_32 *)a1->f0x0_64;
    if ((void *)a4 != v3) {
        if (a3 == 0) {
            a4->f0x10_64 = (uint64_t)v2;
            v4 = (struct s_1455e7f90_32 *)a1->f0x0_64;
            if ((uint64_t)a4 == v4->f0x10_64) {
                v4->f0x10_64 = (uint64_t)v2;
            }
        } else {
            a4->f0x0_64 = (uint64_t)v2;
            v5 = (struct s_1455e7f90_32 *)a1->f0x0_64;
            if ((uint64_t)a4 == v5->f0x0_64) {
                v5->f0x0_64 = (uint64_t)v2;
            }
        }
    } else {
        v3->f0x8_64 = (uint64_t)v2;
        *(ptr_u *)a1->f0x0_64 = v2;
        v6 = (struct s_1455e7f90_32 *)a1->f0x0_64;
        v6->f0x10_64 = (uint64_t)v2;
    }
    v7 = v2;
    while (*(uint8_t *)(v7->f0x8_64 + 24) == 0) {
        v8 = (struct s_1455e7f90_3 *)v7->f0x8_64;
        v9 = (struct s_1455e7f90_3 *)v8->f0x8_64;
        v10 = (struct s_1455e7f90_3 *)v9->f0x0_64;
        if (v8 != v10) {
            if (v10->f0x18_8 != 0) {
                if ((uint64_t)v7 == v8->f0x0_64) {
                    sub_1455e5cb0(a1, v8);
                    v7 = v8;
                }
                *(uint8_t *)(v7->f0x8_64 + 24) = 1;
                *(uint8_t *)(*(uint64_u *)(v7->f0x8_64 + 8) + 24) = 0;
                v11 = ((struct s_1455e3c00_33 *)(*(ptr_u *)(v7->f0x8_64 + 8)));
                v12 = (struct s_1455e7f90_3 *)v11->f0x10_64;
                v11->f0x10_64 = v12->f0x0_64;
                v13 = (struct s_1455e7f90_3 *)v12->f0x0_64;
                if (v13->f0x19_8 == 0) {
                    v13->f0x8_64 = (uint64_t)v11;
                }
                v12->f0x8_64 = v11->f0x8_64;
                v14 = a1->f0x0_64 + 8;
                if ((uint64_t)v11 != *(uint64_u *)v14) {
                    v15 = (struct s_1455e7f90_3 *)v11->f0x8_64;
                    if ((uint64_t)v11 != v15->f0x0_64) {
                        v15->f0x10_64 = (uint64_t)v12;
                    } else {
                        v15->f0x0_64 = (uint64_t)v12;
                    }
                } else {
                    *(ptr_u *)v14 = v12;
                }
                v12->f0x0_64 = (uint64_t)v11;
                v11->f0x8_64 = (uint64_t)v12;
                continue;
            }
        } else {
            v10 = (struct s_1455e7f90_3 *)v9->f0x10_64;
            if (v10->f0x18_8 != 0) {
                v16 = (struct s_1455e7f90_3 *)v8->f0x10_64;
                if (v7 != v16) {
                    v16 = v8;
                    v17 = ((char *)((void *)v7)) + 8;
                    v8 = v7;
                } else {
                    v8->f0x10_64 = v16->f0x0_64;
                    v18 = (struct s_1455e7f90_3 *)v16->f0x0_64;
                    if (v18->f0x19_8 == 0) {
                        v18->f0x8_64 = (uint64_t)v8;
                    }
                    v16->f0x8_64 = v8->f0x8_64;
                    v19 = a1->f0x0_64 + 8;
                    if ((uint64_t)v8 != *(uint64_u *)v19) {
                        v20 = (struct s_1455e7f90_3 *)v8->f0x8_64;
                        if ((uint64_t)v8 != v20->f0x0_64) {
                            v20->f0x10_64 = (uint64_t)v16;
                            v16->f0x0_64 = (uint64_t)v8;
                            v8->f0x8_64 = (uint64_t)v16;
                            v17 = ((char *)((void *)v8)) + 8;
                        } else {
                            v20->f0x0_64 = (uint64_t)v16;
                            v16->f0x0_64 = (uint64_t)v8;
                            v8->f0x8_64 = (uint64_t)v16;
                            v17 = ((char *)((void *)v8)) + 8;
                        }
                    } else {
                        *(ptr_u *)v19 = v16;
                        v16->f0x0_64 = (uint64_t)v8;
                        v8->f0x8_64 = (uint64_t)v16;
                        v17 = ((char *)((void *)v8)) + 8;
                    }
                }
                v16->f0x18_8 = 1;
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v17 + 8) + 24) = 0;
                v21 = ((struct s_1455e3c00_33 *)(*(ptr_u *)(*(uint64_u *)v17 + 8)));
                v22 = (struct s_1455e7f90_3 *)v21->f0x0_64;
                v21->f0x0_64 = v22->f0x10_64;
                v23 = (struct s_1455e7f90_3 *)v22->f0x10_64;
                if (v23->f0x19_8 == 0) {
                    v23->f0x8_64 = (uint64_t)v21;
                }
                v22->f0x8_64 = v21->f0x8_64;
                v24 = a1->f0x0_64 + 8;
                if ((uint64_t)v21 == *(uint64_u *)v24) {
                    *(ptr_u *)v24 = v22;
                    v22->f0x10_64 = (uint64_t)v21;
                    v21->f0x8_64 = (uint64_t)v22;
                    v7 = v8;
                    continue;
                }
                v25 = (struct s_1455e7f90_3 *)v21->f0x8_64;
                if ((uint64_t)v21 != v25->f0x10_64) {
                    v25->f0x0_64 = (uint64_t)v22;
                    v22->f0x10_64 = (uint64_t)v21;
                    v21->f0x8_64 = (uint64_t)v22;
                    v7 = v8;
                    continue;
                }
                v25->f0x10_64 = (uint64_t)v22;
                v22->f0x10_64 = (uint64_t)v21;
                v21->f0x8_64 = (uint64_t)v22;
                v7 = v8;
                continue;
            }
        }
        v8->f0x18_8 = 1;
        v10->f0x18_8 = 1;
        *(uint8_t *)(*(uint64_u *)(v7->f0x8_64 + 8) + 24) = 0;
        v7 = ((struct s_1455e3c00_33 *)(*(ptr_u *)(v7->f0x8_64 + 8)));
    }
    v26 = (struct s_1455e7f90_32 *)a1->f0x0_64;
    *(ptr_u *)a2 = v2;
    *(uint8_t *)(v26->f0x8_64 + 24) = 1;
    return a2;
}

struct s_1455e8280_1 *sub_1455e8280(struct s_1455e8280_0 *a1, struct s_1455e8280_1 *a2, uint64_t a3, struct s_1455e8280_3 *a4, uint8_t a5)
{
    struct s_1455e8280_32 *v1, *v2, *v24, *v25, *v27, *v28, *v29, *v30, *v31;
    uint8_t v3;
    int32_t v4, v14, v23;
    uint64_t v5, v8, v9, v10, v17, v18, v19, v26, v32;
    void *v6, *v11, *v16;
    struct s_1455e8280_3 *v7, *v15, *v20;
    uint16_t v12, v13, v21, v22;
    uint8_t shadow_0[8];

    v1 = (struct s_1455e8280_32 *)a1->f0x0_64;
    v2 = (struct s_1455e8280_32 *)v1->f0x8_64;
    if (__builtin_expect(!!(v2->f0x19_8 != 0), 0)) {
        v2 = v1;
        v3 = 1;
    } else {
        v4 = 0xffffffff;
        v5 = a3;
        for (;;) {
            if ((uint8_t)a3 == 0) {
                if (v2->f0x38_64 < 8) {
                    v6 = ((char *)((void *)v2)) + 32;
                } else {
                    v6 = (void *)v2->f0x20_64;
                }
                if (a4->f0x18_64 < 8) {
                    v7 = a4;
                } else {
                    v7 = (struct s_1455e8280_3 *)a4->f0x0_64;
                }
                v8 = v2->f0x30_64;
                v9 = a4->f0x10_64;
                v10 = v8 < v9 ? v8 : v9;
                if (v10 != 0) {
                    v11 = v6;
                    for (;;) {
                        v12 = *(uint16_u *)(((char *)(v11)) + ((uint64_t)v7 - (uint64_t)v6));
                        v13 = *(uint16_u *)v11;
                        if (v12 != v13) break;
                        if (v10 == 1) {
                            v4 = v10 - 2;
                            v5 = v13;
                            goto L_b25;
                        }
                        v11 = ((char *)(v11)) + 2;
                        v10 = v10 - 1;
                    }
                    v14 = v12 < v13 ? (uint32_t)0xffffffff : 1;
                    v4 = 0xffffffff;
                    v5 = v13;
                    goto L_b29;
                }
            L_b25:
                if (v9 >= v8) {
                    v14 = v9 > v8;
                } else {
                    v14 = v4;
                }
            } else {
                if (a4->f0x18_64 < 8) {
                    v15 = a4;
                } else {
                    v15 = (struct s_1455e8280_3 *)a4->f0x0_64;
                }
                if (v2->f0x38_64 < 8) {
                    v16 = ((char *)((void *)v2)) + 32;
                } else {
                    v16 = (void *)v2->f0x20_64;
                }
                v17 = a4->f0x10_64;
                v18 = v2->f0x30_64;
                v19 = v17 < v18 ? v17 : v18;
                if (__builtin_expect(!!(v19 != 0), 1)) {
                    v20 = v15;
                    for (;;) {
                        v21 = *(uint16_u *)(((char *)((void *)v20)) + ((uint64_t)v16 - (uint64_t)v15));
                        v22 = v20->f0x0_16;
                        if (v21 != v22) break;
                        if (v19 == 1) {
                            v4 = v19 - 2;
                            v5 = v22;
                            goto L_b12;
                        }
                        v20 = ((struct s_1455e8280_3 *)(((char *)((void *)v20)) + 2));
                        v19 = v19 - 1;
                    }
                    v14 = ~(v21 < v22 ? (uint32_t)0xffffffff : 1);
                    v4 = 0xffffffff;
                    v5 = v22;
                    goto L_b29;
                }
            L_b12:
                if (v18 >= v17) {
                    v14 = ~(uint32_t)(v18 > v17);
                } else {
                    v14 = ~v4;
                }
            }
        L_b29:
            v23 = v14 >> 31;
            if ((uint8_t)v23 == 0) {
                v24 = (struct s_1455e8280_32 *)v2->f0x10_64;
            } else {
                v24 = (struct s_1455e8280_32 *)v2->f0x0_64;
            }
            if (v24->f0x19_8 == 0) {
                v2 = v24;
            } else {
                v3 = v23;
                a3 = v5;
                break;
            }
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v25 = v2;
    } else {
        if ((uint64_t)v2 == v1->f0x0_64) {
            v26 = (a3 & 0xffffffffffffff00) | 1;
            goto L_b36;
        }
        if (v2->f0x19_8 == 0) {
            v25 = (struct s_1455e8280_32 *)v2->f0x0_64;
            if (__builtin_expect(!!(v25->f0x19_8 == 0), 1)) {
                v27 = (struct s_1455e8280_32 *)v25->f0x10_64;
                if (v27->f0x19_8 == 0) {
                    for (;;) {
                        v28 = (struct s_1455e8280_32 *)v27->f0x10_64;
                        if (v28->f0x19_8 == 0) {
                            v27 = v28;
                        } else {
                            v25 = v27;
                            break;
                        }
                    }
                }
            } else {
                v29 = (struct s_1455e8280_32 *)v2->f0x8_64;
                if (v29->f0x19_8 != 0) {
                    v30 = v2;
                } else {
                    v30 = v2;
                    while ((uint64_t)v30 == v29->f0x0_64) {
                        v31 = (struct s_1455e8280_32 *)v29->f0x8_64;
                        if (v31->f0x19_8 != 0) {
                            v30 = v29;
                            v29 = v31;
                            break;
                        }
                        v30 = v29;
                        v29 = v31;
                    }
                }
                v25 = v30->f0x19_8 != 0 ? v30 : v29;
            }
        } else {
            v25 = (struct s_1455e8280_32 *)v2->f0x10_64;
        }
    }
    if ((uint8_t)sub_1455e5c20(__noarg, ((struct s_1455e5c20_1 *)(((char *)((void *)v25)) + 32)), ((struct s_1455e5c20_2 *)(a4))) == 0) {
        a2->f0x0_64 = (uint64_t)v25;
        a2->f0x8_8 = 0;
        return a2;
    }
    v26 = v3;
L_b36:
    v32 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1455e7f90)(a1, shadow_0, v26, v2, a4, a5)));
    a2->f0x8_8 = 1;
    a2->f0x0_64 = *(uint64_u *)v32;
    return a2;
}

void std__basic_ifstream_char_struct_std_char_traits_char__vf0_off176(void *a1, uint8_t a2)
{
    sub_1455e5b60(((char *)(a1)) - *(int32_u *)(((char *)(a1)) - 4), a2); return;
}

int32_t sub_1455e84e0(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    int32_t v2;
    uint64_t shadow_3;
    uint8_t stack_arg_0[8];

    shadow_3 = (uint64_t)a4;
    v1 = sub_14003bd40();
    v2 = (uint32_t)__stdio_common_vsnwprintf_s(*(uint64_u *)v1, a1, a2, a3, a4, 0, stack_arg_0);
    return v2 < 0 ? -1 : v2;
}

void sub_1455e8550(struct _iobuf *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t shadow_1;
    uint8_t shadow_2[16];

    shadow_1 = (uint64_t)a2;
    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    v1 = sub_14003bd40();
    __stdio_common_vfprintf(*(uint64_u *)v1, a1, a2, 0, shadow_2);
    return;
}

struct s_1455e85a0_0 *sub_1455e85a0(struct s_1455e85a0_0 *a1, struct s_1455e86a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;
    struct s_1455e85a0_32 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    a1->f0x18_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 7;
    a1->f0x20_16 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 7;
    a1->f0x40_16 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 7;
    a1->f0x60_16 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_64 = 0;
    v6 = (struct s_1455e85a0_32 *)sub_144f97130(32);
    v6->f0x0_64 = (uint64_t)v6;
    v6->f0x8_64 = (uint64_t)v6;
    a1->f0x148_64 = (uint64_t)v6;
    sub_1455e86a0(((struct s_1455e86a0_0 *)(a1)), a2, a3, a4, v1, v2, v3, 0, v4, 0, v5);
    return a1;
}

void sub_1455e86a0(struct s_1455e86a0_0 *a1, struct s_1455e86a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v2;
    struct s_1455fffb0_0 *v3, *v8;
    void *v4, *v9, *v20;
    uint64_t v5, v18;
    struct s_145600050_0 *v6;
    struct s_1455fffb0_0 *v7;
    struct HINSTANCE__ *v10;
    struct HINSTANCE__ *v11;
    struct s_1455e86a0_1 *v12;
    struct s_1455e38f0_0 *v13;
    struct s_1455e86a0_32 *v14, *v15, *v16;
    uint128_t v17;
    struct s_1455e86a0_33 *v19;
    uint8_t local_48[16];
    uint8_t shadow_0[8];
    uint64_t shadow_2;

    v1 = *(uint32_u *)&g_146e08afc;
    *(uint32_u *)&g_146e08afc = v1 + 1;
    v2 = a6;
    a1->f0x10_64 = a5;
    a1->f0xa8_32 = a7;
    v3 = (struct s_1455fffb0_0 *)a10;
    a1->f0x0_64 = a3;
    a1->f0x8_64 = a4;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = v2;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_8 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_16 = 0;
    a1->f0x142_8 = 0;
    if (v3 == NULL) {
        v4 = (void *)a8;
        if (v4 == NULL) {
            v5 = a9;
            if (v5 == 0) {
                v3 = NULL;
                goto L_b15;
            }
            v6 = (struct s_145600050_0 *)sub_144f97130(880);
            if (v6 == NULL) {
                v3 = NULL;
                goto L_b15;
            }
            v3 = (struct s_1455fffb0_0 *)sub_145600050(v6, v5, a1->f0xa8_32, ((void *)(a11)));
        } else {
            v7 = (struct s_1455fffb0_0 *)sub_144f97130(880);
            if (v7 == NULL) {
                v3 = NULL;
                goto L_b15;
            }
            v3 = (struct s_1455fffb0_0 *)sub_1455fffb0(v7, v4, a1->f0xa8_32, ((void *)(a11)));
        }
        if (v3 == NULL) goto L_b15;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_145600160(v3) != 0) {
            v8 = (struct s_1455fffb0_0 *)a1->f0x18_64;
            if (v3 != v8) {
                if (v8 != NULL) {
                    sub_1456000d0(((struct s_1456000d0_0 *)(v8)));
                    sub_144d9c130(((uint64_t)(v8)));
                }
                a1->f0x18_64 = (uint64_t)v3;
            }
            v3 = NULL;
        }
    }
L_b15:
    if (a1->f0x18_64 == 0) {
        InitializeCriticalSection(((char *)((void *)a1)) + 240);
        a1->f0x118_64 = ((uint64_t)(CreateSemaphoreW(0, 0, 1, 0)));
        v9 = (void *)CreateSemaphoreW(0, 0, 1, 0);
        a1->f0x120_64 = (uint64_t)v9;
        if (v9 != NULL && a1->f0x118_64 != 0) {
            a1->f0xe0_64 = ((uint64_t)(CreateThread(0, 0x10000, sub_1455e8b00, a1, 0, shadow_0)));
        }
        v10 = (struct HINSTANCE__ *)LoadLibraryW(((void *)(u"dbghelp.dll")));
        a1->f0x98_64 = (uint64_t)v10;
        if (v10 != NULL) {
            a1->f0xa0_64 = ((uint64_t)(GetProcAddress(v10, ((void *)("MiniDumpWriteDump")))));
        }
        v11 = (struct HINSTANCE__ *)LoadLibraryW(((void *)(u"rpcrt4.dll")));
        a1->f0xb0_64 = (uint64_t)v11;
        if (v11 != NULL) {
            a1->f0xb8_64 = ((uint64_t)(GetProcAddress(v11, ((void *)("UuidCreate")))));
        }
        if ((void *)&a1->f0x20_64 != a2) {
            if (a2->f0x18_64 < 8) {
                v12 = a2;
            } else {
                v12 = (struct s_1455e86a0_1 *)a2->f0x0_64;
            }
            sub_1455e38f0(((struct s_1455e38f0_0 *)(((char *)((void *)a1)) + 32)), v12, a2->f0x10_64);
        }
        if (a1->f0x38_64 < 8) {
            v13 = ((struct s_1455e38f0_0 *)(((char *)((void *)a1)) + 32));
        } else {
            v13 = (struct s_1455e38f0_0 *)a1->f0x20_64;
        }
        a1->f0x80_64 = (uint64_t)v13;
        sub_1455e9770(a1);
    }
    v14 = (struct s_1455e86a0_32 *)a1->f0x148_64;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    v15 = (struct s_1455e86a0_32 *)v14->f0x8_64;
    v16 = (struct s_1455e86a0_32 *)sub_144f97130(32);
    v17 = *(uint128_u *)local_48;
    v16->f0x0_64 = (uint64_t)v14;
    v16->f0x8_64 = (uint64_t)v15;
    *(uint128_u *)(((char *)((void *)v16)) + 16) = v17;
    v18 = a1->f0x150_64;
    if (v18 == 0x7fffffffffffffe) {
        std__Xlength_error("list<T> too long", v16);
        __trap("bp");
    }
    a1->f0x150_64 = v18 + 1;
    v14->f0x8_64 = (uint64_t)v16;
    v15->f0x0_64 = (uint64_t)v16;
    if (v1 == 0) {
        InitializeCriticalSection(&g_146e08b00);
    }
    if (v2 != 0) {
        EnterCriticalSection(&g_146e08b00);
        v19 = ((struct s_140594db0_1 *)(*(ptr_u *)&g_146e08af0));
        if (v19 == NULL) {
            v19 = (struct s_1455e86a0_33 *)sub_144f97130((uint32_t)((uint64_t)v19 + 24));
            if (v19 != NULL) {
                v19->f0x0_64 = 0;
                v19->f0x8_64 = 0;
                v19->f0x10_64 = 0;
            }
            *(ptr_u *)&g_146e08af0 = v19;
        }
        v20 = (void *)v19->f0x8_64;
        shadow_2 = (uint64_t)a1;
        if (v19->f0x10_64 == (uint64_t)v20) {
            sub_1455e9970(v19, v20, &shadow_2);
        } else {
            *(ptr_u *)v20 = a1;
            v19->f0x8_64 = v19->f0x8_64 + 8;
        }
        if (((uint8_t)v2 & 1) != 0) {
            a1->f0xc8_64 = ((uint64_t)(SetUnhandledExceptionFilter(sub_1455e8c00)));
        }
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0xd0_64 = ((uint64_t)(_set_invalid_parameter_handler(sub_1455e8d70)));
        }
        if (((uint8_t)v2 & 4) != 0) {
            a1->f0xd8_64 = ((uint64_t)(_set_purecall_handler(sub_1455e90f0)));
        }
        LeaveCriticalSection(&g_146e08b00);
    }
    if (v3 != NULL) {
        sub_1456000d0(((struct s_1456000d0_0 *)(v3)));
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

int32_t sub_1455e8b00(struct s_1455e8b00_0 *a1)
{
    uint64_t v1, v5, v8;
    void *v2, *v7, *v9;
    struct s_1455e9570_2 *v3;
    uint32_t v4;
    struct s_1456001a0_0 *v6;

    for (;;) {
        if ((uint32_t)WaitForSingleObject(((void *)(a1->f0x118_64)), 0xffffffff) != 0) continue;
        if (a1->f0xe8_8 != 0) {
            return 0;
        }
        v1 = a1->f0x0_64;
        v2 = (void *)a1->f0x138_64;
        v3 = (struct s_1455e9570_2 *)a1->f0x130_64;
        v4 = a1->f0x128_32;
        if (v1 != 0) {
            v5 = ((fn_t)v1)(a1->f0x10_64, v3, v2);
            if ((uint8_t)v5 == 0) goto L_b10;
        }
        v6 = (struct s_1456001a0_0 *)a1->f0x18_64;
        if (v6 == NULL) {
            v7 = (void *)GetCurrentProcess();
            v5 = sub_1455e9570(((struct s_1455e9570_0 *)(a1)), v4, v3, v2, ((uint64_t)(v7)), 1);
        } else {
            v5 = sub_1456001a0(v6, v3, v2);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            v5 = ((fn_t)v8)(a1->f0x80_64, a1->f0x88_64, a1->f0x10_64, v3, v2, (uint8_t)v5);
        }
    L_b10:
        v9 = (void *)a1->f0x120_64;
        a1->f0x140_8 = v5;
        ReleaseSemaphore(v9, 1, 0);
    }
}

int32_t sub_1455e8c00(struct s_1455e8c00_0 *a1)
{
    struct s_1455e8c00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v9, v10, v12;
    struct s_1455e8c00_33 *v5;
    uint32_t v6, v7, v11;
    uint8_t v8;

    EnterCriticalSection(&g_146e08b00);
    v1 = ((struct s_140045f20_0 *)(*(ptr_u *)&g_146e08af0));
    v2 = *(uint32_u *)&g_146e08af8 + 1;
    *(uint32_u *)&g_146e08af8 = v2;
    v3 = v1->f0x0_64;
    v4 = ((int64_t)(v1->f0x8_64 - v1->f0x0_64) >> 3) - v2;
    if ((uint64_t)((int64_t)(v1->f0x8_64 - v3) >> 3) <= v4) {
        sub_1455e9900();
        __trap("bp");
    }
    v5 = ((struct s_1455e8c00_33 *)(*(ptr_u *)(v3 + (v4 << 3))));
    SetUnhandledExceptionFilter(((void *)(v5->f0xc8_64)));
    _set_invalid_parameter_handler(((void *)(v5->f0xd0_64)));
    _set_purecall_handler(((void *)(v5->f0xd8_64)));
    v6 = *(uint32_u *)a1->f0x0_64;
    v7 = v6 + 0x7ffffffd;
    if (v7 < 2 || v6 == 0x40010006 || v6 == 0x4001000a) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    if (v6 != 0xc0000008 || v5->f0x142_8 == 0) {
        if (v8 == 0 || v5->f0x141_8 != 0) {
            if (v5->f0x18_64 == 0) {
                v9 = sub_1455e93f0(((struct s_1455e93f0_0 *)(v5)), a1, 0);
            } else {
                v10 = GetCurrentThreadId();
                v9 = sub_1455e94c0(v5, (uint32_t)v10, ((struct s_1455e9570_2 *)(a1)), 0);
            }
            if ((uint8_t)v9 != 0) {
                v11 = 1;
                goto L_b19;
            }
        }
        v12 = v5->f0xc8_64;
        if (v12 == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)((fn_t)v12)(a1);
        }
    } else {
        v11 = 0xffffffff;
    }
L_b19:
    SetUnhandledExceptionFilter(sub_1455e8c00);
    _set_invalid_parameter_handler(sub_1455e8d70);
    _set_purecall_handler(sub_1455e90f0);
    *(uint32_u *)&g_146e08af8 = *(uint32_u *)&g_146e08af8 - 1;
    LeaveCriticalSection(&g_146e08b00);
    return v11;
}

void sub_1455e8d70(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1455e8d70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v8, v11, v12, v15, v16, v17;
    struct s_1455e8d70_33 *v5;
    struct s_1455e8d70_36 *v6;
    void *v7, *v9, *v14;
    uint8_t v10;
    struct s_1456001a0_0 *v13;
    uint8_t local_928[56];
    uint8_t local_8f0[16];
    uint8_t local_8d8[56];
    uint8_t local_838[256];
    uint8_t local_738[256];
    uint8_t local_638[264];
    uint8_t local_528[1240];

    *(uint64_u *)&local_528[1232] = *(uint64_u *)&g_1467e2038 ^ (uint64_t)local_928;
    EnterCriticalSection(&g_146e08b00);
    v1 = ((struct s_140045f20_0 *)(*(ptr_u *)&g_146e08af0));
    v2 = *(uint32_u *)&g_146e08af8 + 1;
    *(uint32_u *)&g_146e08af8 = v2;
    v3 = v1->f0x0_64;
    v4 = ((int64_t)(v1->f0x8_64 - v1->f0x0_64) >> 3) - v2;
    if (__builtin_expect(!!((uint64_t)((int64_t)(v1->f0x8_64 - v3) >> 3) <= v4), 1)) {
        sub_1455e9900();
        __trap("bp");
    }
    v5 = ((struct s_1404bed30_32 *)(*(ptr_u *)(v3 + (v4 << 3))));
    *(ptr_u *)&local_928[48] = v5;
    SetUnhandledExceptionFilter(((void *)(v5->f0xc8_64)));
    _set_invalid_parameter_handler(((void *)(*(uint64_u *)(*(uint64_u *)&local_928[48] + 208))));
    _set_purecall_handler(((void *)(*(uint64_u *)(*(uint64_u *)&local_928[48] + 216))));
    v6 = ((struct s_1455e8d70_36 *)(*(ptr_u *)&local_928[48]));
    memset(local_838, 0, 776);
    *(uint64_u *)&local_928[32] = a1;
    sub_1455e84e0(local_838, 128, 0xffffffffffffffff, ((void *)(u"%s")));
    *(uint64_u *)&local_928[32] = a2;
    sub_1455e84e0(local_738, 128, 0xffffffffffffffff, ((void *)(u"%s")));
    *(uint64_u *)&local_928[32] = a3;
    sub_1455e84e0(local_638, 128, 0xffffffffffffffff, ((void *)(u"%s")));
    *(uint32_u *)&local_638[256] = a4;
    *(uint32_u *)&local_638[260] = 1;
    memset(local_8d8, 0, 152);
    memset(local_528, 0, 1232);
    *(ptr_u *)local_8f0 = local_8d8;
    *(ptr_u *)&local_8f0[8] = local_528;
    RtlCaptureContext(local_528);
    *(uint32_u *)local_8d8 = 0xc000000d;
    *(ptr_u *)&local_8d8[32] = local_838;
    *(ptr_u *)&local_8d8[40] = local_638;
    *(uint64_u *)&local_8d8[48] = *(uint32_u *)&local_638[256];
    *(uint32_u *)&local_8d8[24] = 3;
    if (__builtin_expect(!!(v6->f0x18_64 == 0), 0)) {
        v7 = ((char *)((void *)v6)) + 240;
        EnterCriticalSection(v7);
        if (v6->f0xe0_64 == 0) {
            LeaveCriticalSection(v7);
            goto L_b14;
        }
        v8 = GetCurrentThreadId();
        v9 = (void *)v6->f0x118_64;
        v6->f0x128_32 = v8;
        v6->f0x130_64 = (uint64_t)local_8f0;
        v6->f0x138_64 = (uint64_t)local_838;
        ReleaseSemaphore(v9, 1, 0);
        WaitForSingleObject(((void *)(v6->f0x120_64)), 0xffffffff);
        v10 = v6->f0x140_8;
        v6->f0x128_32 = 0;
        v6->f0x130_64 = 0;
        v6->f0x138_64 = 0;
        LeaveCriticalSection(v7);
    } else {
        v11 = GetCurrentThreadId();
        v12 = v6->f0x0_64;
        if (v12 != 0) {
            if ((uint8_t)((fn_t)v12)(v6->f0x10_64, local_8f0, local_838)   == 0) goto L_b14;
        }
        v13 = (struct s_1456001a0_0 *)v6->f0x18_64;
        if (v13 == NULL) {
            v14 = (void *)GetCurrentProcess();
            v15 = sub_1455e9570(((struct s_1455e9570_0 *)(v6)), (uint32_t)v11, ((struct s_1455e9570_2 *)(local_8f0)), local_838, ((uint64_t)(v14)), 1);
        } else {
            v15 = sub_1456001a0(v13, local_8f0, local_838);
        }
        v16 = v6->f0x8_64;
        if (v16 == 0) {
            v10 = v15;
        } else {
            v10 = (uint8_t)((fn_t)v16)(v6->f0x80_64, v6->f0x88_64, v6->f0x10_64, local_8f0, local_838, (uint8_t)v15);
        }
    }
    if (v10 != 0) {
        exit(0);
    }
L_b14:
    v17 = v6->f0xd0_64;
    if (v17 == 0) {
        _invalid_parameter_noinfo();
        exit(0);
    }
    ((fn_t)v17)(a1, a2, a3, a4, a5);
    exit(0);
}

void sub_1455e90f0(void)
{
    struct s_1455e90f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v8, v11, v12, v15, v16, v17;
    struct s_1455e90f0_33 *v5;
    struct s_1455e90f0_36 *v6;
    void *v7, *v9, *v14;
    uint8_t v10;
    struct s_1456001a0_0 *v13;
    uint64_t local_8b8;
    uint8_t local_8b0[16];
    uint8_t local_898[56];
    uint8_t local_7f8[512];
    uint8_t local_5f8[264];
    uint8_t local_4e8[1232];

    EnterCriticalSection(&g_146e08b00);
    v1 = ((struct s_140045f20_0 *)(*(ptr_u *)&g_146e08af0));
    v2 = *(uint32_u *)&g_146e08af8 + 1;
    *(uint32_u *)&g_146e08af8 = v2;
    v3 = v1->f0x0_64;
    v4 = ((int64_t)(v1->f0x8_64 - v1->f0x0_64) >> 3) - v2;
    if ((uint64_t)((int64_t)(v1->f0x8_64 - v3) >> 3) <= v4) {
        sub_1455e9900();
        __trap("bp");
    }
    v5 = ((struct s_1404bed30_32 *)(*(ptr_u *)(v3 + (v4 << 3))));
    local_8b8 = (uint64_t)v5;
    SetUnhandledExceptionFilter(((void *)(v5->f0xc8_64)));
    _set_invalid_parameter_handler(((void *)(*(uint64_u *)(local_8b8 + 208))));
    _set_purecall_handler(((void *)(*(uint64_u *)(local_8b8 + 216))));
    v6 = (struct s_1455e90f0_36 *)local_8b8;
    memset(local_7f8, 0, 772);
    *(uint32_u *)&local_5f8[260] = 2;
    memset(local_898, 0, 152);
    memset(local_4e8, 0, 1232);
    *(ptr_u *)local_8b0 = local_898;
    *(ptr_u *)&local_8b0[8] = local_4e8;
    RtlCaptureContext(local_4e8);
    *(uint32_u *)local_898 = 0xc0000025;
    *(ptr_u *)&local_898[32] = local_7f8;
    *(ptr_u *)&local_898[40] = local_5f8;
    *(uint64_u *)&local_898[48] = *(uint32_u *)&local_5f8[256];
    *(uint32_u *)&local_898[24] = 3;
    if (__builtin_expect(!!(v6->f0x18_64 == 0), 0)) {
        v7 = ((char *)((void *)v6)) + 240;
        EnterCriticalSection(v7);
        if (v6->f0xe0_64 == 0) {
            LeaveCriticalSection(v7);
            goto L_b13;
        }
        v8 = GetCurrentThreadId();
        v9 = (void *)v6->f0x118_64;
        v6->f0x128_32 = v8;
        v6->f0x130_64 = (uint64_t)local_8b0;
        v6->f0x138_64 = (uint64_t)local_7f8;
        ReleaseSemaphore(v9, 1, 0);
        WaitForSingleObject(((void *)(v6->f0x120_64)), 0xffffffff);
        v10 = v6->f0x140_8;
        v6->f0x128_32 = 0;
        v6->f0x130_64 = 0;
        v6->f0x138_64 = 0;
        LeaveCriticalSection(v7);
    } else {
        v11 = GetCurrentThreadId();
        v12 = v6->f0x0_64;
        if (v12 != 0) {
            if ((uint8_t)((fn_t)v12)(v6->f0x10_64, local_8b0, local_7f8)   == 0) goto L_b13;
        }
        v13 = (struct s_1456001a0_0 *)v6->f0x18_64;
        if (v13 == NULL) {
            v14 = (void *)GetCurrentProcess();
            v15 = sub_1455e9570(((struct s_1455e9570_0 *)(v6)), (uint32_t)v11, ((struct s_1455e9570_2 *)(local_8b0)), local_7f8, ((uint64_t)(v14)), 1);
        } else {
            v15 = sub_1456001a0(v13, local_8b0, local_7f8);
        }
        v16 = v6->f0x8_64;
        if (v16 == 0) {
            v10 = v15;
        } else {
            v10 = (uint8_t)((fn_t)v16)(v6->f0x80_64, v6->f0x88_64, v6->f0x10_64, local_8b0, local_7f8, (uint8_t)v15);
        }
    }
    if (__builtin_expect(!!(v10 != 0), 1)) {
        exit(0);
    }
L_b13:
    v17 = v6->f0xd8_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        sub_1455e9920();
        return;
    }
    ((fn_t)v17)();
    exit(0);
}

int8_t sub_1455e93f0(struct s_1455e93f0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4, v5;

    v1 = ((char *)((void *)a1)) + 240;
    EnterCriticalSection(v1);
    if (a1->f0xe0_64 != 0) {
        v2 = GetCurrentThreadId();
        v3 = (void *)a1->f0x118_64;
        a1->f0x128_32 = v2;
        a1->f0x130_64 = (uint64_t)a2;
        a1->f0x138_64 = a3;
        ReleaseSemaphore(v3, 1, 0);
        WaitForSingleObject(((void *)(a1->f0x120_64)), 0xffffffff);
        v4 = a1->f0x140_8;
        a1->f0x128_32 = 0;
        a1->f0x130_64 = 0;
        a1->f0x138_64 = 0;
        LeaveCriticalSection(v1);
        v5 = v4;
    } else {
        LeaveCriticalSection(v1);
        v5 = 0;
    }
    return v5;
}

uint64_t sub_1455e94c0(struct s_1455e94c0_0 *a1, uint32_t a2, struct s_1455e9570_2 *a3, void *a4)
{
    uint64_t v1, v2, v5;
    struct s_1456001a0_0 *v3;
    void *v4;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = ((fn_t)v1)(a1->f0x10_64, a3, a4);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v3 = (struct s_1456001a0_0 *)a1->f0x18_64;
    if (v3 == NULL) {
        v4 = (void *)GetCurrentProcess();
        v2 = sub_1455e9570(((struct s_1455e9570_0 *)(a1)), a2, a3, a4, ((uint64_t)(v4)), 1);
    } else {
        v2 = sub_1456001a0(v3, a3, a4);
    }
    v5 = a1->f0x8_64;
    if (v5 == 0) {
        return v2;
    }
    v2 = ((fn_t)v5)(a1->f0x80_64, a1->f0x88_64, a1->f0x10_64, a3, a4, (uint8_t)v2);
    return v2;
}

int8_t sub_1455e9570(struct s_1455e9570_0 *a1, uint32_t a2, struct s_1455e9570_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v3, *v10;
    uint8_t v2;
    int32_t v4, v5;
    uint32_t v6;
    uint64_t v7, v8, v11, v12, v13, v14, v15, v17;
    bool v9, v18;
    struct s_1455e9570_33 *v16;
    uint8_t local_108[64];
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[36];
    uint32_t local_58;
    uint8_t local_4f[7];

    v1 = (void *)a5;
    if (a1->f0xa0_64 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)CreateFileW(((void *)(a1->f0x90_64)), 0xc0000000, 3, 0, 1, 0, 0);
        if ((uint64_t)v3 == 0xffffffffffffffff) {
            v2 = 0;
        } else {
            *(uint32_u *)local_b8 = a2;
            *(ptr_u *)&local_b8[4] = a3;
            *(uint32_u *)&local_b8[12] = 0;
            *(uint32_u *)local_c8 = 0;
            *(ptr_u *)&local_c8[4] = local_a8;
            if (a6 == 0) {
                v4 = 0;
            } else {
                local_58 = 3;
                GetCurrentThreadId();
                v5 = *(uint32_u *)local_c8;
                v6 = v5 + 1;
                *(uint32_u *)local_c8 = v6;
                v7 = (uint64_t)local_4f + ((int64_t)v5 << 4);
                *(uint32_u *)(v7 - 89) = 0x47670001;
                *(uint32_u *)(v7 - 85) = 12;
                *(ptr_u *)(v7 - 81) = &local_58;
                v4 = v6;
            }
            if (a4 != NULL) {
                *(uint32_u *)local_c8 = v4 + 1;
                v8 = (uint64_t)local_4f + ((int64_t)v4 << 4);
                *(uint32_u *)(v8 - 89) = 0x47670002;
                *(uint32_u *)(v8 - 85) = 776;
                *(ptr_u *)(v8 - 81) = a4;
            }
            v9 = a3 == NULL;
            if (!v9) {
                v10 = *(ptr_u *)(a3->f0x8_64 + 248);
                if (VirtualQueryEx(v1, v10, local_88, 48) != 0 && *(uint32_u *)&local_88[32] == 4096) {
                    v11 = *(uint64_u *)local_88;
                    v12 = (uint64_t)v10 - 128;
                    v13 = v11 < v12 ? v12 : v11;
                    v14 = *(uint64_u *)&local_88[24] + v11;
                    v15 = (uint64_t)v10 + 128;
                    v16 = ((struct s_14055d480_35 *)(*(ptr_u *)a1->f0x148_64));
                    v16->f0x10_64 = v13;
                    v16->f0x18_32 = (v14 >= v15 ? (uint32_t)v15 : (uint32_t)v14) - (uint32_t)v13;
                }
            }
            v17 = GetProcessId(v1);
            v18 = (uint32_t)((fn_t)a1->f0xa0_64)(v1, (uint32_t)v17, v3, a1->f0xa8_32, v9 ? 0 : (uint64_t)local_b8, local_c8, 0)   == 1;
            GetLastError();
            FlushFileBuffers(v3);
            CloseHandle(v3);
            v2 = v18;
        }
    }
    return v2;
}

void sub_1455e9770(struct s_1455e9770_0 *a1)
{
    uint64_t v1, v3, v7, v8;
    struct s_1455e9770_32 *v2;
    void *v4, *v5;
    struct s_1455e3ba0_0 *v6;
    struct s_1455e38f0_0 *v9;
    uint8_t local_258[16];
    uint8_t local_248[32];
    uint8_t local_228[520];

    *(uint64_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        ((fn_t)v1)(local_258);
    }
    v2 = (struct s_1455e9770_32 *)sub_1456003a0(((struct s_1422150b0_2 *)(local_248)), ((struct s_14114d230_0 *)(local_258)));
    if ((void *)&a1->f0x40_64 != v2) {
        sub_1455e3ba0(((struct s_1455e3ba0_0 *)(((char *)((void *)a1)) + 64)));
        *(v256_u *)&a1->f0x40_64 = *(v256_u *)v2;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 7;
        v2->f0x0_16 = 0;
    }
    v3 = *(uint64_u *)&local_248[24];
    if (v3 >= 8) {
        v4 = *(ptr_u *)local_248;
        if ((v3 << 1) + 2 >= 4096) {
            v5 = *(ptr_u *)(((char *)(v4)) - 8);
            if ((uint64_t)v4 - (uint64_t)v5 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v4 = v5;
        }
        sub_144d9c130(((uint64_t)(v4)));
    }
    if (a1->f0x58_64 < 8) {
        v6 = ((struct s_1455e3ba0_0 *)(((char *)((void *)a1)) + 64));
    } else {
        v6 = (struct s_1455e3ba0_0 *)a1->f0x40_64;
    }
    v7 = a1->f0x80_64;
    a1->f0x88_64 = (uint64_t)v6;
    sub_145b8a5c0(local_228, 260, ((void *)(u"%s\\%s.dmp")), v7, v6);
    *(uint16_u *)&local_228[518] = 0;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint16_u *)(local_228 + (v8 << 1)) != 0);
    sub_1455e38f0(((struct s_1455e38f0_0 *)(((char *)((void *)a1)) + 96)), local_228, v8);
    if (!(a1->f0x78_64 < 8)) {
        v9 = (struct s_1455e38f0_0 *)a1->f0x60_64;
    } else {
        v9 = ((struct s_1455e38f0_0 *)(((char *)((void *)a1)) + 96));
    }
    a1->f0x90_64 = (uint64_t)v9;
    return;
}

void sub_1455e98e0(void)
{
    std__Xlength_error("vector<T> too long");
    __trap("bp");
}

void sub_1455e9900(void)
{
    std__Xout_of_range("invalid vector<T> subscript");
    __trap("bp");
}

void sub_1455e9920(void)
{
    SetUnhandledExceptionFilter(sub_1455e8c00);
    _set_invalid_parameter_handler(sub_1455e8d70);
    _set_purecall_handler(sub_1455e90f0);
    *(uint32_u *)&g_146e08af8 = *(uint32_u *)&g_146e08af8 - 1;
    LeaveCriticalSection(&g_146e08b00); return;
}

void sub_1455e9970(struct s_1455e9970_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v17;
    void *v9, *v13, *v14, *v15, *v16, *v18, *v19;

    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x8_64 - v1) >> 3;
    if (v2 == 0x1fffffffffffffff) {
        sub_1455e98e0();
        __trap("bp");
    }
    v3 = (int64_t)(a1->f0x10_64 - v1) >> 3;
    v4 = v2 + 1;
    v5 = v3 >> 1;
    if (__builtin_expect(!!(v3 <= 0x1fffffffffffffff - v5), 0)) {
        v6 = v5 + v3;
        v7 = v6 < v4 ? v4 : v6;
    } else {
        v7 = v4;
    }
    v8 = v7 << 3;
    if (__builtin_expect(!!(v7 < 0x2000000000000000), 1)) {
        if (v8 < 4096) {
            if (v8 == 0) {
                v9 = NULL;
                goto L_b12;
            }
            v9 = (void *)sub_144f97130(v8);
            goto L_b12;
        }
        v10 = v8;
    } else {
        v10 = 0xffffffffffffffff;
    }
    v11 = v10 + 39;
    v12 = sub_144f97130(v11 <= v10 ? 0xffffffffffffffff : v11);
    if (v12 == 0) {
        _invalid_parameter_noinfo_noreturn();
    }
    v9 = (void *)((v12 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(((char *)(v9)) - 8) = v12;
L_b12:
    v13 = ((char *)(v9)) + ((int64_t)((uint64_t)a2 - v1) >> 3 << 3);
    *(uint64_u *)v13 = *(uint64_u *)a3;
    v14 = (void *)a1->f0x8_64;
    v15 = (void *)a1->f0x0_64;
    if (a2 != v14) {
        memmove(v9, v15, ((uint64_t)(((char *)(a2)) - (uint64_t)v15)));
        v16 = ((char *)(v13)) + 8;
        v15 = a2;
        v17 = a1->f0x8_64 - (uint64_t)a2;
    } else {
        v16 = v9;
        v17 = (uint64_t)v14 - (uint64_t)v15;
    }
    memmove(v16, v15, v17);
    v18 = (void *)a1->f0x0_64;
    if (v18 != NULL) {
        if (((a1->f0x10_64 - (uint64_t)v18) & 0xfffffffffffffff8) >= 4096) {
            v19 = *(ptr_u *)(((char *)(v18)) - 8);
            if (__builtin_expect(!!((uint64_t)v18 - (uint64_t)v19 - 8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
            v18 = v19;
        }
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = (uint64_t)v9 + (v4 << 3);
    a1->f0x10_64 = v8 + (uint64_t)v9;
    return;
}

void sub_1455e9b0c(void)
{
    *(uint32_u *)&g_146e08b28 = 0;
    return;
}

int16_t sub_1455e9b14(void)
{
    uint8_t local_78[66];

    memset(local_78, 0, 104);
    GetStartupInfoW(local_78);
    return (*(uint8_t *)&local_78[60] & 1) != 0 ? *(uint16_u *)&local_78[64] : 10;
}

int16_t __scrt_is_managed_app(void)
{
    struct HINSTANCE__ *v1;
    uint64_t v2;

    v1 = (struct HINSTANCE__ *)GetModuleHandleW(0);
    if (v1 == NULL || v1->f0x0_16 != 0x5a4d) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v2 = (int32_t)v1->f0x3c_32 + (uint64_t)v1;
    if (*(uint32_u *)v2 != 0x4550) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    if (*(uint16_u *)(v2 + 24) == 523 && *(uint32_u *)(v2 + 132) >= 15 && *(uint32_u *)(v2 + 248) != 0) {
        return 513;
    }
    v1 = (struct HINSTANCE__ *)523;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
}

int32_t sub_1455e9bb0(void)
{
    return 0;
}

int32_t sub_1455e9bb4(void)
{
    return sub_1455e9bb0();
}

void sub_1455e9bbc(void)
{
    SetUnhandledExceptionFilter(sub_1455e9d18); return;
}

void sub_1455e9bcc(void)
{
    uint64_t rbx;
    uint64_t v1;
    struct _RUNTIME_FUNCTION *v2;
    uint32_t v3;
    uint8_t local_588[16];
    uint8_t local_578[24];
    uint8_t local_4d8[256];
    uint64_t ret_addr;
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint8_t shadow_2[8];
    uint8_t shadow_3[8];

    shadow_0 = rbx;
    if (__builtin_expect(!!((uint32_t)IsProcessorFeaturePresent(23) != 0), 1)) {
        __trap("abort");
    }
    sub_1455e9b0c();
    memset(local_4d8, 0, 1232);
    RtlCaptureContext(local_4d8);
    v1 = *(uint64_u *)&local_4d8[248];
    v2 = (struct _RUNTIME_FUNCTION *)RtlLookupFunctionEntry(v1, &shadow_1, 0);
    if (v2 != NULL) {
        RtlVirtualUnwind(0, shadow_1, v1, v2, local_4d8, shadow_3, shadow_2, 0);
    }
    *(uint64_u *)&local_4d8[248] = ret_addr;
    *(ptr_u *)&local_4d8[152] = &shadow_0;
    memset(local_578, 0, 152);
    *(uint64_u *)&local_578[16] = ret_addr;
    *(uint32_u *)local_578 = 0x40000015;
    *(uint32_u *)&local_578[4] = 1;
    v3 = (uint32_t)IsDebuggerPresent();
    *(ptr_u *)local_588 = local_578;
    *(ptr_u *)&local_588[8] = local_4d8;
    SetUnhandledExceptionFilter(0);
    if (__builtin_expect(!!((uint32_t)UnhandledExceptionFilter(local_588) == 0 && v3 != 1), 1)) {
        sub_1455e9b0c();
    }
    return;
}

int32_t sub_1455e9d18(struct s_1455e9d18_0 *a1)
{
    struct s_1455e9d18_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1455e9d18_32 *)a1->f0x0_64;
    if (v1->f0x0_32 == 0xe06d7363 && v1->f0x18_32 == 4) {
        v2 = v1->f0x20_32;
        if (v2 + 0xe66cfae0 < 3 || v2 == 0x1994000) {
            *(ptr_u *)__current_exception(a1, v2)   = v1;
            v3 = a1->f0x8_64;
            *(uint64_u *)__current_exception_context()   = v3;
            terminate();
            __trap("bp");
        }
    }
    return 0;
}

int32_t __isa_available_init(void)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    cpuid(0, 0, &v1, &v2, &v3, &v4);
    cpuid(1, 0, &v5, (void *)0, &v6, (void *)0);
    if (((v2 ^ 0x756e6547) | (v3 ^ 0x6c65746e) | (v4 ^ 0x49656e69)) != 0) {
        v7 = *(uint32_u *)&g_146e08b30;
    } else {
        *(uint64_u *)&g_1467e2018 = 0xffffffffffffffff;
        v8 = v5 & 0xfff3ff0;
        if (__builtin_expect(!!(v8 == 0x106c0), 0)) {
            v9 = *(uint32_u *)&g_146e08b30 | 1;
            *(uint32_u *)&g_146e08b30 = v9;
            v7 = v9;
        } else if (v8 == 0x20660) {
            v10 = *(uint32_u *)&g_146e08b30 | 1;
            *(uint32_u *)&g_146e08b30 = v10;
            v7 = v10;
        } else if (v8 == 0x20670) {
            v11 = *(uint32_u *)&g_146e08b30 | 1;
            *(uint32_u *)&g_146e08b30 = v11;
            v7 = v11;
        } else {
            v12 = v8 + 0xfffcf9b0;
            if (__builtin_expect(!!(v12 > 32), 0)) {
                v7 = *(uint32_u *)&g_146e08b30;
            } else if (((uint64_t)0x100010001 >> ((uint64_t)v12 & 0x3f)) & 1) {
                v13 = *(uint32_u *)&g_146e08b30 | 1;
                *(uint32_u *)&g_146e08b30 = v13;
                v7 = v13;
            } else {
                v7 = *(uint32_u *)&g_146e08b30;
            }
        }
    }
    if (v1 < 7) {
        v14 = 0;
    } else {
        cpuid(7, 0, (void *)0, &v15, (void *)0, (void *)0);
        if ((v15 >> 9) & 1) {
            *(uint32_u *)&g_146e08b30 = v7 | 2;
            v14 = v15;
        } else {
            v14 = v15;
        }
    }
    *(uint32_u *)&g_1467e2010 = 1;
    *(uint32_u *)&g_1467e2014 = 2;
    if (!((v6 >> 20) & 1)) {
        return 0;
    }
    *(uint32_u *)&g_1467e2010 = 2;
    *(uint32_u *)&g_1467e2014 = 6;
    if (!((v6 >> 27) & 1) || !((v6 >> 28) & 1)) {
        return 0;
    }
    xgetbv(0, &v16, (void *)0);
    if (((uint8_t)v16 & 6) != 6) {
        return 0;
    }
    v17 = *(uint32_u *)&g_1467e2014;
    *(uint32_u *)&g_1467e2010 = 3;
    *(uint32_u *)&g_1467e2014 = v17 | 8;
    if (((uint8_t)v14 & 0x20) != 0) {
        *(uint32_u *)&g_1467e2010 = 5;
        *(uint32_u *)&g_1467e2014 = v17 | 0x28;
        if (__builtin_expect(!!((v14 & 0xd0030000) == 0xd0030000 && ((uint8_t)v16 & 0xe0) == 224), 1)) {
            *(uint32_u *)&g_1467e2014 = *(uint32_u *)&g_1467e2014 | 0x40;
            *(uint32_u *)&g_1467e2010 = 6;
        }
    }
    return 0;
}

int32_t sub_1455e9f18(void)
{
    return 1;
}

int8_t sub_1455e9f20(void)
{
    return *(uint32_u *)&g_14684287c != 0;
}

uint64_t __GSHandlerCheckCommon(void *a1, struct s_1455e9f2c_1 *a2, struct s_1455e9f2c_2 *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a3->f0x0_32 & 0xfffffff8;
    if ((a3->f0x0_8 & 4) == 0) {
        v2 = a1;
    } else {
        v2 = (void *)(((int32_t)a3->f0x4_32 + (uint64_t)a1) & (int32_t)-a3->f0x8_32);
    }
    v3 = *(uint64_u *)(((char *)(v2)) + v1);
    v4 = *(uint32_u *)(a2->f0x10_64 + 8) + a2->f0x8_64 + 3;
    if ((*(uint8_t *)v4 & 0xf) != 0) {
        a1 = ((char *)(a1)) + ((uint32_t)*(uint8_t *)v4 & 0xfffffff0);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))__security_check_cookie)((uint64_t)a1 ^ v3)));
}

int32_t __GSHandlerCheck(uint64_t a1, void *a2, uint64_t a3, struct s_1455e9f88_3 *a4)
{
    __GSHandlerCheckCommon(a2, ((struct s_1455e9f2c_1 *)(a4)), ((struct s_1455e9f2c_2 *)(a4->f0x38_64)));
    return 1;
}

uint64_t sub_1455e9fa8(struct s_1455e9fa8_0 *a1, void *a2, uint64_t a3, struct s_1455e9fa8_3 *a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a4->f0x38_64 + 4);
    __GSHandlerCheckCommon(a2, ((struct s_1455e9f2c_1 *)(a4)), ((struct s_1455e9f2c_2 *)(v1)));
    if ((*(uint32_u *)v1 & (1 - (int32_t)-(int32_t)(((uint8_t)a1->f0x4_32 & 0x66) != 0))) == 0) {
        v2 = 1;
    } else {
        v2 = __CxxFrameHandler3(a1, a2, a3, a4);
    }
    return v2;
}

void __security_check_cookie(uint64_t a1)
{
    uint64_t v1;

    if (a1 == *(uint64_u *)&g_1467e2038) {
        v1 = rol64(a1, 16);
        if (__builtin_expect(!!((uint16_t)v1 == 0), 1)) {
            return;
        }
        a1 = ror64(v1, 16);
    }
    __report_gsfailure(a1); return;
}

void sub_1455ea060(void *a1)
{
    struct s_1455ea060_32 *v1;

    v1 = (struct s_1455ea060_32 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x0_64 = *(uint64_u *)&g_146e08b38;
        v1->f0x8_64 = (uint64_t)a1;
    }
    *(ptr_u *)&g_146e08b38 = v1;
    return;
}
