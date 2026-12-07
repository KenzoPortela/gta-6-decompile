#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/physics/physics_1442ba840.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

uint64_t class_1465cf1b0::vf15()
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v5;
    struct s_140cb1ce0_33 *v3;
    struct s_140cb1ce0_35 *v4;
    uint64_t v6;
    struct s_1455ba040_0 *v7;
    uint8_t local_11;

    sub_140cb1dc0(this);
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 32)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 56)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 80)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 104)));
    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_140cb1ce0_33 *)sub_144d9f7c0(v2);
    if (this->f0x140_32 != 0) {
        if (v3 != NULL) {
            v4 = (struct s_140cb1ce0_35 *)v3->f0x1eb0_64;
            if (v4 != NULL) {
                v4->f0x493_8 = 1;
            }
        }
    }
    v5 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v6 = sub_144e6ea40(v5);
    if (v6 != 0) {
        v7 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v6)));
        local_11 = 255;
        v6 = sub_140ac7480(v7, 0xe2cfe47f, ((uint64_t)(sub_1442ba840)), this, ((uint64_t)(&local_11)));
    }
    if (this->f0xac_32 == 1) {
        return sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 152)));
    }
    return v6;
}

void sub_140cb1dc0(struct class_1465cf1b0 *a1)
{
    void *v1;
    uint8_t local_9;

    if (a1->f0x94_32 == 1) {
        v1 = ((char *)((void *)a1)) + 128;
        local_9 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(&local_9)));
        sub_145436af0(((struct class_146400d50 *)(v1))); return;
    }
    return;
}
