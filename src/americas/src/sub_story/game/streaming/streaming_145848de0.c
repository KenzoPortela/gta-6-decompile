#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d5b0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_145848de0(struct s_145848e10_1 *a1, struct class_1463d8f90 *a2)
{
    return sub_145848e10(sub_141b1d520(), a1, a2);
}

uint64_t sub_145848e10(struct s_145848e10_0 *a1, struct s_145848e10_1 *a2, struct class_1463d8f90 *a3)
{
    struct s_145848e10_32 *v1;
    uint16_t v2;
    uint64_t v3;
    void *v4;
    uint64_t local_30;
    uint32_t local_24;

    v1 = (struct s_145848e10_32 *)sub_140504440(a1->f0x20_64, a1->f0x28_32, a2->f0x8_32);
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145848e10_32 *)sub_1411c5f00(a2, 0xc6fbf133);
    local_30 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_141b1d5b0(v1, a3);
        v2 = a1->f0x18_16;
        if (v2 == a1->f0x1a_16) {
            sub_14582c260((void *)a1 + 16, (uint64_t)v2 + 16, v2);
            v3 = a1->f0x18_16;
        } else {
            v3 = v2;
        }
        v4 = (void *)a1->f0x10_64;
        a1->f0x18_16 = v3 + 1;
        *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = v1;
        local_24 = *(uint32_u *)(v1->f0x10_64 + 8);
        v1 = (struct s_145848e10_32 *)sub_14133add0((void *)a1 + 32, &local_24, &local_30);
    }
    return (uint64_t)v1;
}
