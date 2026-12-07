#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79b60.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cd70.h"

void sub_141f79b60(struct s_141f79b60_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    void *v4;

    if (a1->f0x90_64 != 0) {
        v1 = a1->f0xe0_32;
        v2 = (uint32_t)sub_140a9cef0();
        v3 = (uint8_t)(v2 << 4) & 0x1f;
        a1->f0xe0_32 = shl32(v2 & 0xffff, v3) | (~shl32(0xffff, v3) & v1);
        v4 = (void *)a1->f0x90_64;
        if (v4 != NULL) {
            memcpy(v4, a1->f0x78_64, a1->f0x84_32 * a1->f0x80_32); return;
        }
    }
    return;
}
