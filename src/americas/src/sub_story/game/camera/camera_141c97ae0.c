#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"

void sub_141c97ae0(struct s_141c97ae0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint32_t)a2 == -1) {
        a1->f0x70_64 = 0xffffffffffffffff;
        a1->f0x78_32 = 0xffffffff;
        return;
    }
    v1 = a1->f0x70_32;
    v2 = a1->f0x78_32;
    a1->f0x74_32 = v1;
    if (((uint32_t)a2 & 0xfffffffe) != 2 || v2 != -1) {
        if ((uint32_t)(a2 - 4) <= 0xfffffffd) {
            a1->f0x78_32 = 0xffffffff;
            a1->f0x70_32 = a2;
            return;
        }
    } else {
        a1->f0x78_32 = v1;
    }
    if ((uint32_t)a2 != 3) {
        a1->f0x70_32 = a2;
        return;
    }
    a1->f0x84_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x70_32 = a2;
    return;
}
