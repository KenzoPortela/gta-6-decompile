#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144488660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c3b0.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_144488660(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v9, v11;
    void *v2, *v4, *v10;
    uint64_t v8;
    uint8_t local_50[56];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_14448869c;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v6;
        if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14abcc4b8)), v7) == 0) break;
        v8 = ((uint64_t)(sub_14548f2d0(((struct class_14618c2a0 *)(((void * (*)(FD_ANYARGS))sub_140a54d90)(184))), 55, v6)));
        v9 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if (v8 != 0) {
            return v9;
        }
        ((struct class_14630a2a0 *)((struct class_14630a2a0 *)local_50))->ctor(v7);
        v10 = (void *)sub_140a54d90();
        VCALL(v10, 19)(v10, local_50, 0);
        return v9;
    continue_14448869c:
        v11 = *(uint32_u *)(((char *)(v4)) + 8);
        v3 = v11;
    } while (v3 != -1);
    return 0;
}
