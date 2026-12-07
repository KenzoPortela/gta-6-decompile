#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141700d60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_141700eb0.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"

struct class_1466fe130 *class_1466fe130::ctor_3()
{
    struct class_1466fe130 *self = this;
    void *v1;
    uint128_t v2;
    uint8_t v3;
    uint8_t local_60[40];

    v1 = ((char *)((void *)self)) + 48;
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x18_64 = 0xffffffffffffffff;
    self->f0x20_8 = 0;
    self->vt = ((struct class_1466fe130_vtbl *)((void *)&g_1466fe130));
    sub_141700eb0(((struct s_140e142f0_0 *)(v1)));
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    self->f0xc9_8 = 255;
    self->f0xd8_16 = 0;
    self->f0xdc_32 = 0;
    self->f0xe0_8 = 255;
    *(v256_u *)&local_60[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
    *(ptr_u *)local_60 = (void *)&g_1466fe130;
    if ((void *)local_60 != self) {
        self->vt->vf6(self, local_60);
    }
    v2 = *(uint128_u *)&local_60[8];
    self->f0x11_32 = *(uint32_u *)&local_60[17];
    self->f0x15_16 = *(uint16_u *)&local_60[21];
    self->f0x17_8 = *(uint8_t *)&local_60[23];
    self->f0x18_64 = *(uint64_u *)&local_60[24];
    v3 = *(uint8_t *)&local_60[32];
    *(uint128_u *)&self->f0x8_64 = v2;
    self->f0x20_8 = v3;
    sub_141700ee0(((struct s_140e142f0_0 *)(v1)));
    self->f0x74_64 = 0;
    self->f0xbc_32 = 0;
    self->f0xc0_64 = 0xbf80000000000000;
    self->f0xc8_16 = 0xff00;
    self->f0xd0_64 = 0;
    self->f0xd8_16 = 0;
    self->f0xdc_32 = 0;
    self->f0xe0_8 = 255;
    self->f0xe4_32 = 0;
    return self;
}
