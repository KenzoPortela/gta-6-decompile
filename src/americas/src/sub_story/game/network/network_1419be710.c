#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419be710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_1419be710(uint32_t a1, uint128_t a2, uint128_t a3)
{
    void *v1;
    struct s_1419be710_32 *v2;
    struct s_1452cda60_0 *v3;
    struct s_1452cda60_1 *v4;

    v1 = (void *)sub_14506c3d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1419be710_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0x86618e11);
        if (v2 != NULL) {
            v3 = (struct s_1452cda60_0 *)v2->f0x48_64;
            v4 = (struct s_1452cda60_1 *)sub_1452cda10(v2->f0x40_64);
            sub_1452cda60(v3, v4, 1, 1);
            sub_1419be7b0(v2, a2, a3); return;
        }
    }
    return;
}

void sub_1419be7b0(struct s_1419be7b0_0 *a1, float a2, float a3)
{
    a1->f0xdc_16 = 1;
    a1->f0xe0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xe4_32 = as_u32(a3);
    a1->f0xe8_32 = as_u32(a2);
    return;
}
