#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f7660.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/task/ai_145226f60.h"

void sub_1418f7660(uint32_t a1, uint64_t a2, uint32_t a3, struct class_146514d80 *a4)
{
    uint64_t v1, v3, v4;
    struct s_1418f7660_32 *v2;
    void *v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        if ((uint8_t)sub_145226f60(v2->f0x9a_16, 128) == 0) goto continue_b8;
        if (v2->f0x14_32 == 0) goto continue_b8;
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + (v3 << 3) + 24;
            v5 = *(ptr_u *)v4;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5)   == 7) {
                if ((uint8_t)sub_1438a67a0(a4, a3, *(uint64_u *)v4) != 0) {
                    return;
                }
            }
            v3 = v3 + 1;
        } while (v3 < v2->f0x14_32);
    continue_b8:
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}
