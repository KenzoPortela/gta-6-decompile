#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/task/ai_142307480.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f380.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bf40.h"

void class_1461bcd90::vf16(void *a2)
{
    uint16_t v1;

    if ((uint64_t)this + 392 != (uint64_t)a2) {
        return;
    }
    if (this->f0x18a_8 != 0) {
        this->sub_141a34700(); return;
    }
    v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 328);
    if (__builtin_expect(!!((uint8_t)sub_144f82050(v1) != 0), 0)) {
        if ((uint8_t)sub_14530e200(v1) != 0) {
            this->sub_141a34700(); return;
        }
    }
    this->f0x18b_8 = 1;
    return;
}

void class_1461b3b00::vf19(uint8_t a2)
{
    struct s_140597ea0_1 *v1;
    uint64_t v2;
    void *v3;
    uint16_t v4;

    if (__builtin_expect(!!(this->f0x174_8 == 1), 0)) {
        v1 = (struct s_140597ea0_1 *)this->f0x168_64;
        v2 = sub_14234f3e0(this->f0x160_32, v1);
        this->f0x170_8 = 0;
        if (a2 == 0) goto L_b12;
        if ((uint8_t)v2 != 0) {
            return;
        }
    } else {
        this->f0x170_8 = 0;
        if (a2 == 0) goto L_b12;
    }
    v3 = ((char *)((void *)this)) + 368;
    if (this->f0x175_8 != 0) {
        this->vt->vf20(this); return;
    }
    v4 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 328);
    if ((uint8_t)sub_144f82050(v4) != 0) {
        if ((uint8_t)sub_14530e200(v4) != 0) {
            this->vt->vf20(this); return;
        }
    }
    if (this->f0x176_8 != 1) {
        return;
    }
    *(uint8_t *)v3 = 1;
    return;
L_b12:
    if (this->f0x171_8 != 1) {
        if (this->f0x172_8 != 1) {
            return;
        }
    } else if (this->f0x173_8 != 1) {
        return;
    }
    sub_141a346c0(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 352))); return;
}

uint64_t class_1461b3b00::vf20()
{
    return ((uint64_t)(sub_141a34650(this)));
}

struct s_141601c10_0 *sub_141a34650(struct class_1461b3b00 *a1)
{
    struct s_141601e80_0 *v1;
    void *v2;
    uint8_t local_30[16];

    v1 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    v2 = ((char *)((void *)a1)) + 352;
    sub_141a346c0(((struct s_14148ff70_34 *)(v2)));
    sub_141601e80(v1, ((struct s_14148ff70_34 *)(local_30)), a1->f0x48_32, ((char *)((void *)a1)) + 80, 0);
    return (struct s_141601c10_0 *)sub_141601c10(((struct s_14148ff70_34 *)(v2)), ((struct s_140057970_32 *)(local_30)));
}

uint64_t sub_141a346c0(struct s_141a346c0_0 *a1)
{
    struct s_140597ea0_1 *v1;
    uint32_t v2;

    v2 = a1->f0x0_32;
    v1 = (struct s_140597ea0_1 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140597ea0(v2, v1) != 0), 0)) {
        sub_14580bf40(v1, v2);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141601e70)(a1)));
}

void class_1461bcd90::sub_141a34700()
{
    struct s_141601e80_0 *v1;
    void *v2;
    uint32_t local_34;
    uint8_t local_30[16];

    if (this->f0x3c_8 != 1) {
        return;
    }
    this->vt->vf20__purecall(this, &local_34);
    if (this->f0x189_8 == 0 && local_34 == 0) {
        return;
    }
    sub_141a346c0(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    if (local_34 != 0) {
        v1 = (struct s_141601e80_0 *)sub_141a347f0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
        v2 = ((char *)((void *)this)) + 352;
        if (__builtin_expect(!!(this->f0x180_64 != 0), 0)) {
            sub_142307480(this->f0x150_32, ((struct s_140597ea0_1 *)(this->f0x158_64)), ((struct s_1400095e0_35 *)(v2)));
        }
        sub_141601e80(v1, ((struct s_14148ff70_34 *)(local_30)), local_34, ((char *)((void *)this)) + 64, 0);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)), ((struct s_140057970_32 *)(local_30)));
        sub_141a34810(this->f0x150_32, ((struct s_140597ea0_1 *)(this->f0x158_64)), v2);
        this->vt->vf19(this);
    }
    return;
}
