#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517dd80.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"

void sub_14517dd80(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14927f8ec;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1402adb90(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
