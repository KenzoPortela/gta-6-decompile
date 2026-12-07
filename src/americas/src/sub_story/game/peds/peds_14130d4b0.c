#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_14130d510.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t sub_14130d4b0(uint32_t a1, void *a2)
{
    struct s_14130d4b0_32 *v1;

    v1 = (struct s_14130d4b0_32 *)sub_1450e1520(a1);
    if (__builtin_expect(!!(a2 == NULL || v1 == NULL), 0)) {
        return (uint64_t)&g_14abb6900;
    }
    return sub_14130d4f0(v1->f0x17c_32, v1->f0x180_64, a2);
}

uint64_t sub_14130d4f0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_14130d510(a1, a2, a3);
    return v1 == 0 ? (uint64_t)&g_14abb6900 : v1;
}
