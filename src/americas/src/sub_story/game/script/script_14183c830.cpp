#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c830.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"

struct class_14631ea30 *class_14631ea30::ctor()
{
    ((struct class_1463075e0 *)((struct class_1463075e0 *)this))->ctor();
    this->vt = ((struct class_14631ea30_vtbl *)((void *)&g_14631ea30));
    return this;
}

struct class_1463075e0 *class_1463075e0::ctor()
{
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->ctor();
    this->vt = ((struct class_1463075e0_vtbl *)((void *)&g_1463075e0));
    return this;
}

struct class_14631fba0 *class_14631fba0::ctor()
{
    this->vt = ((struct class_14631fba0_vtbl *)((void *)&g_14631fba0));
    this->f0x8_32 = 0x1ffff;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
