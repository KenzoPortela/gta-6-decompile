#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c81e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c8eea0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/scene/scene_1429695c0.h"
#include "americas/src/sub_story/game/script/script_144887670.h"
#include "americas/src/sub_story/game/system/system_144c81d90.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146701360::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_144c81f50(this); return;
    }
    return;
}

void class_146701360::vf42(void *a2, uint32_t a3)
{
    uint8_t v1;

    if (!(a3 == 8)) {
        if (a3 != 0) {
            return;
        }
        if (*(uint8_t *)(((char *)(a2)) + 80) == 1) {
            this->f0x98_8 = 0;
            sub_144c81ef0(this); return;
        }
        v1 = *(uint8_t *)(((char *)(a2)) + 81);
        this->f0x98_8 = v1;
        if (v1 == 0) {
            sub_144c81ef0(this); return;
        }
    } else {
        if (this->f0x98_8 == 1) {
            sub_144c81ef0(this); return;
        }
    }
    return;
}

uint64_t class_146701360::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_140a21bd0)(((char *)((void *)this)) + 80, __noarg);
}

uint64_t sub_144c81ef0(struct class_146701360 *a1)
{
    void *v1;
    struct s_144c81ef0_33 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
    v2 = (struct s_144c81ef0_33 *)sub_144eae890(*(uint32_u *)(local_18 + 272));
    if (v2 != NULL) {
        v2 = (struct s_144c81ef0_33 *)sub_144e726b0(v2->f0x9c_32);
        if (v2 != NULL) {
            *(uint8_t *)(((char *)((void *)v2)) + 852) = 0;
        }
    }
    return (uint64_t)v2;
}

__regs_t sub_144c81f50(struct class_146701360 *a1)
{
    void *v1, *v7;
    uint64_t v2;
    uint128_t v3;
    struct s_144c81f50_32 *v4;
    struct s_144c81f50_33 *v5;
    struct s_144c81f50_34 *v6;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = ((int8_t (*)(FD_ANYARGS))sub_14503fa60)(v1, 2,   &v3);
    if ((uint8_t)v2 == 0) {
        v4 = NULL;
    } else {
        ((void * (*)(FD_ANYARGS))sub_145100600)(v1, &local_20,   &v3);
        v4 = (struct s_144c81f50_32 *)local_20;
    }
    if ((v4->f0x438_8 & 0x10) != 0) {
        sub_144887670(v4, 0, 1, 0);
    }
    v5 = (struct s_144c81f50_33 *)sub_144eae890(v4->f0x110_32);
    if (v5 != NULL) {
        v6 = (struct s_144c81f50_34 *)a1->f0x8_64;
        v7 = (void *)sub_140c8eea0(v6->f0x38_32);
        if (v7 == NULL) {
            v5 = (struct s_144c81f50_33 *)v7;
        } else {
            v5 = (struct s_144c81f50_33 *)sub_144e726b0(v5->f0x9c_32);
            if (v5 != NULL) {
                *(uint8_t *)(((char *)((void *)v5)) + 852) = 1;
                return __tailcall(sub_1429695c0(((struct s_1429695c0_0 *)(v5)), v7, v6->f0x3c_32));
            }
        }
    }
    return __regs(  (uint64_t)v5,   v3);
}
