#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14233eab0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae800.h"
#include "americas/src/sub_story/game/audio/audio_1422dd890.h"
#include "americas/src/sub_story/game/peds/peds_14233e5e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461b65a0::vf16(void *a2)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)((void *)this)) + 352;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!((uint64_t)this + 360 != (uint64_t)a2), 1)) {
            return;
        }
        v2 = 0;
    }
    this->f0x175_8 = v2;
    sub_14233eae0(this); return;
}

void sub_14233eae0(struct class_1461b65a0 *a1)
{
    struct s_14233eae0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14233eae0_32 *)sub_1422af170(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x175_8 != 1), 0)) {
        if (a1->f0x3c_8 == 1) {
            v2 = v1->f0x190_64;
            if (v2 != 0) {
                if (v2 == a1->f0x168_64) {
                    return;
                }
                sub_14233eb70(a1); return;
            }
        }
        sub_140b84d20(((struct s_14050c330_0 *)(v1)), ((void *)(a1->f0x168_64))); return;
    }
    v3 = a1->f0x160_32;
    if (a1->f0x3c_8 == 1) {
        v4 = v1->f0x198_32;
        if (v4 != 0) {
            if (v4 != v3) {
                sub_14233eb70(a1); return;
            }
            return;
        }
    }
    sub_1422dd890(v1, v3); return;
}

uint64_t sub_14233eb70(struct class_1461b65a0 *a1)
{
    struct s_141601c10_0 *v1;
    struct s_141601e80_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_141601c10_0 *)sub_140597ea0(a1->f0x150_32, ((struct s_140597ea0_1 *)(a1->f0x158_64)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0 || (a1->f0x174_8 & 1) == 0), 1)) {
        sub_141a346c0(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 336)));
        v2 = (struct s_141601e80_0 *)sub_141a347f0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
        sub_141601e80(v2, ((struct s_14148ff70_34 *)(local_28)), a1->f0x170_32, ((char *)((void *)a1)) + 64, 0);
        v1 = (struct s_141601c10_0 *)sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 336)), ((struct s_140057970_32 *)(local_28)));
    }
    return (uint64_t)v1;
}
