#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a69210.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141817bb0.h"
#include "americas/src/sub_story/game/peds/peds_141cfc800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a69210(struct s_145a69210_0 *a1)
{
    struct class_1461aa390 *v1;
    uint32_t local_14;

    sub_141cfc800(&local_14);
    if (sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_14) != 0) {
        return;
    }
    sub_14105b9c0(a1);
    v1 = (struct class_1461aa390 *)sub_144f97130(80);
    ((struct class_1461aa390 *)(v1))->ctor();
    v1->f0x38_32 = 0xeac849ad;
    sub_14105bb00(((struct s_140669d40_32 *)(a1->f0x78_64)), ((struct class_1461aa0e0 *)(v1))); return;
}

struct class_1461aa390 *class_1461aa390::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa390_vtbl *)((void *)&g_1461aa390));
    this->f0x8_64 = (uint64_t)&g_1461aa428;
    this->f0x10_64 = (uint64_t)&g_1461aa438;
    this->f0x18_64 = (uint64_t)&g_1461aa448;
    this->f0x20_64 = (uint64_t)&g_1461aa458;
    this->f0x28_64 = (uint64_t)&g_1461aa468;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
