#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14537b210.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"
#include "americas/src/sub_story/game/audio/audio_144ea56b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea56d0.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"
#include "americas/src/sub_story/game/peds/peds_145297b80.h"

uint64_t class_1463d75f0::vf10(uint32_t a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2, v5, v6, v8;
    uint32_t v3;
    void *v4;
    struct s_14537b210_32 *v7;

    v1 = a3;
    sub_145297b80(((struct class_1463d74d0 *)(this)), a3);
    v2 = sub_144ea56b0(((struct class_1463d74d0 *)(this)), a2);
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x20_64;
    v5 = (uint64_t)v3 << 1;
    v6 = 0;
    do {
        v7 = (struct s_14537b210_32 *)sub_145297a90(*(uint16_u *)(((char *)(v4)) + v6));
        v8 = *(uint64_u *)(v7->f0x0_64 + 80);
        if (v8 != (uint64_t)class_1463d7670__vf10) {
            v2 = ((fn_t)v8)(v7, a2, v1);
        } else {
            v2 = class_1463d7670__vf10((struct class_1463d7670 *)v7, a2, v1);
        }
        v6 = v6 + 2;
    } while (v5 != v6);
    return v2;
}

uint64_t class_1463d7670__vf10(struct class_1463d7670 *self, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v8;
    uint8_t v7, v9;

    v1 = sub_145297b80(((struct class_1463d74d0 *)(self)), a3);
    v2 = sub_144ea56b0(((struct class_1463d74d0 *)(self)), a2);
    if (__builtin_expect(!!((uint16_t)v1 == 1), 0)) {
        if (__builtin_expect(!!(a3 != 7), 1)) {
            return sub_144ea56d0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72))), self);
        }
        v3 = self->f0x1c_32;
        if (v3 == 0) {
            return v2;
        }
        v4 = (void *)self->f0x20_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v4)) + v6);
            VCALL(v8, 5)(v8, 7);
            v2 = VCALL(v8, 10)(v8);
            v9 = v7 | (uint8_t)v2;
            v6 = v6 + 8;
            v7 = v9;
        } while (v5 != v6);
        if ((v9 & 1) == 0) {
            return v2;
        }
    } else if ((uint16_t)v2 != 0) {
        return v2;
    }
    return sub_144ea56d0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72))), self);
}
