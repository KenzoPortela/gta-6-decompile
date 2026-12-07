#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2c80.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14179f390.h"
#include "americas/src/sub_story/game/streaming/streaming_14179f3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14179f3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437e1050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"

void *sub_145bb2c80(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct class_1465100c0 *v2;

    v1 = ((uint64_t)(((char *)(sub_1412b2e90(a1, 19))) + 24));
    v2 = ((struct class_1465100c0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        v2 = (struct class_1465100c0 *)sub_144f97130(128);
        if (v2 != NULL) {
            ((struct class_1465100c0 *)(v2))->ctor_16(((uint64_t)(sub_145aedd70(a1))));
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}

struct class_1465100c0 *class_1465100c0::ctor_16(uint64_t a2)
{
    this->vt = ((struct class_1465100c0_vtbl *)((void *)&g_1465100c0));
    this->f0x8_64 = a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_64 = (uint64_t)&g_1465681c0;
    this->f0x38_64 = (uint64_t)this;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x40_64 = (uint64_t)&g_1465681e0;
    this->f0x58_64 = (uint64_t)this;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x60_64 = (uint64_t)&g_146568200;
    this->f0x78_64 = (uint64_t)this;
    sub_14179f390(((struct class_1461fd800 *)(((char *)((void *)this)) + 32)));
    sub_14179f3b0(((struct class_1461fd800 *)(((char *)((void *)this)) + 64)));
    sub_14179f3d0(((struct class_1461fd800 *)(((char *)((void *)this)) + 96)));
    return this;
}
