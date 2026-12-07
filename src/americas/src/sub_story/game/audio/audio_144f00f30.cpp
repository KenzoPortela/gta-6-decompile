#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f00f30.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/system/system_140088280.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/system/system_144f01090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t class_146209120::vf27(void *a2)
{
    struct class_146187fe0 *v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v8;
    struct class_146187fe0 *v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct class_146187fe0 *)this->f0x20_64;
    v2 = (void *)(uint64_t)v1->vt;
    v3 = *(uint64_u *)(((char *)(v2)) + 192);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146187fe0__vf24), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v1, a2)   != 0), 0)) {
            v1 = (struct class_146187fe0 *)this->f0x20_64;
            v2 = (void *)(uint64_t)v1->vt;
            v4 = *(uint64_u *)(((char *)(v2)) + 216);
            if (v4 != (uint64_t)class_1462fc060__vf27) {
                return ((fn_t)v4)(v1, a2);
            }
            return class_1462fc060__vf27((struct class_1462fc060 *)v1, a2);
        }
    } else if ((uint8_t)class_146187fe0__vf24(v1, ((uint64_t)(a2))) != 0) {
        v4 = *(uint64_u *)(((char *)(v2)) + 216);
        if (v4 != (uint64_t)class_1462fc060__vf27) {
            return ((fn_t)v4)(v1, a2);
        }
        return class_1462fc060__vf27((struct class_1462fc060 *)v1, a2);
    }
    v5 = (struct class_146187fe0 *)sub_144fc99c0(0, 0);
    v6 = (uint64_t)v5->vt->vf24__purecall;
    if (__builtin_expect(!!(v6 != (uint64_t)class_146187fe0__vf24), 0)) {
        v7 = ((fn_t)v6)(v5, a2);
    } else {
        v7 = class_146187fe0__vf24(v5, ((uint64_t)(a2)));
    }
    if ((uint8_t)v7 != 0) {
        v1 = (struct class_146187fe0 *)sub_144fc99c0(0, 0);
        v8 = (uint64_t)v1->vt->vf27;
        if (__builtin_expect(!!(v8 != (uint64_t)class_1462fc060__vf27), 0)) {
            return ((fn_t)v8)(v1, a2);
        }
        return class_1462fc060__vf27((struct class_1462fc060 *)v1, a2);
    }
    return 0;
}

uint64_t class_1462fc060__vf27(struct class_1462fc060 *self, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)class_146187fe0__vf24((struct class_146187fe0 *)self, ((uint64_t)(a2))) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = sub_144f01080(self->f0x1290_64, ((void *)(self->f0x1298_64)), a2);
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return ((struct class_146187fe0 *)((struct class_146187fe0 *)self))->vf27(a2);
        }
    }
    return v1;
}

int32_t sub_144f01080(uint64_t a1, void *a2, void *a3)
{
    return sub_144f01090(a1, a2, a3);
}
