#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_145614570(struct s_145614570_0 *a1, struct s_145614570_1 *a2)
{
    struct s_145614570_32 *v1;
    struct std__Ref_count_obj_alloc3_Tdc871f1a *v2, *v4;
    uint32_t v3, v5, v6;

    v1 = (struct s_145614570_32 *)a1->f0x8_64;
    if ((uint64_t)v1 == a1->f0x10_64) {
        sub_1456147f0(a1, v1, a2);
    } else {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v2 = (struct std__Ref_count_obj_alloc3_Tdc871f1a *)a2->f0x8_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        }
        v1->f0x0_64 = a2->f0x0_64;
        v1->f0x8_64 = a2->f0x8_64;
        a1->f0x8_64 = a1->f0x8_64 + 16;
    }
    v4 = (struct std__Ref_count_obj_alloc3_Tdc871f1a *)a2->f0x8_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf0(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return;
}

void sub_145614610(struct s_145614610_0 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint32_t shadow_0;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    if (v2 == v1) {
        return;
    }
    do {
        v3 = *(uint32_u *)a2;
        shadow_0 = 0;
        HCSettingsGetTraceLevel(&shadow_0);
        if (shadow_0 >= v3) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 0)(v4, a2);
        }
        v2 = ((char *)(v2)) + 16;
    } while (v2 != v1);
    return;
}

void *sub_145614680(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a2 != a3) {
        v1 = (uint64_t)a2 - (uint64_t)a4;
        do {
            *(uint64_u *)a4 = 0;
            v2 = ((char *)(a4)) + 8;
            *(uint64_u *)v2 = 0;
            v3 = v1 + (uint64_t)a4;
            *(uint64_u *)a4 = *(uint64_u *)v3;
            v4 = (void *)(v3 + 8);
            *(uint64_u *)v2 = *(uint64_u *)v4;
            *(uint64_u *)v3 = 0;
            *(uint64_u *)v4 = 0;
            a4 = ((char *)(a4)) + 16;
        } while (v1 + (uint64_t)a4 != (uint64_t)a3);
    }
    sub_145614770(a4, a4);
    return a4;
}

void sub_1456146f0(uint64_t a1, void *a2, void *a3)
{
    ((void (*)(FD_ANYARGS))sub_145614770)(a2, a3, a1); return;
}

void sub_145614710(struct s_145614710_0 *a1)
{
    struct s_145614710_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145614710_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_145614770(void *a1, void *a2)
{
    struct s_145614770_32 *v1;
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

void sub_1456147f0(struct s_1456147f0_0 *a1, void *a2, void *a3)
{
    int64_t v1, v3, v4, v5, v6, v7, v8, v9, v11;
    void *v2, *v10, *v12, *v13, *v17, *v18, *v19, *v20, *v21, *v22;
    struct s_1456147f0_32 *v14;
    struct s_1456147f0_33 *v15;
    uint32_t v16;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = ((char *)(a2)) - v1;
    v3 = (int64_t)(a1->f0x8_64 - v1) >> 4;
    if (v3 == 0xfffffffffffffff) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) >> 4;
    v6 = v5 >> 1;
    if (!(v5 > 0xfffffffffffffff - v6)) {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    } else {
        v7 = 0xfffffffffffffff;
    }
    shadow_3 = v7;
    v9 = v7 << 4;
    v10 = (void *)sub_1456136d0();
    local_60 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = ((uint64_t)v2 & 0xfffffffffffffff0) + (uint64_t)v10;
    v12 = (void *)(v11 + 16);
    local_68 = (uint64_t)v12;
    *(uint64_u *)v11 = 0;
    v13 = (void *)(v11 + 8);
    *(uint64_u *)v13 = 0;
    v14 = (struct s_1456147f0_32 *)shadow_2;
    v15 = (struct s_1456147f0_33 *)v14->f0x8_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 1);
    }
    *(uint64_u *)v11 = v14->f0x0_64;
    *(uint64_u *)v13 = v14->f0x8_64;
    shadow_1 = v11;
    v17 = (void *)a1->f0x8_64;
    v18 = (void *)a1->f0x0_64;
    if (a2 != v17) {
        sub_145614680(a1, v18, a2, v10);
        shadow_1 = (uint64_t)v10;
        sub_145614680(a1, a2, ((void *)(a1->f0x8_64)), v12);
    } else {
        v19 = v10;
        while (v18 != v17) {
            *(uint64_u *)v19 = 0;
            v20 = ((char *)(v19)) + 8;
            *(uint64_u *)v20 = 0;
            *(uint64_u *)v19 = *(uint64_u *)v18;
            v21 = ((char *)(v18)) + 8;
            *(uint64_u *)v20 = *(uint64_u *)v21;
            *(uint64_u *)v18 = 0;
            *(uint64_u *)v21 = 0;
            v19 = ((char *)(v19)) + 16;
            v18 = ((char *)(v18)) + 16;
        }
        sub_145614770(v19, v19);
    }
    v22 = (void *)a1->f0x0_64;
    if (v22 != NULL) {
        sub_145614770(v22, ((void *)(a1->f0x8_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = (v4 << 4) + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}
