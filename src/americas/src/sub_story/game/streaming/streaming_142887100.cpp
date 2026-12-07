#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142887100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/streaming/streaming_141b161e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e0f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1000.h"
#include "americas/src/sub_story/game/streaming/streaming_1428870c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

struct class_1462fae00 *class_1462fae00::ctor()
{
    this->vt = ((struct class_1462fae00_vtbl *)((void *)&g_1462fae00));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

struct class_1462fae00 *class_1462fae00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int16_t class_1462fae00::vf1()
{
    struct s_142887150_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v21;
    struct s_142887150_33 *v6;
    uint16_t v8, v16;
    void *v9, *v11, *v17, *v19;
    uint32_t v10, v12, v14, v15, v20, v22, v23;
    int32_t v13;
    uint128_t v18;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    sub_144ec8b40();
    v1 = (struct s_142887150_32 *)sub_140d8a760();
    v2 = sub_1422e1000(v1->f0x98_32, ((void *)(v1->f0xa0_64)));
    v3 = this->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    if ((uint32_t)v2 != 0) {
        v4 = (int32_t)v2;
        v5 = sub_144d9c140(4, (v4 << 2) + (v4 << 4));
        this->f0x12_16 = v2;
        this->f0x8_64 = v5;
    }
    local_68 = (uint64_t)this;
    v6 = (struct s_142887150_33 *)local_68;
    v7 = 0;
    for (;;) {
        v8 = *(uint16_u *)(((char *)(sub_145842da0())) + 48);
        if (v7 >= v8) break;
        v9 = *(ptr_u *)(((char *)(sub_145842da0())) + 40);
        v10 = v1->f0x98_32;
        v11 = (void *)v1->f0xa0_64;
        local_60 = v7;
        v12 = *(uint32_u *)(((char *)(v9)) + (v7 << 2));
        v13 = (uint32_t)sub_1422e0f50(v10, v11, v12);
        if (v13 < 1) goto continue_b9;
        local_6c = v13;
        v14 = v10;
        v15 = 0;
        do {
            v16 = v6->f0x10_16;
            v17 = (void *)v6->f0x8_64;
            v6->f0x10_16 = v16 + 1;
            sub_1422e0ce0(v14, ((void *)(v1->f0xa0_64)), &local_58, v12, v15);
            v18 = local_58;
            v19 = ((char *)(v17)) + (uint64_t)v16 * 20;
            *(uint64_u *)v19 = v18;
            *(uint32_u *)(((char *)(v19)) + 8) = (uint32_t)(v18 >> 64);
            v20 = v1->f0x98_32;
            v21 = sub_1422e0dd0(v20, ((void *)(v1->f0xa0_64)), v12, v15);
            v22 = local_6c;
            v23 = v15 + 1;
            *(uint32_u *)(((char *)(v19)) + 16) = v21;
            *(uint32_u *)(((char *)(v19)) + 12) = v12;
            v14 = v20;
            v15 = v23;
        } while (v22 != v15);
    continue_b9:
        v7 = local_60 + 1;
    }
    return v8;
}

void class_1462fae00::vf2()
{
    struct s_141b161e0_0 *v1;
    struct s_1428872b0_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v8;
    uint32_t v7, v10, v11;
    uint128_t v9;
    void *v12;
    uint32_t local_4c;
    uint128_t local_48;

    sub_144ec8b40();
    v1 = (struct s_141b161e0_0 *)sub_14178a960();
    sub_144ec8b40();
    v2 = (struct s_1428872b0_32 *)sub_140d8a760();
    sub_1422b5120(v2);
    v3 = this->f0x10_16;
    if (v3 == 0) {
        sub_141b161e0(v1, &local_4c);
        sub_141b19050(v2->f0x98_32, ((void *)(v2->f0xa0_64)), local_4c); return;
    }
    v4 = (uint64_t)((uint32_t)v3 << 2) * 5;
    v5 = 0;
    do {
        v6 = this->f0x8_64 + v5;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 != 0) {
            v8 = *(uint64_u *)(v6 + 4);
            v9 = *(uint32_u *)v6;
            v10 = *(uint32_u *)(v6 + 16);
            v11 = v2->f0x98_32;
            v12 = (void *)v2->f0xa0_64;
            local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
            sub_1422e09e0(v11, v12, v7, &local_48, v10);
        }
        v5 = v5 + 20;
    } while (v4 != v5);
    sub_141b161e0(v1, &local_4c);
    sub_141b19050(v2->f0x98_32, ((void *)(v2->f0xa0_64)), local_4c); return;
}

struct class_14659e650 *class_1462fae00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146932be0));
}

void class_1462fae00::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462fae00_vtbl *)((void *)&g_1462fae00));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
