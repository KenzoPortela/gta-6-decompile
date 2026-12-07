#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc21c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd500.h"

void sub_140fc21c0(void *a1, void *a2, struct s_140fc21c0_2 *a3)
{
    struct class_1462fd890 *v1;

    if (a3 != NULL && a3->f0x0_32 != 0x52504639) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = (struct class_1462fd890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1462fd890 *)(v1))->ctor(a2, ((struct s_140150ab0_32 *)(a3)));
    }
    if (v1->f0x18_64 != -1) {
        *(ptr_u *)a1 = v1;
        return;
    }
    ((struct class_1462fd890 *)(v1))->sub_1456dd530();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

struct class_1462fd890 *class_1462fd890::ctor(void *a2, struct s_140150ab0_32 *a3)
{
    struct class_1462fd890 *self = this;
    uint64_t v1, v2, v8, v10, v13, v16, v17;
    void *v3, *v7, *v9, *v11, *v12, *v14, *v15;
    bool v4;
    struct s_14056eb30_0 *v5;
    struct s_1401bd1f0_0 *v6;
    uint64_t local_140;
    uint8_t local_138[256];

    local_140 = (uint64_t)a2;
    self->vt = ((struct class_1462fd890_vtbl *)((void *)&g_1462fd890));
    self->f0x8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x8_8 = 0;
    }
    self->f0x9_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x9_8 = 0;
    }
    self->f0xa_32 = 0xffff0000;
    self->f0xe_16 = 0;
    self->f0x10_64 = 0;
    self->f0x18_64 = 0xffffffffffffffff;
    v3 = ((char *)((void *)self)) + 32;
    *(uint128_u *)v3 = 0;
    self->f0x30_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    self->f0x58_64 = 0;
    v4 = a3 == NULL;
    if (v4) {
        v5 = (struct s_14056eb30_0 *)sub_140643cd0();
        sub_14056eb30(v5, local_138, a2, ((void *)(&g_14678d1bb)));
    } else {
        sub_144dac8f0(local_138, &local_140, 256);
    }
    sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), local_138);
    self->f0xe_16 = (uint16_t)sub_1428cd1a0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)));
    v6 = (struct s_1401bd1f0_0 *)self->f0x38_64;
    v7 = (void *)sub_140968480(((void *)((int8_t)self->f0x47_8 < 0 ? (uint64_t)&self->f0x38_64 : (v6 != NULL ? (uint64_t)v6 : (uint64_t)&g_14678d1bb))), 1);
    self->f0x10_64 = (uint64_t)v7;
    if (v7 == NULL) {
        return self;
    }
    v8 = VCALL(v7, 5)(v7, local_138, v3);
    self->f0x18_64 = v8;
    if (v8 == -1) {
        return self;
    }
    if (v4) {
        v9 = (void *)self->f0x10_64;
        v10 = VCALL(v9, 33)(v9, local_138);
    } else {
        v10 = a3->f0x18_64;
    }
    self->f0x30_64 = v10;
    v11 = (void *)self->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 58))(v11)   == 0) {
        if (v4) {
            v12 = (void *)self->f0x10_64;
            v13 = VCALL(v12, 31)(v12, local_138);
        } else {
            v13 = a3->f0x10_64;
        }
    } else {
        v14 = (void *)self->f0x10_64;
        v15 = (void *)VCALL(v14, 60)(v14);
        v16 = VCALL(v15, 85)(v15, a2);
        v17 = VCALL(v15, 122)(v15);
        v13 = VCALL(v15, 93)(v15, (uint16_t)v16 | ((uint32_t)v17 << 16));
    }
    self->f0x28_64 = v13;
    self->f0xc_16 = (uint16_t)sub_1455b2550(((struct s_1455b2550_0 *)(*(uint64_u *)&g_1498d4b30)), self);
    return self;
}
