#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12620.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/animation/animation_14317bbf0.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b40.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145b12620(uint64_t a1, struct class_14668da50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668da50 *)(a2))->ctor(); return;
}

struct class_14668da50 *class_14668da50::ctor()
{
    struct class_14668da50 *self = this;
    self->vt = ((struct class_14668da50_vtbl *)((void *)&g_14668da50));
    ((struct class_1463cf060 *)((struct class_1463cf060 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_146693160;
    self->f0x34_16 = 0;
    self->f0x38_64 = 0;
    self->f0x48_64 = (uint64_t)&g_146720420;
    self->f0x50_32 = 0;
    self->f0x58_64 = 0xbf8000003e4ccccd;
    return self;
}
