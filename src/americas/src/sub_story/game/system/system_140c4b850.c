#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4b850.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1416fdb90.h"

void sub_140c4b850(uint32_t a1)
{
    struct s_1416fdce0_0 *v1;

    v1 = (struct s_1416fdce0_0 *)sub_140c4b870(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c4b8c0(v1); return;
    }
    return;
}

void *sub_140c4b870(uint32_t a1)
{
    uint16_t v1;
    struct s_140c4b870_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 36) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x248_64 + v2->f0x240_64);
        }
    }
    return NULL;
}

void sub_140c4b8c0(struct s_1416fdce0_0 *a1)
{
    sub_1416fdce0(a1); return;
}
