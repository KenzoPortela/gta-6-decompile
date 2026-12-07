#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a613f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70200.h"
#include "americas/src/sub_story/game/streaming/streaming_141f702f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142403ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142403e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142403e90.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a613f0(void)
{
    struct class_1461dde60 *v1;
    struct class_1461ddeb0 *v2;
    struct class_1461ddf00 *v3;
    struct class_1461ddf50 *v4;
    struct class_1461ddfa0 *v5;
    struct class_1461ddff0 *v6;
    struct class_1461de040 *v7;
    struct class_1461de090 *v8;
    struct class_1461de0e0 *v9;

    *(uint32_u *)&g_14aac1a28 = 0;
    *(uint32_u *)&g_14aac1a30 = 0;
    *(uint16_u *)&g_14aac1a34 = *(uint16_u *)&g_14aac1a34 | 0x7ff;
    *(uint8_t *)&g_14aac1a36 = (*(uint8_t *)&g_14aac1a36 & 0xe0) | 0xf;
    *(uint64_u *)&g_14aac1a38 = 0;
    sub_145a616c0(((struct s_145a616c0_0 *)(&g_14aac1a28)));
    *(uint32_u *)&g_14aac1a48 = 0;
    *(uint32_u *)&g_14aac1a50 = 0;
    *(uint16_u *)&g_14aac1a54 = *(uint16_u *)&g_14aac1a54 | 0x7ff;
    *(uint8_t *)&g_14aac1a56 = (*(uint8_t *)&g_14aac1a56 & 0xe0) | 0xf;
    *(uint64_u *)&g_14aac1a58 = 0;
    sub_145a616c0(((struct s_145a616c0_0 *)(&g_14aac1a48)));
    *(uint32_u *)&g_14aac1a68 = 0;
    *(uint32_u *)&g_14aac1a70 = 0;
    *(uint16_u *)&g_14aac1a74 = *(uint16_u *)&g_14aac1a74 | 0x7ff;
    *(uint8_t *)&g_14aac1a76 = (*(uint8_t *)&g_14aac1a76 & 0xe0) | 0xf;
    *(uint64_u *)&g_14aac1a78 = 0;
    sub_145a616c0(((struct s_145a616c0_0 *)(&g_14aac1a68)));
    *(uint32_u *)&g_14aac1a88 = 0;
    *(v256_u *)&g_14aac19f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac19d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac1a08 = v256(0, 0, 0, 0);
    v1 = (struct class_1461dde60 *)sub_144f97130(160);
    if (v1 != NULL) {
        ((struct class_1461dde60 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14aac19e0 = v1;
    v2 = (struct class_1461ddeb0 *)sub_144f97130(104);
    if (v2 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v2))->ctor();
        v2->vt = ((struct class_1461ddeb0_vtbl *)((void *)&g_1461ddeb0));
    }
    *(ptr_u *)&g_14aac19e8 = v2;
    v3 = (struct class_1461ddf00 *)sub_144f97130(104);
    if (v3 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v3))->ctor();
        v3->vt = ((struct class_1461ddf00_vtbl *)((void *)&g_1461ddf00));
    }
    *(ptr_u *)&g_14aac19f0 = v3;
    v4 = (struct class_1461ddf50 *)sub_144f97130(104);
    if (v4 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v4))->ctor();
        v4->vt = ((struct class_1461ddf50_vtbl *)((void *)&g_1461ddf50));
    }
    *(ptr_u *)&g_14aac19f8 = v4;
    v5 = (struct class_1461ddfa0 *)sub_144f97130(104);
    if (v5 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v5))->ctor();
        v5->vt = ((struct class_1461ddfa0_vtbl *)((void *)&g_1461ddfa0));
    }
    *(ptr_u *)&g_14aac1a00 = v5;
    v6 = (struct class_1461ddff0 *)sub_144f97130(104);
    if (v6 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v6))->ctor();
        v6->vt = ((struct class_1461ddff0_vtbl *)((void *)&g_1461ddff0));
    }
    *(ptr_u *)&g_14aac1a08 = v6;
    v7 = (struct class_1461de040 *)sub_144f97130(104);
    if (v7 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v7))->ctor();
        v7->vt = ((struct class_1461de040_vtbl *)((void *)&g_1461de040));
    }
    *(ptr_u *)&g_14aac1a10 = v7;
    v8 = (struct class_1461de090 *)sub_144f97130(104);
    if (v8 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v8))->ctor();
        v8->vt = ((struct class_1461de090_vtbl *)((void *)&g_1461de090));
    }
    *(ptr_u *)&g_14aac1a18 = v8;
    v9 = (struct class_1461de0e0 *)sub_144f97130(104);
    if (v9 != NULL) {
        ((struct class_1461dde10 *)((struct class_1461dde10 *)v9))->ctor();
        v9->vt = ((struct class_1461de0e0_vtbl *)((void *)&g_1461de0e0));
    }
    *(ptr_u *)&g_14aac1a20 = v9;
    return;
}

struct class_1461dde10 *class_1461dde10::ctor()
{
    uint8_t v1;

    this->vt = ((struct class_1461dde10_vtbl *)((void *)&g_1461dde10));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_16 = this->f0x1c_16 | 0x7ff;
    v1 = (this->f0x2e_8 & 0xe0) | 0xf;
    this->f0x1e_8 = (this->f0x1e_8 & 0xe0) | 0xf;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x2c_16 = this->f0x2c_16 | 0x7ff;
    this->f0x2e_8 = v1;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xffffffff00000000;
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    return this;
}

void sub_145a616c0(struct s_145a616c0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1414ea9b0_0 *v2;

    a1->f0x0_64 = 0xe38fcf16;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1414ea9b0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
        a1->f0x10_64 = 0;
    }
    return;
}

struct class_1461dde60 *class_1461dde60::ctor()
{
    ((struct class_1461dde10 *)((struct class_1461dde10 *)this))->ctor();
    this->vt = ((struct class_1461dde60_vtbl *)((void *)&g_1461dde60));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    this->f0x70_64 = 0;
    this->f0x78_8 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 124)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 140)));
    return this;
}
