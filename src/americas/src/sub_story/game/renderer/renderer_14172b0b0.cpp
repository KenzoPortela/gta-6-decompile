#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/script/script_140810270.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t class_1465e8780::vf7(uint32_t a2)
{
    return sub_14172b0c0(((struct class_1465e86d0 *)(((char *)((void *)this)) + 592)), a2);
}

uint64_t sub_14172b0c0(struct s_14172b0c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct class_1465eac10 *v4;
    void *v5;

    v1 = (uint64_t)a2 * 48;
    v2 = a1->f0x10_64 + v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        return v3;
    }
    v4 = (struct class_1465eac10 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee278)));
    if (v4 == NULL) {
        v4 = (struct class_1465eac10 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 224, 16);
        if (v4 != NULL) {
            ((struct class_1465eac10 *)(v4))->ctor();
        }
    } else {
        ((struct class_1465eac10 *)(v4))->ctor();
    }
    v5 = *(ptr_u *)v2;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    *(ptr_u *)v2 = v4;
    return *(uint64_u *)(a1->f0x10_64 + v1 + 8);
}
