#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142514410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"

uint64_t sub_142514410(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142514410_32 *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_147c26048;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c26040;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x8_32 == a1) {
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return 0;
}
