#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0760.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int32_t sub_1450e0760(struct s_1450e0760_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1450e0760_32 *v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x8c_32 != 0), 0)) {
        return v1;
    }
    v2 = (struct s_1450e0760_32 *)a1->f0xe0_64;
    if (v2 == NULL) {
        v3 = (void *)a1->f0xf8_64;
        if (v3 != NULL) {
            return sub_14020cce0(v3);
        }
        return 0;
    }
    v4 = *(uint64_u *)(v2->f0x0_64 + 328);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1464801c0__vf41), 0)) {
        if (v4 != (uint64_t)sub_1450e0760) {
            v5 = ((fn_t)v4)(v2, sub_1450e0760);
        } else {
            v5 = sub_1450e0760(v2);
        }
    } else {
        v5 = ((int8_t (*)(FD_ANYARGS))class_1464801c0__vf41)((struct class_1464801c0 *)v2, 224);
    }
    if ((uint8_t)v5 != 0) {
        return v1;
    }
    v3 = (void *)a1->f0xf8_64;
    if (v3 != NULL) {
        return sub_14020cce0(v3);
    }
    return 0;
}

int8_t class_1464801c0__vf41(struct class_1464801c0 *self)
{
    return self->f0x8c_32 != 0;
}
