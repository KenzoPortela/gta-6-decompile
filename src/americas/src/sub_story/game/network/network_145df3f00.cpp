#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df3f00.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8d00.h"
#include "americas/src/sub_story/game/weapons/weapons_1442255e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bdba0 *class_1465bdba0::ctor(struct class_146645ec0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bdba0_vtbl *)((void *)&g_1465bdba0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}
