#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/XblInitialize.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456144e0.h"
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);

void *sub_1455eae20(void *a1, uint8_t a2)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)(a1)) - 152;
    *(ptr_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)v1 + 4) - 152) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v2 = *(uint32_u *)(*(uint64_u *)v1 + 4);
    *(uint32_u *)(((char *)(a1)) + v2 - 156) = v2 - 152;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)((uint64_t)a1 - 128)))->dtor();
    std__basic_iostream_char_struct_std_char_traits_char__dtor(((char *)(a1)) - 120);
    std__basic_ios_char_struct_std_char_traits_char__dtor(a1);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
    }
    return v1;
}

uint64_t sub_1455eaec0(void *a1)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)(a1)) + 152;
    *(ptr_u *)(((char *)(v1)) + *(int32_u *)(*(uint64_u *)a1 + 4) - 152) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v2 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    *(uint32_u *)(((char *)(v1)) + v2 - 156) = v2 - 152;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)((uint64_t)a1 + 24)))->dtor();
    std__basic_iostream_char_struct_std_char_traits_char__dtor(((char *)(a1)) + 32);
    return std__basic_ios_char_struct_std_char_traits_char__dtor(v1);
}

uint64_t sub_1455eaf20(struct s_1455eaf20_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 192;
    *(ptr_u *)(((char *)(v1)) + *(int32_u *)(a1->f0x28_64 + 4) - 152) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v2 = *(uint32_u *)(a1->f0x28_64 + 4);
    *(uint32_u *)(((char *)(v1)) + v2 - 156) = v2 - 152;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)((uint64_t)a1 + 64)))->dtor();
    std__basic_iostream_char_struct_std_char_traits_char__dtor(((char *)((void *)a1)) + 72);
    v3 = std__basic_ios_char_struct_std_char_traits_char__dtor(v1);
    if (a1->f0x20_64 >= 16) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64, 0);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 15;
    a1->f0x8_8 = 0;
    return v3;
}

struct s_1455eafc0_0 *sub_1455eafc0(struct s_1455eafc0_0 *a1)
{
    struct s_1455eafc0_32 *v1;
    uint64_t v2, v3;
    struct s_1455eafc0_33 *v4;
    uint32_t v5, v6, v8, v9;
    struct std__Ref_count_obj_alloc3_T1eae06fe *v7;
    uint8_t local_18[16];
    uint64_t shadow_0;

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = (struct s_1455eafc0_32 *)sub_1456144e0(((struct s_1455eafc0_32 *)(local_18)));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    a1->f0x0_64 = v2;
    v4 = (struct s_1455eafc0_33 *)a1->f0x8_64;
    a1->f0x8_64 = v3;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, v2, v3);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    v7 = ((struct std__Ref_count_obj_alloc3_T1eae06fe *)(*(ptr_u *)&local_18[8]));
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v7->vt->vf0(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

void sub_1455eb0a0(struct s_1455eb0a0_0 *a1)
{
    struct s_1455eb0a0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455eb0a0_32 *)a1->f0x8_64;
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

void sub_1455eb100(struct s_1455eb100_0 *a1)
{
    struct s_1455eb100_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455eb100_32 *)a1->f0x8_64;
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

void sub_1455eb160(struct s_1455eb160_0 *a1)
{
    struct s_1455eb160_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455eb160_32 *)a1->f0x8_64;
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

void sub_1455eb1c0(struct s_1455eb1c0_0 *a1)
{
    struct std__Ref_count_resource_alloc_Tb9733200 *v1;
    uint32_t v2, v3;

    v1 = (struct std__Ref_count_resource_alloc_Tb9733200 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf1(v1);
        }
    }
    return;
}

uint64_t std__basic_stringstream_Tb77902bc__vf0_off152(void *a1, uint8_t a2)
{
    return ((uint64_t)(sub_1455eae20(((char *)(a1)) - *(int32_u *)(((char *)(a1)) - 4), a2)));
}
