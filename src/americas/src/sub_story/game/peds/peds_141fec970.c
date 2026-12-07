#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fec970.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

int8_t sub_141fec970(struct s_141fec970_0 *a1, struct s_141fec970_1 *a2, struct s_141fec970_2 *a3, struct s_141fec970_3 *a4)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_98[56];
    uint128_t local_58;
    uint128_t local_48;

    sub_145118560(a1);
    if ((a2->f0x68_8 & 0x10) != 0) {
        if ((uint8_t)sub_141b52740(a4) != 0) {
            sub_144fde390(a4, local_98, 0);
            v1 = *(uint128_t *)&local_98[16];
            v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
            if (sub_144fde790(a4->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a4->f0x4c_8)   == 0) {
                local_58 = v3;
                sub_14060d1c0(local_98, &local_58);
            } else {
                local_48 = v3;
                sub_145430d40(local_98, sub_144fde790(a4->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a4->f0x4c_8), &local_48, 0);
            }
            *(uint128_t *)a1 = *(uint128_t *)local_98;
            a1->f0xd_64 = *(uint64_u *)&local_98[13];
            sub_1453c60b0((void *)a1 + 24, &local_98[24]);
            v4 = *(uint64_u *)&local_98[48];
            a1->f0x30_64 = v4;
            return 1;
        }
    }
    if ((uint8_t)sub_144fa4610(a3) == 0) {
        return 0;
    }
    a1->f0xd_64 = a3->f0xd_64;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    sub_1453c60b0((void *)a1 + 24, (void *)a3 + 24);
    v4 = a3->f0x30_64;
    a1->f0x30_64 = v4;
    return 1;
}
