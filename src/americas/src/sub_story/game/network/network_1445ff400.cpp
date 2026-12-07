#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff400.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/weapons/weapons_144268f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1458dc220.h"

struct class_146647cb0 *sub_1445ff400(void)
{
    struct class_146647cb0 *v1;

    v1 = (struct class_146647cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146647cb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1445ff430(uint64_t a1, struct class_146647cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647cb0 *)(a2))->ctor(); return;
}

struct class_146647cb0 *class_146647cb0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647cb0_vtbl *)((void *)&g_146647cb0));
    ((struct class_146641800 *)((struct class_146641800 *)((uint64_t)this + 16)))->ctor();
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    this->f0x64_32 = 0;
    return this;
}

struct class_146647cb0 *class_146647cb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146647cb0_vtbl *)((void *)&g_146647cb0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
