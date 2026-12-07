#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142067bf0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

uint64_t sub_142067bf0(void)
{
    struct s_142067bf0_32 *v1;

    v1 = (struct s_142067bf0_32 *)sub_140494d20(&g_14ab468c0, 0x808aa4c7);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_142067bf0_32 *)v1->f0x8_64;
    }
    return (uint64_t)v1;
}
