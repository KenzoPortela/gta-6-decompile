#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bcf0.h"

struct class_1465e2418 *class_1465e2418::ctor_2(float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->vt = ((struct class_1465e2418_vtbl *)((void *)&g_1465e2418));
    this->f0x8_32 = as_u32(a2);
    this->f0xc_32 = as_u32(a3);
    this->f0x10_32 = as_u32(a4);
    this->f0x14_32 = v1;
    return this;
}
