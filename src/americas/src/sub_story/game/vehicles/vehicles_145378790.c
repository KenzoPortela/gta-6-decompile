#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145378790.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/peds/peds_140fd60a0.h"
#include "americas/src/sub_story/game/peds/peds_140fd60f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"

void sub_145378790(void)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5, v7, v8, v10;
    struct class_1461d7230 *v4;
    struct class_1461d7230 *v9;

    v1 = *(uint32_u *)&g_14759a33c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_14759a340 + v3);
            v5 = (uint64_t)v4->vt->vf1;
            if (__builtin_expect(!!(v5 != (uint64_t)class_1461d7230__vf1), 0)) {
                ((fn_t)v5)(v4);
            } else {
                class_1461d7230__vf1(v4);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v6 = *(uint32_u *)&g_14759a3ec;
    if (v6 == 0) {
        return;
    }
    v7 = (uint64_t)v6 << 3;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(g_14759a3f0 + v8);
        v10 = (uint64_t)v9->vt->vf1;
        if (__builtin_expect(!!(v10 != (uint64_t)class_1461d7230__vf1), 0)) {
            ((fn_t)v10)(v9);
        } else {
            class_1461d7230__vf1(v9);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}

uint128_t class_1461d7230__vf1(struct class_1461d7230 *self)
{
    uint128_t xmm0;
    uint64_t v1, v2, v4;
    uint8_t v3;
    void *v5;

    if (__builtin_expect(!!(self->f0x50_32 != 2), 1)) {
        return xmm0;
    }
    v1 = self->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((fn_t)v1)(self->f0x3c_32, self,   &xmm0);
        v3 = v2;
    } else {
        v3 = 1;
    }
    v4 = sub_1406c4a00(self->f0x48_64);
    if (__builtin_expect(!!(v3 != 0 && (uint8_t)v4 != 0), 0)) {
        if (__builtin_expect(!!(self->f0x20_16 != 0), 0)) {
            return sub_140fd60c0(self, (void *)self + 8);
        }
        v5 = (void *)self + 40;
        sub_140fd60f0(self, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        xmm0 = 0;
    }
    return xmm0;
}
