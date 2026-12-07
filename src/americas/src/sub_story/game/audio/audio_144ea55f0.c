#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea55f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"
#include "americas/src/sub_story/game/audio/audio_144ea56b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea56d0.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"

uint64_t class_1463d75f0__vf6(struct class_1463d75f0 *self, int32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    void *v3;
    struct s_144ea55f0_32 *v6;
    int64_t v7;

    v1 = sub_144ea56b0(self, (uint32_t)a2);
    v2 = self->f0x1c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)self->f0x20_64;
    v4 = (uint64_t)v2 << 1;
    v5 = 0;
    do {
        v6 = (struct s_144ea55f0_32 *)sub_145297a90(*(uint16_u *)(v3 + v5));
        v7 = (uint32_t)a2;
        v8 = *(uint64_u *)(v6->f0x0_64 + 48);
        if (__builtin_expect(!!(v8 != (uint64_t)class_1463d7670__vf6), 0)) {
            if (v8 != (uint64_t)class_1463d75f0__vf6) {
                v1 = ((fn_t)v8)(v6, v7);
            } else {
                v1 = class_1463d75f0__vf6((struct class_1463d75f0 *)v6, v7);
            }
        } else {
            v1 = class_1463d7670__vf6((struct class_1463d7670 *)v6, (uint32_t)a2);
        }
        v5 = v5 + 2;
    } while (v4 != v5);
    return v1;
}

uint64_t class_1463d7670__vf6(struct class_1463d7670 *self, int32_t a2)
{
    uint64_t v1;

    v1 = sub_144ea56b0(self, (uint32_t)a2);
    if ((uint16_t)v1 == 0) {
        return sub_144ea56d0(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), self);
    }
    return v1;
}
