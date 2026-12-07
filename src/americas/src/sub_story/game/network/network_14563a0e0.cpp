#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14563a0e0.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

struct s_14563a0e0_0 *sub_14563a0e0(struct s_14563a0e0_0 *a1)
{
    struct s_14563a0e0_32 *v1;
    struct s_14563a0e0_33 *v2;
    struct s_14563a0e0_34 *v3;
    uint64_t v4, v5;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    _Mtx_init_in_situ(((char *)((void *)a1)) + 16, 2);
    _Mtx_init_in_situ(((char *)((void *)a1)) + 96, 2);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    v1 = (struct s_14563a0e0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    a1->f0xe0_64 = (uint64_t)v1;
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    v2 = (struct s_14563a0e0_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    a1->f0xf8_64 = (uint64_t)v2;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 7;
    a1->f0x128_64 = 8;
    a1->f0xf0_32 = 0x3f800000;
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 264)), 16, ((void *)(a1->f0xf8_64)));
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    v3 = (struct s_14563a0e0_34 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (v3 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    a1->f0x138_64 = (uint64_t)v3;
    a1->f0x148_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 7;
    a1->f0x168_64 = 8;
    a1->f0x130_32 = 0x3f800000;
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 328)), 16, ((void *)(a1->f0x138_64)));
    v4 = a1->f0xc0_64;
    if ((uint64_t)((int64_t)(v4 - a1->f0xb0_64) / 104) <= 9) {
        sub_14563a350(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 176)), 10);
        v4 = a1->f0xc0_64;
    }
    v5 = (int64_t)(v4 - a1->f0xb0_64) / 104 * 10;
    if (v5 > (uint64_t)((int64_t)(a1->f0xd8_64 - a1->f0xc8_64) >> 4)) {
        if (v5 > 0xfffffffffffffff) {
            sub_1455edb20();
            __trap("bp");
        }
        sub_14563a410(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 200)), v5);
    }
    return a1;
}

void sub_14563a350(struct s_14563a350_0 *a1, uint64_t a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_38[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) / 104;
    v2 = a2 * 104;
    v3 = (void *)sub_1456136d0();
    shadow_2 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    v4 = (void *)a1->f0x0_64;
    memmove(v3, v4, a1->f0x8_64 - (uint64_t)v4);
    if (a1->f0x0_64 != 0) {
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = v1 * 104 + (uint64_t)v3;
    a1->f0x10_64 = v2 + (uint64_t)v3;
    return;
}

void sub_14563a410(struct s_14563a410_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9;
    uint8_t local_38[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x8_64 - a1->f0x0_64;
    v2 = a2 << 4;
    v3 = (void *)sub_1456136d0();
    shadow_2 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)a1->f0x0_64;
    v6 = v3;
    while (v5 != v4) {
        *(uint64_u *)v6 = 0;
        v7 = ((char *)(v6)) + 8;
        *(uint64_u *)v6 = *(uint64_u *)v5;
        *(uint64_u *)v7 = 0;
        v8 = ((char *)(v5)) + 8;
        *(uint64_u *)v5 = 0;
        *(uint64_u *)v7 = *(uint64_u *)v8;
        *(uint64_u *)v8 = 0;
        v6 = ((char *)(v6)) + 16;
        v5 = ((char *)(v5)) + 16;
    }
    sub_14563a510(v6, v6);
    v9 = (void *)a1->f0x0_64;
    if (v9 != NULL) {
        sub_14563a510(v9, ((void *)(a1->f0x8_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = (v1 & 0xfffffffffffffff0) + (uint64_t)v3;
    a1->f0x10_64 = v2 + (uint64_t)v3;
    return;
}

void sub_14563a510(void *a1, void *a2)
{
    struct s_14563a510_32 *v1;
    uint32_t v2, v3;

    if (a1 == a2) {
        return;
    }
    do {
        v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(a1)) + 8)));
        if (v1 == NULL) goto continue_b6;
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 != 1) goto continue_b6;
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    continue_b6:
        a1 = ((char *)(a1)) + 16;
    } while (a1 != a2);
    return;
}
