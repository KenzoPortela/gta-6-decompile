#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141792fe0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/audio/audio_14282d550.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe730 *class_1463fe730::vf6()
{
    struct class_1463fe730 *v1;

    v1 = (struct class_1463fe730 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463fe730 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fe730 *class_1463fe730::ctor(struct class_1463fe730 *a2)
{
    struct class_1463fe730 *self = this;
    uint32_t v1, v5, v11;
    void *v2, *v4, *v6, *v9, *v12;
    uint64_t v3, v7, v8, v10, v15;
    struct s_141793010_32 *v13;
    struct s_14282d550_1 *v14;

    self->vt = ((struct class_1463fe730_vtbl *)((void *)&g_1463fe730));
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    self->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 == self) {
        return self;
    }
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x18_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x14_32 = v1;
        v5 = self->f0x24_32;
        if (v5 != 0) {
            v6 = (void *)self->f0x28_64;
            v7 = (uint64_t)v5 << 5;
            v8 = 0;
            for (;;) {
                v9 = ((char *)(v6)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 26) != 0) {
                    v10 = *(uint64_u *)(((char *)(v9)) + 16);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                v8 = v8 + 32;
                if (v7 == v8) break;
            }
        }
    }
    self->f0x24_32 = 0;
    v11 = a2->f0x24_32;
    if (v11 == 0) {
        return self;
    }
    v12 = (void *)a2->f0x28_64;
    sub_14290f6d0(((struct s_1416d2660_33 *)(((char *)((void *)self)) + 32)), v11);
    v13 = (struct s_141793010_32 *)(self->f0x28_64 + 16);
    v14 = ((struct s_140040120_33 *)(((char *)(v12)) + 16));
    v15 = (uint64_t)v11 << 5;
    do {
        if ((uint64_t)v13 != 16) {
            *(uint32_u *)(((char *)((void *)v13)) - 16) = *(uint32_u *)(((char *)((void *)v14)) - 16);
            *(uint8_t *)(((char *)((void *)v13)) - 8) = *(uint8_t *)(((char *)((void *)v14)) - 8);
            v13->f0x0_64 = 0;
            v13->f0x8_32 = 0;
            sub_14282d550(v13, v14);
        }
        v13 = ((struct s_140a9d040_1 *)(((char *)((void *)v13)) + 32));
        v14 = ((struct s_140040120_33 *)(((char *)((void *)v14)) + 32));
        v15 = v15 - 32;
    } while (v15 != 0);
    self->f0x24_32 = v11;
    return self;
}
