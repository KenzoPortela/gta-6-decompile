#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea790.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__Pninc(FD_ANYARGS);

int32_t std__basic_stringbuf_Tb77902bc::vf3(uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9;
    bool v3;
    void *v4, *v7;
    uint32_t v6, v10, v11, v12;
    uint8_t local_38[32];

    if ((this->f0x70_8 & 2) != 0) {
        return 0xffffffff;
    }
    if (a2 == -1) {
        return 0;
    }
    v1 = *(uint64_u *)this->f0x40_64;
    v2 = *(int32_u *)this->f0x58_64 + v1;
    v3 = v1 == 0;
    if (!v3 && v1 < v2) {
        *(uint8_t *)std__basic_streambuf_char_struct_std_char_traits_char__Pninc()   = a2;
        this->f0x68_64 = v1 + 1;
        return a2;
    }
    v4 = *(ptr_u *)this->f0x18_64;
    v5 = v3 ? 0 : v2 - (uint64_t)v4;
    if (v5 > 31) {
        if (v5 > 0x3ffffffe) {
            if (v5 > 0x7ffffffe) {
                return 0xffffffff;
            }
            v6 = 0x7fffffff;
        } else {
            v6 = v5 << 1;
        }
    } else {
        v6 = 32;
    }
    v7 = (void *)sub_1456136d0();
    if (v7 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    memcpy(v7, v4, v5);
    v8 = v5 + (uint64_t)v7;
    this->f0x68_64 = v8 + 1;
    *(ptr_u *)this->f0x20_64 = v7;
    *(uint64_u *)this->f0x40_64 = v8;
    *(uint32_u *)this->f0x58_64 = (uint32_t)(uint64_t)v7 - (uint32_t)v8 + v6;
    if ((this->f0x70_8 & 4) == 0) {
        v9 = *(uint64_u *)this->f0x38_64 - (uint64_t)v4 + (uint64_t)v7;
        v10 = (uint32_t)this->f0x68_64 - (uint32_t)v9;
        *(ptr_u *)this->f0x18_64 = v7;
        *(uint64_u *)this->f0x38_64 = v9;
        *(uint32_u *)this->f0x50_64 = v10;
    } else {
        *(ptr_u *)this->f0x18_64 = v7;
        *(uint64_u *)this->f0x38_64 = 0;
        *(uint32_u *)this->f0x50_64 = (uint32_t)(uint64_t)v7;
    }
    v11 = this->f0x70_32;
    if (((uint8_t)v11 & 1) == 0) {
        v12 = v11;
    } else {
        sub_145613720();
        v12 = this->f0x70_32;
    }
    this->f0x70_32 = v12 | 1;
    *(uint8_t *)std__basic_streambuf_char_struct_std_char_traits_char__Pninc(this)   = a2;
    return a2;
}
