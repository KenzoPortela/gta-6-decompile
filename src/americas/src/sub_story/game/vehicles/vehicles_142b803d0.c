#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142b803d0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t sub_142b803d0(struct s_142b803d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v7;
    struct s_142b803d0_32 *v5;
    struct s_142b803d0_33 *v6;
    uint64_t v8;
    uint32_t local_34;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x194_32;
    sub_140019da0(v1, &local_34);
    v2 = local_34;
    if (v2 == 0xa7c6fe59 || v2 == 0x402a95e0) {
        return 0;
    }
    if ((uint8_t)sub_140c75890(v2) != 0) {
        return 0;
    }
    if ((a1->f0x1e4_8 & 8) != 0) {
        return 1;
    }
    v3 = a1->f0x190_32;
    v4 = (uint32_t)sub_1452f70d0(v3, v1, 0, 0);
    if (v4 == 9 || v4 == 17) {
        return 1;
    }
    v5 = (struct s_142b803d0_32 *)sub_1452f7180(v1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142b803d0_33 *)v5->f0x10_64;
    v7 = v6->f0x348_32;
    if (((uint8_t)v7 & 0x10) != 0 || ((v7 & 0x800000) | (v6->f0x34c_32 & 0x20)) != 0) {
        v8 = 1;
    } else {
        if ((uint32_t)sub_1452f70d0(v3, v1, 0, 0) != 3) {
            return 0;
        }
        v8 = 0;
    }
    *(uint8_t *)a2 = 1;
    return (v8 & 0xffffffffffffff00) | 1;
}
