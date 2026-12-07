#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14513fd60.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_144ce7370.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int32_t sub_14513fd60(struct s_14513fd70_0 *a1, void *a2)
{
    return sub_14513fd70(a1, a2);
}

int32_t sub_14513fd70(struct s_14513fd70_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v8;
    uint32_t v3, v7;
    struct s_14513fd70_32 *v4;
    struct s_14513fd70_33 *v5;
    struct s_14513fd70_34 *v6;

    v1 = sub_140274950(a1);
    v2 = (rbx & 0xffffffffffffff00) | 3;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14513fd70_32 *)sub_14501d140(v3);
    if ((v4 != NULL && v4->f0x33_8 != 0) || (a1->f0xe8_32 & 0x380000) == 0x180000 || (*(uint8_t *)a2 & 0xb) != 0) {
        return v2;
    }
    v5 = (struct s_14513fd70_33 *)sub_144e371c0(v3);
    if (v5 == NULL || (int8_t)v5->f0x63_8 >= 0) {
        v6 = (struct s_14513fd70_34 *)sub_144fdf400(v3);
        if (v6 != NULL) {
            v7 = v6->f0xdb0_32;
            if (v7 != 0) {
                v8 = sub_144f982f0(v7);
                v2 = (rbx & 0xffffffffffffff00) | 4;
                if ((uint8_t)v8 != 0) {
                    return v2;
                }
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | 2;
    }
    return v2;
}
