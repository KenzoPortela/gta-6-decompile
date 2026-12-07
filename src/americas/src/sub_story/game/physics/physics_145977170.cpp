#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145977170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b25b20.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/scene/scene_1418f88b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f88d0.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88120.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88360.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/text/text_14554ace0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a59e0.h"

int8_t class_146721f70::vf28()
{
    struct s_145977170_32 *v1;
    struct s_145977170_33 *v2, *v5;
    bool v3;
    uint64_t v4;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd420));
    v2 = (struct s_145977170_33 *)sub_14554ace0(v1);
    v3 = v2 == NULL;
    if (v3 || v1->f0x18_64 == 0) {
        if (v3) {
            return 0;
        }
    } else {
        sub_14004c030(v1, v2);
    }
    ((struct class_146721db0 *)((struct class_146721db0 *)v2))->ctor(((struct class_1462e6510 *)(this->f0x78_64)), this);
    v4 = this->f0x40_64;
    v2->f0x40_64 = v4;
    v5 = (struct s_145977170_33 *)this->f0x50_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1,   &v4);
    }
    this->f0x50_64 = (uint64_t)v2;
    return 1;
}

struct class_146721db0 *class_146721db0::ctor(struct class_1462e6510 *a2, struct class_146721f70 *a3)
{
    struct class_146721db0 *self = this;
    struct s_1459771f0_32 *v1;
    struct s_1459776b0_0 *v2;
    struct class_1465a20c0 *v3, *v9, *v17, *v25, *v33;
    uint64_t v4;
    struct s_1459771f0_33 *v5;
    struct s_144ee2e80_0 *v6, *v14, *v22, *v30;
    struct s_1459771f0_34 *v7;
    struct s_1459771f0_35 *v8;
    struct s_14536c310_0 *v10;
    uint128_t v11, v12, v19, v20, v27, v28, v35, v36;
    struct s_140a62ee0_0 *v13;
    struct s_1459771f0_36 *v15;
    struct s_1459771f0_37 *v16;
    struct s_14536c310_0 *v18;
    struct s_140a62ee0_0 *v21;
    struct s_1459771f0_38 *v23;
    struct s_1459771f0_39 *v24;
    struct s_14536c310_0 *v26;
    struct s_140a62ee0_0 *v29;
    struct s_1459771f0_40 *v31;
    struct s_1459771f0_41 *v32;
    struct s_14536c310_0 *v34;
    struct s_140a62ee0_0 *v37;
    struct s_1453d8fb0_0 *v38;
    struct s_141727630_1 *v39;
    struct s_141727630_2 *v40;
    struct s_141727630_1 *v41;
    struct s_141727630_2 *v42;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    ((struct class_14633c410 *)((struct class_14633c410 *)self))->ctor(7, 0);
    self->vt = ((struct class_146721db0_vtbl *)((void *)&g_146721db0));
    self->f0x50_8 = 0;
    self->f0xf0_8 = 0;
    self->f0x210_64 = 0xffffffff00000000;
    self->f0x2a0_64 = 0xffffffff00000000;
    self->f0x330_64 = 0xffffffff00000000;
    self->f0x3c0_64 = 0xffffffff00000000;
    self->f0x430_64 = (uint64_t)a3;
    self->f0x438_64 = 0;
    self->f0x440_64 = (uint64_t)a2;
    self->f0x448_64 = 0;
    self->f0x460_64 = 0x3f800000;
    self->f0x468_64 = 0xffffffffffffffff;
    self->f0x470_16 = (self->f0x470_32 & 0xfffffe0f) | 0x20;
    v1 = (struct s_1459771f0_32 *)class_1462e6510__vf21(a2);
    sub_140b21fa0(((struct class_146720e30 *)(self)), v1);
    v2 = (struct s_1459776b0_0 *)sub_144f97130(40);
    if (v2 != NULL) {
        sub_1459776b0(v2, 1);
    }
    self->f0x438_64 = (uint64_t)v2;
    sub_141c88360(self, ((struct s_140797890_16 *)(v1->f0x8_64)), ((struct s_14002cb00_35 *)(v1->f0x18_64)));
    self->vt->vf14(self, __noarg);
    if ((self->f0x470_8 & 0x20) != 0 && self->f0x438_64 != 0) {
        local_80 = (uint64_t)&self->f0xf0_8;
        local_88 = (uint64_t)&self->f0x50_8;
        v3 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v3 != NULL) {
            ((struct class_1465a20c0 *)(v3))->ctor_3(4);
        }
        self->f0x448_64 = (uint64_t)v3;
        v4 = sub_1418f88d0(v1);
        v5 = (struct s_1459771f0_33 *)sub_1418f88b0((uint32_t)v4);
        v6 = (struct s_144ee2e80_0 *)self->f0x10_64;
        v7 = (struct s_1459771f0_34 *)sub_144ee2e80(v6, ((void *)(self->f0x18_64)), 0);
        v7->f0x78_32 = 0x3f7ff972;
        v7->f0x68_32 = 2;
        v7->f0x5c_32 = 0x3f800000;
        v7->f0x50_16 = 257;
        v8 = (struct s_1459771f0_35 *)sub_144ee2e80(v6, ((void *)(self->f0x18_64)), 4);
        v8->f0x78_32 = 0x3f7ff972;
        v8->f0x68_32 = 2;
        v8->f0x5c_32 = 0x3f800000;
        v8->f0x50_16 = 257;
        v9 = (struct class_1465a20c0 *)self->f0x448_64;
        v10 = (struct s_14536c310_0 *)sub_141a08800(v9, v5->f0x3c_32, ((struct s_141a08800_2 *)(((char *)((void *)v9)) + 24)));
        v11 = *(uint32_u *)&g_14abbd490;
        v12 = (uint128_t)*(uint32_u *)&g_14abbd48c ^ u128(0x8000000080000000, 0x8000000080000000);
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(v10, 2, v12, v11, 0x40490fdb, ((uint64_t)(&local_78)));
        v13 = (struct s_140a62ee0_0 *)sub_144ee2e80(((struct s_14062ec80_32 *)(self->f0x10_64)), ((void *)(self->f0x18_64)), 12);
        sub_140a62ee0(v13, ((struct class_1465a20c0 *)(self->f0x448_64)));
        v14 = (struct s_144ee2e80_0 *)self->f0x10_64;
        v15 = (struct s_1459771f0_36 *)sub_144ee2e80(v14, ((void *)(self->f0x18_64)), 1);
        v15->f0x78_32 = 0x3f7ff972;
        v15->f0x68_32 = 2;
        v15->f0x5c_32 = 0x3f800000;
        v15->f0x50_16 = 257;
        v16 = (struct s_1459771f0_37 *)sub_144ee2e80(v14, ((void *)(self->f0x18_64)), 5);
        v16->f0x78_32 = 0x3f7ff972;
        v16->f0x68_32 = 2;
        v16->f0x5c_32 = 0x3f800000;
        v16->f0x50_16 = 257;
        v17 = (struct class_1465a20c0 *)self->f0x448_64;
        v18 = (struct s_14536c310_0 *)sub_141a08800(v17, v5->f0x54_32, ((struct s_141a08800_2 *)(((char *)((void *)v17)) + 24)));
        v19 = *(uint32_u *)&g_14abbd48c;
        v20 = *(uint32_u *)&g_14abbd490;
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(v18, 2, v19 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 0x40490fdb, ((uint64_t)(&local_78)));
        v21 = (struct s_140a62ee0_0 *)sub_144ee2e80(((struct s_14062ec80_32 *)(self->f0x10_64)), ((void *)(self->f0x18_64)), 13);
        sub_140a62ee0(v21, ((struct class_1465a20c0 *)(self->f0x448_64)));
        v22 = (struct s_144ee2e80_0 *)self->f0x10_64;
        v23 = (struct s_1459771f0_38 *)sub_144ee2e80(v22, ((void *)(self->f0x18_64)), 2);
        v23->f0x78_32 = 0x3f7ff972;
        v23->f0x68_32 = 2;
        v23->f0x5c_32 = 0x3f800000;
        v23->f0x50_16 = 257;
        v24 = (struct s_1459771f0_39 *)sub_144ee2e80(v22, ((void *)(self->f0x18_64)), 6);
        v24->f0x78_32 = 0x3f7ff972;
        v24->f0x68_32 = 2;
        v24->f0x5c_32 = 0x3f800000;
        v24->f0x50_16 = 257;
        v25 = (struct class_1465a20c0 *)self->f0x448_64;
        v26 = (struct s_14536c310_0 *)sub_141a08800(v25, v5->f0xc_32, ((struct s_141a08800_2 *)(((char *)((void *)v25)) + 24)));
        v27 = *(uint32_u *)&g_14abbd48c;
        v28 = *(uint32_u *)&g_14abbd490;
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(v26, 2, v27 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0x40490fdb, ((uint64_t)(&local_78)));
        v29 = (struct s_140a62ee0_0 *)sub_144ee2e80(((struct s_14062ec80_32 *)(self->f0x10_64)), ((void *)(self->f0x18_64)), 14);
        sub_140a62ee0(v29, ((struct class_1465a20c0 *)(self->f0x448_64)));
        v30 = (struct s_144ee2e80_0 *)self->f0x10_64;
        v31 = (struct s_1459771f0_40 *)sub_144ee2e80(v30, ((void *)(self->f0x18_64)), 3);
        v31->f0x78_32 = 0x3f7ff972;
        v31->f0x68_32 = 2;
        v31->f0x5c_32 = 0x3f800000;
        v31->f0x50_16 = 257;
        v32 = (struct s_1459771f0_41 *)sub_144ee2e80(v30, ((void *)(self->f0x18_64)), 7);
        v32->f0x78_32 = 0x3f7ff972;
        v32->f0x68_32 = 2;
        v32->f0x5c_32 = 0x3f800000;
        v32->f0x50_16 = 257;
        v33 = (struct class_1465a20c0 *)self->f0x448_64;
        v34 = (struct s_14536c310_0 *)sub_141a08800(v33, v5->f0x24_32, ((struct s_141a08800_2 *)(((char *)((void *)v33)) + 24)));
        v35 = *(uint32_u *)&g_14abbd48c;
        v36 = *(uint32_u *)&g_14abbd490;
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(v34, 2, v35 ^ u128(0x8000000080000000, 0x8000000080000000), v36, 0x40490fdb, ((uint64_t)(&local_78)));
        v37 = (struct s_140a62ee0_0 *)sub_144ee2e80(((struct s_14062ec80_32 *)(self->f0x10_64)), ((void *)(self->f0x18_64)), 15);
        sub_140a62ee0(v37, ((struct class_1465a20c0 *)(self->f0x448_64)));
        v38 = (struct s_1453d8fb0_0 *)self->f0x8_64;
        v39 = (struct s_141727630_1 *)sub_1453d8fb0(v38, 20);
        v40 = (struct s_141727630_2 *)sub_1453d8fb0(v38, 22);
        v41 = (struct s_141727630_1 *)sub_1453d8fb0(v38, 21);
        v42 = (struct s_141727630_2 *)sub_1453d8fb0(v38, 23);
        sub_141727630(((struct s_141727630_0 *)(local_88)), v39, v40);
        sub_141727630(((struct s_141727630_0 *)(local_80)), v41, v42);
    }
    return self;
}

struct s_1459776b0_0 *sub_1459776b0(struct s_1459776b0_0 *a1, uint8_t a2)
{
    a1->f0x20_8 = a2;
    if (a2 == 0) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    } else {
        sub_141c88180(((struct s_141c88180_0 *)(a1)));
    }
    return a1;
}
