#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458791c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_141b7bdb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8d00.h"
#include "americas/src/sub_story/game/system/system_144603be0.h"
#include "americas/src/sub_story/game/system/system_144603c10.h"
#include "americas/src/sub_story/game/system/system_144603d10.h"
#include "americas/src/sub_story/game/system/system_144603d40.h"
#include "americas/src/sub_story/game/system/system_144603d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b5c70.h"
#include "americas/src/sub_story/game/frontend/frontend_1458792d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145879320.h"
#include "americas/src/sub_story/game/frontend/frontend_145879350.h"
#include "americas/src/sub_story/game/frontend/frontend_145879380.h"
#include "americas/src/sub_story/game/frontend/frontend_1458793b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458793e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145879420.h"

void sub_1458791c0(uint64_t a1, struct class_146645ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645ee0 *)(a2))->ctor(); return;
}

struct class_146645ee0 *class_146645ee0::ctor()
{
    struct class_146645ee0 *self = this;
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->vt = ((struct class_146645ee0_vtbl *)((void *)&g_146645ee0));
    ((struct class_146645de0 *)((struct class_146645de0 *)((uint64_t)self + 24)))->ctor();
    ((struct class_146645e00 *)((struct class_146645e00 *)((uint64_t)self + 56)))->ctor();
    ((struct class_146645e60 *)((struct class_146645e60 *)((uint64_t)self + 88)))->ctor();
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x80_64))->ctor();
    self->f0x80_64 = (uint64_t)&g_146648310;
    ((struct class_146645e40 *)((struct class_146645e40 *)((uint64_t)self + 152)))->ctor();
    ((struct class_146645e80 *)((struct class_146645e80 *)((uint64_t)self + 200)))->ctor();
    ((struct class_146645ec0 *)((struct class_146645ec0 *)((uint64_t)self + 232)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 272)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 336)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 400)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 464)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 528)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 592)))->ctor();
    ((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)self + 656)))->ctor();
    self->f0x2d0_64 = 0;
    self->f0x2d8_32 = 0;
    self->f0x2e0_32 = 5;
    self->f0x2e4_64 = 0x412000003f000000;
    self->f0x2ec_32 = 0;
    return self;
}
