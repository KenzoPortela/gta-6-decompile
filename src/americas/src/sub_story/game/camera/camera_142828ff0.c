#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142828ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/network/network_140d54f30.h"

void sub_142828ff0(struct s_142828ff0_0 *a1, void *a2, uint128_t a3, struct s_142828ff0_3 *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_38;

    if (*(uint8_t *)a1->f0x20_64 == 0) {
        v1 = sub_140313300(*(uint32_u *)a2);
        if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
            if ((uint8_t)v1 == 0) {
                sub_140b2cb00(*(uint32_u *)a2, 0, 0, 1.0f, 0);
                if (*(uint8_t *)a1->f0x18_64 == 0) {
                    a4->f0x4_32 = 0x41490fdb;
                    a4->f0x10_16 = 257;
                    a4->f0xc_32 = *(uint32_u *)a1->f0x8_64;
                    *(uint128_t *)((void *)a4 + 32) = *(uint128_t *)a1->f0x10_64;
                    sub_140b2c7d0(a4);
                }
            }
            sub_140b2b210(*(uint32_u *)a2, a3, 0);
        } else if ((uint8_t)v1 != 0) {
            sub_140b2c820(*(uint32_u *)a2, 0);
        }
    }
    if ((uint8_t)sub_140313300(*(uint32_u *)a2) == 0) {
        if ((uint8_t)sub_140d54f30(*(uint32_u *)a2) == 0) {
            return;
        }
    }
    v2 = (void *)a1->f0x18_64;
    if (*(uint8_t *)v2 != 1) {
        *(uint128_t *)((void *)a4 + 32) = *(uint128_t *)a1->f0x10_64;
        a4->f0xc_32 = *(uint32_u *)a1->f0x8_64;
        a4->f0x8_32 = *(uint32_u *)a1->f0x0_64;
        a4->f0x0_32 = *(uint32_u *)a2;
        sub_140b2b510(a4); return;
    }
    v3 = *(uint32_u *)v2;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_38 = *(uint128_t *)a1->f0x10_64;
    sub_140b2bdb0(*(uint32_u *)a2, &local_38, v4, 0, 0, v3);
    return;
}
