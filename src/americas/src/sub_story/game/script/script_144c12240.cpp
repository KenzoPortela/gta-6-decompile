#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12240.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466fdea0__ctor(struct class_1466fdea0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1466fdea0_vtbl *)((void *)&g_1466fdea0));
        self->f0x8_64 = 0;
    }
    return;
}

void sub_144c12260(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14aad4260))); return;
}

struct class_1466fdea0 *class_1466fdea0::deleting_dtor(uint32_t a2)
{
    struct s_1403c9020_0 *v1;

    this->vt = ((struct class_1466fdea0_vtbl *)((void *)&g_1466fdea0));
    v1 = (struct s_1403c9020_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 32)));
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)));
        sub_1403c9020(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466fdea0::vf4(struct class_1466fdea0 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_1466fdea0_vtbl *)((void *)&g_1466fdea0));
        v1 = this->f0x8_64;
        this->f0x8_64 = 0;
        a2->f0x8_64 = v1;
    }
    return;
}
