#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"
#include "americas/src/sub_story/game/audio/audio_144ea56d0.h"
#include "americas/src/sub_story/game/peds/peds_145297b80.h"

uint64_t class_1463d75f0__vf5(struct class_1463d75f0 *self, int32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    void *v3;
    struct s_145297a00_32 *v6;
    int64_t v7;

    v1 = sub_145297b80(self, (uint32_t)a2);
    v2 = self->f0x1c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)self->f0x20_64;
    v4 = (uint64_t)v2 << 1;
    v5 = 0;
    do {
        v6 = (struct s_145297a00_32 *)sub_145297a90(*(uint16_u *)(v3 + v5));
        v7 = (uint32_t)a2;
        v8 = *(uint64_u *)(v6->f0x0_64 + 40);
        if (__builtin_expect(!!(v8 != (uint64_t)class_1463d7670__vf5), 0)) {
            if (v8 != (uint64_t)class_1463d75f0__vf5) {
                v1 = ((fn_t)v8)(v6, v7);
            } else {
                v1 = class_1463d75f0__vf5((struct class_1463d75f0 *)v6, v7);
            }
        } else {
            v1 = class_1463d7670__vf5((struct class_1463d7670 *)v6, (uint32_t)a2);
        }
        v5 = v5 + 2;
    } while (v4 != v5);
    return v1;
}

uint64_t sub_145297a90(uint16_t a1)
{
    if (a1 < 0xfffe) {
        return sub_145297ab0(a1);
    }
    return (uint64_t)&g_148012748;
}

uint64_t sub_145297ab0(uint16_t a1)
{
    struct s_145297ab0_32 *v1;

    v1 = *(ptr_u *)&g_148012738;
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a1 << 2)) & v1->f0x30_32) != 0), 0)) {
        return 0;
    }
    return a1 * v1->f0x8_32 + v1->f0x0_64;
}

uint64_t class_1463d7670__vf5(struct class_1463d7670 *self, int32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v7;
    uint8_t v6, v8;

    v1 = sub_145297b80(self, (uint32_t)a2);
    if (__builtin_expect(!!((uint16_t)v1 != 1), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != 7), 1)) {
        return sub_144ea56d0(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), self);
    }
    v2 = self->f0x1c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)self->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v3 + v5);
        VCALL(v7, 5)(v7, 7);
        v1 = VCALL(v7, 10)(v7);
        v8 = v6 | (uint8_t)v1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v4 != v5);
    if ((v8 & 1) == 0) {
        return v1;
    }
    return sub_144ea56d0(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), self);
}
