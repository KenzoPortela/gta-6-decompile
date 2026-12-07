#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437477d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

struct class_1465006f0 *class_1465006f0::ctor(struct s_1437477d0_1 *a2, uint64_t a3)
{
    struct s_1437477d0_32 *v1;
    uint64_t v2, v6, v8;
    struct s_1437477d0_33 *v3;
    struct s_1437477d0_34 *v4;
    struct s_1437477d0_35 *v5;
    void *v7;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(13, a3, 0);
    this->vt = ((struct class_1465006f0_vtbl *)((void *)&g_1465006f0));
    this->f0x344_64 = 0;
    memset(((char *)((void *)this)) + 32, 0, 773);
    this->f0x34c_8 = this->f0x34c_8 & 0xfc;
    v1 = (struct s_1437477d0_32 *)a2->f0x10_64;
    if (v1->f0x18_16 == 0) {
        return this;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1437477d0_33 *)(*(ptr_u *)(v1->f0x10_64 + (v2 << 3))));
        v4 = (struct s_1437477d0_34 *)v3->f0x0_64;
        v5 = (struct s_1437477d0_35 *)v4->f0x0_64;
        v6 = sub_144f29860(v5, 0x4dadde1a, 3);
        if ((uint8_t)v6 == 0) {
            v6 = sub_144f29860(v5, 0x4dadde1a, 0);
            if ((uint8_t)v6 == 0) {
                v6 = sub_144f29860(v5, 0x4dadde1a, 1);
                if ((uint8_t)v6 == 0) goto continue_b6;
            }
        }
        v7 = (void *)v4->f0xc88_64;
        v8 = v5->f0x50_64 + ((uint32_t)(uint8_t)v6 << 4);
        this->f0x344_64 = *(uint64_u *)(*(uint64_u *)(v3->f0x8_64 + ((uint64_t)*(uint16_u *)(v8 - 8) << 3)) + *(uint16_u *)(((char *)(v7)) + (uint64_t)*(uint16_u *)v7 * 24 + (uint64_t)*(uint16_u *)(v8 - 6) * 24 + 12));
        v1 = (struct s_1437477d0_32 *)a2->f0x10_64;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1->f0x18_16);
    return this;
}

struct class_1465006f0 *class_1465006f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465006f0::vf2()
{
    uint8_t v1;
    int32_t v2, v3;
    float v4, v5, v7;
    uint64_t v6, v8, v9, v11, v12, v13;
    void *v10;

    v1 = this->f0x34c_8;
    if ((v1 & 2) == 0) {
        return;
    }
    v2 = (uint32_t)strlen(((char *)((void *)this)) + 804);
    v3 = v2 < 32 ? v2 : 32;
    this->f0x20_32 = v3;
    if ((v1 & 1) == 0) {
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        v4 = f32_fma(0.05f - *(float_u *)&g_148f05db8, (float)v3 * 0.5f, 0.5f);
        v5 = f32_fma(-0.5f, *(float_u *)&g_148f05dbc, 0.5f);
    }
    if (v2 != 0) {
        v6 = *(uint64_u *)&g_148f05db8;
        v7 = as_f32((uint32_t)v6) + -0.05f;
        v8 = v3 + (uint32_t)(v3 == 0);
        v9 = 0;
        v10 = ((char *)((void *)this)) + 44;
        do {
            v11 = sub_143747aa0(*(uint8_t *)(((char *)((void *)this)) + v9 + 804));
            v12 = this->f0x344_64;
            *(uint64_u *)(((char *)((void *)this)) + (v9 << 3) + 548) = v_fdiv32x4(v_sitof32x4(insert128((uint128_t)((uint32_t)v11 % f32_to_i32_trunc(as_f32((uint32_t)v12))), (uint32_t)v11 / f32_to_i32_trunc(as_f32((uint32_t)(v12 >> 32))), 32, 32)), (uint128_t)v12);
            v13 = v9 + 1;
            *(float_u *)(((char *)(v10)) - 8) = f32_fma(v7, (float)(int64_t)(uint64_t)(uint32_t)v9, v4);
            *(float_u *)(((char *)(v10)) - 4) = v5;
            *(uint64_u *)v10 = v6;
            v9 = v13;
            v10 = ((char *)(v10)) + 16;
        } while (v8 != v9);
    }
    sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
}

int32_t class_1465006f0__vf6(void)
{
    return 772;
}

int32_t sub_143747aa0(uint64_t a1)
{
    return (int32_t)(int8_t)((uint8_t)(a1 - 127) < 161 ? 0 : (uint32_t)(uint8_t)((uint8_t)a1 - 32));
}

struct class_1465006f0 *sub_143747ac0(uint64_t a1, struct s_1437477d0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_1465006f0 *v1;

    v1 = (struct class_1465006f0 *)sub_144f97130(848);
    if (v1 != NULL) {
        ((struct class_1465006f0 *)(v1))->ctor(a2, a4);
    }
    return v1;
}
