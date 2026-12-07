#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/audio/audio_1458bebb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458bebe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c020.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c0a0.h"

void sub_145a8bee0(uint64_t a1, struct class_1466458d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466458d0 *)(a2))->ctor(); return;
}

struct class_1466458d0 *class_1466458d0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466458d0_vtbl *)((void *)&g_1466458d0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_145a8c020(((struct s_145a8c020_0 *)(((char *)((void *)this)) + 48)));
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0x100000000;
    sub_145a8c0a0(((struct s_145a8c0a0_0 *)(((char *)((void *)this)) + 192)));
    sub_145a8bff0(((struct s_140308c10_34 *)(((char *)((void *)this)) + 304)));
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x160_8 = 1;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x178_8 = 1;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x190_8 = 1;
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    ((struct class_14634ac40 *)((struct class_14634ac40 *)((uint64_t)this + 448)))->ctor();
    sub_14573bc70(((char *)((void *)this)) + 464);
    sub_145a8bfd0(((char *)((void *)this)) + 472);
    return this;
}
