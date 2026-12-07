#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b01350.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/script/script_140655d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/script/script_142aff380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

struct class_1463244c0 *class_1463244c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_1463244c0::dtor()
{
    struct class_1463244c0 *self = this;
    void *v1;
    struct s_1458356b0_0 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)self)) + 168;
    self->vt = ((struct class_1463244c0_vtbl *)((void *)&g_1463244c0));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab615a0)), ((struct s_140268ef0_32 *)(v1)));
    v2 = (struct s_1458356b0_0 *)self->f0xc8_64;
    if (v2 != NULL) {
        sub_1458356b0(v2, ((struct s_140268ef0_32 *)(v1)));
    }
    v3 = self->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&self->f0x98_64 = 0;
    ((struct class_146321c00 *)((struct class_146321c00 *)self))->dtor(); return;
}
