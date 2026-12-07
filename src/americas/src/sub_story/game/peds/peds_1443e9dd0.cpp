#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443e9dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de430.h"

int8_t class_14661f390::vf4()
{
    uint32_t v1;
    struct s_1443e9dd0_32 *v2;
    struct s_1443e9dd0_35 *v3;
    struct s_1443e9dd0_33 *v4;
    struct s_1443e9dd0_34 *v5;

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v2 != NULL) {
            return (int32_t)v2->f0x194_32 > 1;
        }
        break;
    case 1:
        v3 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v3 != NULL) {
            return (int32_t)v3->f0x194_32 > 0;
        }
        break;
    case 2:
        v4 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v4 != NULL) {
            return v4->f0x194_32 == 1;
        }
        break;
    case 3:
        v5 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v5 != NULL) {
            return (int32_t)v5->f0x194_32 < 2;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}
