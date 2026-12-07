#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258adc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"
#include "americas/src/sub_story/game/peds/peds_145a79c80.h"

struct class_1461fde60 *class_1461fde60::ctor(uint32_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_145a79c80_0 *v2;
    int32_t v3;

    v1 = a5;
    this->vt = ((struct class_1461fde60_vtbl *)((void *)&g_1461fde60));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_32 = 0;
    this->f0x50_64 = sub_1419ecd00();
    this->f0x58_32 = 5;
    this->f0x5c_8 = 0;
    this->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 94) = 0;
    this->f0x6d_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0xb0_32 = 0;
    this->f0xb4_32 = a2;
    this->f0xc0_8 = 0;
    this->f0xc1_8 = 0;
    this->f0xc8_64 = 0;
    sub_1451fb610(((char *)((void *)this)) + 208, a3);
    this->f0xd4_16 = 0;
    if (a4 == 0) {
        v2 = (struct s_145a79c80_0 *)sub_144f97130(6976);
        if (v2 != NULL) {
            sub_145a79c80(v2);
        }
        this->f0xb8_64 = (uint64_t)v2;
        this->f0xc0_8 = 1;
    } else {
        this->f0xb8_64 = a4;
    }
    if (v1 != 0) {
        this->sub_14258aef0();
    }
    v3 = this->f0xa8_32;
    this->f0xa8_32 = v3 + 1;
    *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v3 << 3) + 152) = ((char *)((void *)this)) + 72;
    return this;
}

void class_1461fde60::sub_14258aef0()
{
    uint32_t v1, v2, v4, v6, v7, v8, v10;
    void *v3, *v5, *v9;
    uint32_t local_28;
    uint32_t local_24;

    if (this->f0xc8_64 != 0) {
        return;
    }
    v1 = this->f0xb4_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 == -1) {
        return;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return;
    }
    v9 = ((char *)((void *)this)) + 208;
    v10 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v8;
    sub_144f16940(v9, &local_24);
    if ((~local_24 & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(v9) != 0) goto L_b10;
    }
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_28, v10);
    sub_144fefc40(v9, local_28, (__clobbered_r8 & 0xffffffffffff0000) | 30);
    sub_1459634c0(30);
L_b10:
    this->f0xc8_64 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v10);
    return;
}
