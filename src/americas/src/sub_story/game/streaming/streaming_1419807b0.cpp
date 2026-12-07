#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419807b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141279a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141521ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980980.h"

struct class_14625e700 *class_14625e700::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    local_38 = *(uint128_t *)v1;
    ((struct class_14625e170 *)((struct class_14625e170 *)this))->ctor_2(a2, a3, a4, v3, ((uint64_t)(&local_38)), v2);
    this->vt = ((struct class_14625e700_vtbl *)((void *)&g_14625e700));
    this->f0x10_32 = 141;
    local_48 = *(uint128_t *)v1;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, a2, a3);
    this->f0x140_32 = (uint8_t)sub_141521f50(this) != 0 ? (uint32_t)179 : 128;
    return this;
}

struct class_14625e170 *class_14625e170::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7, v9;
    struct s_141980860_32 *v3;
    void *v6;
    struct s_141980860_33 *v8;
    uint128_t local_38;

    v1 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14625e170_vtbl *)((void *)&g_14625e170));
    this->f0x130_32 = 0x1ffff;
    if (a4 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = a7;
    v6 = (void *)a6;
    this->f0x130_32 = v2;
    this->f0x134_32 = 0x1ffff;
    if (v1 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    this->f0x134_32 = v7;
    this->f0x138_8 = 0;
    this->f0x13c_32 = v5;
    this->f0x10_32 = 140;
    local_38 = *(uint128_t *)v6;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, a2, a3);
    if (a3 != NULL) {
        this->f0x138_8 = (uint8_t)sub_141980980(a3, a2);
    }
    return this;
}
