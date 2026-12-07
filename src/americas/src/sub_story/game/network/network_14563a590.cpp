#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14563a590.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145613950.h"

struct s_14563a590_0 *sub_14563a590(struct s_14563a590_0 *a1, void *a2)
{
    struct s_14563a590_32 *v1;
    struct s_14563a590_33 *v2;
    struct s_14563a590_34 *v3;
    struct s_14563a590_35 *v4;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = (struct s_14563a590_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(56);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_16 = 257;
    a1->f0x10_64 = (uint64_t)v1;
    sub_145613950(a2, ((char *)((void *)a1)) + 32);
    a1->f0x28_32 = 1;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    v2 = (struct s_14563a590_33 *)sub_1456136d0();
    if (v2 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    v2->f0x18_16 = 257;
    a1->f0x30_64 = (uint64_t)v2;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    v3 = (struct s_14563a590_34 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(56);
    if (v3 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    v3->f0x18_16 = 257;
    a1->f0x40_64 = (uint64_t)v3;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    v4 = (struct s_14563a590_35 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (v4 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v4;
    v4->f0x10_64 = (uint64_t)v4;
    v4->f0x18_16 = 257;
    a1->f0x58_64 = (uint64_t)v4;
    a1->f0x68_8 = 0;
    _Mtx_init_in_situ(((char *)((void *)a1)) + 112, 258);
    return a1;
}
