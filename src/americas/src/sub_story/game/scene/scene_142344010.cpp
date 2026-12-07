#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344010.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/audio/audio_142343d60.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b50c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142344100)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b50c0__vf4(uint64_t a1, void *a2)
{
    sub_142344100(a2);
    return a2;
}

void class_1461b50c0::vf16(void *a2)
{
    struct class_1461b50c0 *self = this;
    uint64_t v1;
    void *v2, *v3, *v4;

    if (self->f0x3c_8 != 1) {
        return;
    }
    v1 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64)))));
    if ((void *)&self->f0x40_64 != a2) {
        self->f0x50_32 = *(uint32_u *)&g_14a943788;
        return;
    }
    v2 = (void *)self->f0x40_64;
    v3 = (void *)self->f0x48_64;
    if (v2 != v3) {
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            if ((uint32_t)strcmp(v2, v3) == 0) {
                self->f0x50_32 = *(uint32_u *)&g_14a943788;
                return;
            }
        }
        v4 = *(ptr_u *)&g_149e24da0;
        VCALL(v4, 5)(v4, v1, ((char *)((void *)self)) + 80);
        sub_140c1b970(((char *)((void *)self)) + 72, ((void *)(self->f0x40_64)));
    }
    self->f0x50_32 = *(uint32_u *)&g_14a943788;
    return;
}

void sub_142344100(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864350;
    return;
}
