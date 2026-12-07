#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfdce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/network/network_141df5ac0.h"
#include "americas/src/sub_story/game/physics/physics_141e10c10.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146399040 *class_146399040::vf0(uint32_t a2)
{
    struct s_145bfdce0_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb8));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146399040::ctor_2()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;

    this->vt = ((struct class_146399040_vtbl *)((void *)&g_146399040));
    this->f0x8_64 = (uint64_t)"pH";
    *(uint8_t *)&g_147efbe68 = *(uint8_t *)&g_147efbe68 - 1;
    v1 = (struct s_1452e2b10_0 *)this->f0x2ee8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x2ee0_16);
    }
    this->f0x2ee8_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x2ed8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x2ed0_16);
    }
    this->f0x2ed8_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x2eb0_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x2ea8_16);
    }
    this->f0x2eb0_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x2e90_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x2e88_16);
    }
    this->f0x2e90_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x2e70_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x2e68_16);
    }
    this->f0x2e70_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x2e50_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x2e48_16);
    }
    this->f0x2e50_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x2e30_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x2e28_16);
    }
    this->f0x2e30_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0x2e10_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0x2e08_16);
    }
    this->f0x2e10_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0x2df0_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0x2de8_16);
    }
    this->f0x2df0_64 = 0;
    v10 = (struct s_1452e2b10_0 *)this->f0x2dd0_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x2dc8_16);
    }
    this->f0x2dd0_64 = 0;
    v11 = (struct s_1452e2b10_0 *)this->f0x2db0_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, this->f0x2da8_16);
    }
    this->f0x2db0_64 = 0;
    v12 = (struct s_1452e2b10_0 *)this->f0x2d90_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, this->f0x2d88_16);
    }
    this->f0x2d90_64 = 0;
    v13 = (struct s_1452e2b10_0 *)this->f0x2d70_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, this->f0x2d68_16);
    }
    this->f0x2d70_64 = 0;
    v14 = (struct s_1452e2b10_0 *)this->f0x2d50_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x2d48_16);
    }
    this->f0x2d50_64 = 0;
    v15 = (struct s_1452e2b10_0 *)this->f0x2d30_64;
    if (v15 != NULL) {
        sub_1452e2b10(v15, this->f0x2d28_16);
    }
    this->f0x2d30_64 = 0;
    v16 = (struct s_1452e2b10_0 *)this->f0x2d10_64;
    if (v16 != NULL) {
        sub_1452e2b10(v16, this->f0x2d08_16);
    }
    this->f0x2d10_64 = 0;
    v17 = (struct s_1452e2b10_0 *)this->f0x2cf0_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, this->f0x2ce8_16);
    }
    this->f0x2cf0_64 = 0;
    v18 = (struct s_1452e2b10_0 *)this->f0x2cd0_64;
    if (v18 != NULL) {
        sub_1452e2b10(v18, this->f0x2cc8_16);
    }
    this->f0x2cd0_64 = 0;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->ctor(); return;
}
