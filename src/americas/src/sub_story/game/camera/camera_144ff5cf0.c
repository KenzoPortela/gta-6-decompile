#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_144ff5cf0(struct s_144ff5cf0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    a1->f0x348_32 = a2;
    v1 = sub_144d9d7a0((uint16_t)a2, a2 >> 16);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x7c_32;
        if ((v2 & 0x2004018) != 0) {
            v1 = v2;
        } else {
            v3 = (v2 & 0xfdffbfe4) + 1;
            a1->f0x7c_32 = v3;
            v1 = v3;
        }
    }
    return v1;
}
