#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/network/network_141a767f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_1464078d0::vf28()
{
    if ((uint8_t)sub_1416a4ad0(this->f0xd0_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288))) == 0), 0)) {
            return 1;
        }
    }
    sub_1416a4af0(this);
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 448)), 0x1d295953, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    return 0;
}

int8_t sub_1416a4ad0(uint32_t a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    return (lshr8(9, (uint8_t)v1 & 0x1f) | (v1 > 4)) & 1;
}

void sub_1416a4af0(struct class_1464078d0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_1416a4af0_32 *v3;
    void *v6;
    float v7;
    uint32_t local_c;

    v1 = a1->f0x148_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_141a767f0(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), &local_c) != 0) {
                v7 = as_f32(local_c);
                v8 = f32_to_i64_trunc(v7 * 1000.0f);
                a1->f0x1a4_32 = (f32_unordered(v7, 3.4028235e38f) ? v8 : (f32_lessgreater(v7, 3.4028235e38f) ? v8 : 0xffffffff)) + *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}
