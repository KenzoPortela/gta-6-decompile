#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8960.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bceff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf090.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf100.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1463a7d40 *class_1463a7d40::ctor_3(uint32_t a2, void *a3, uint64_t a4)
{
    struct class_1463a7d40 *self = this;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1463a7d40_vtbl *)((void *)&g_1463a7d40));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
    self->f0x3d_64 = 0;
    self->f0x48_32 = a2;
    self->f0x4c_32 = 0;
    self->f0x50_16 = 0;
    self->f0x52_8 = 1;
    v1 = *(uint64_u *)a3;
    local_3c = 0x9bf4bf46;
    v2 = ((uint64_t)(sub_141bcf090(a4, &local_3c, v1)));
    if (v2 != 0) {
        self->f0x34_32 = *(uint32_u *)v2;
    }
    v3 = *(uint64_u *)a3;
    local_40 = 0xe2003103;
    v4 = ((uint64_t)(sub_141bcf100(a4, &local_40, v3)));
    if (v4 != 0) {
        self->f0x4c_32 = *(uint32_u *)v4;
    }
    v5 = *(uint64_u *)a3;
    local_44 = 0x861afd5e;
    v6 = ((uint64_t)(sub_141bcf090(a4, &local_44, v5)));
    if (v6 != 0) {
        self->f0x38_32 = *(uint32_u *)v6;
    }
    v7 = *(uint64_u *)a3;
    local_48 = 0xcd8687ca;
    v8 = ((uint64_t)(sub_141bceff0(((void *)(a4)), &local_48, v7)));
    if (v8 != 0) {
        self->f0x3c_32 = *(uint32_u *)v8;
    }
    v9 = *(uint64_u *)a3;
    local_4c = 0xbfd8ef0d;
    v10 = ((uint64_t)(sub_141bceff0(((void *)(a4)), &local_4c, v9)));
    if (v10 != 0) {
        self->f0x40_32 = *(uint32_u *)v10;
    }
    return self;
}
