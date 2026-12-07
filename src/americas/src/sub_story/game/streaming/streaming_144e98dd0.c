#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/task/ai_145eb5b10.h"

void sub_144e98dd0(struct s_144e98dd0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v8;
    struct class_1461fd800 *v3;
    struct class_1461fd800 *v7;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            v4 = (uint64_t)v3->vt->vf1__purecall;
            if (v4 != (uint64_t)class_1461fd800__vf1) {
                if (v4 != (uint64_t)sub_145eb5b10) {
                    ((fn_t)v4)(v3, a2, 2);
                } else {
                    sub_144e98ec0(v3->f0x18_64, (uint16_t)a2, a3);
                }
            } else {
                class_1461fd800__vf1(v3, a2, a3);
            }
            v2 = v2 + 1;
            a3 = __clobbered_r8;
        } while (v1 != v2);
    } else {
        v5 = 0;
        v6 = a3;
        do {
            v7 = *(ptr_u *)(a1->f0x0_64 + (v5 << 3));
            v8 = (uint64_t)v7->vt->vf1__purecall;
            if (__builtin_expect(!!(v8 != (uint64_t)class_1461fd800__vf1), 0)) {
                if (v8 != (uint64_t)sub_145eb5b10) {
                    ((fn_t)v8)(v7, a2, (uint32_t)a3);
                    v6 = __clobbered_r8;
                }
            } else {
                class_1461fd800__vf1(v7, a2, v6);
                v6 = __clobbered_r8;
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    return;
}

int32_t sub_144e98ec0(struct s_140054d50_0 *a1, uint16_t a2, uint64_t a3)
{
    return sub_140054d50(a1, a2, (a3 & 0xffffffffffffff00) | 5);
}

int32_t class_1461fd800__vf1(struct class_1461fd800 *self, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v5, v6;
    uint32_t v4;
    void *v7;

    if (__builtin_expect(!!(self->f0x197_8 == 1 && (v1 = (uint16_t)a2, !((*(uint32_u *)(self->f0xa0_64 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1))), 1)) {
        v2 = ~*(uint32_u *)(self->f0x38_64 + ((uint64_t)(uint16_t)a2 << 2));
        if (__builtin_expect(!!(((uint8_t)v2 & 0x1f) != 0), 0)) {
            v3 = (a3 & 0xffffffffffffff00) | 2;
            return sub_140054d50(self, (uint16_t)a2, v3);
        }
        return v2;
    }
    v4 = self->f0x98_32;
    if (v4 >= 1) {
        v5 = (uint64_t)(uint32_t)v4 << 4;
        v6 = 0;
        do {
            v7 = (void *)self + v6;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v7 + 72)))(*(uint64_u *)(v7 + 80), a2)   != 0) goto continue_144e98f39;
            a3 = __clobbered_r8;
            v2 = ~*(uint32_u *)(self->f0x38_64 + ((uint64_t)(uint16_t)a2 << 2));
            if (((uint8_t)v2 & 0x1f) != 0) {
                v3 = (a3 & 0xffffffffffffff00) | 2;
                return sub_140054d50(self, (uint16_t)a2, v3);
            }
            return v2;
        continue_144e98f39:
            v6 = v6 + 16;
        } while (v5 != v6);
        a3 = __clobbered_r8;
    }
    v8 = ~*(uint32_u *)(self->f0x38_64 + ((uint64_t)(uint16_t)a2 << 2));
    if (((uint8_t)v8 & 0x1f) == 0) {
        v3 = (a3 & 0xffffffffffffff00) | 1;
        return sub_140054d50(self, (uint16_t)a2, v3);
    }
    return v8;
}
