#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141286220.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/streaming/streaming_1412862c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"

void class_146703e10::sub_141286220(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141286220_32 *v1;
    struct class_14633ab50 *v2;
    struct class_14633aab0 *v3;
    void *v4;
    uint128_t v5, v6, v7;

    v1 = (struct s_141286220_32 *)this->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)(v1->f0xd0_32 << 7) < 33554432) {
        return;
    }
    v2 = (struct class_14633ab50 *)sub_145228df0((struct class_1466cb1e0 *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_14633aab0 *)v2->f0x50_64;
    if (v3 == NULL || (v3->f0x22c_8 & 2) == 0) {
        return;
    }
    v4 = (void *)v1->f0x4c0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = sub_1452cb6a0(v1);
        v7 = VCALL(v4, 4)(v4);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v5 = insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v6)), 0, 32);
    }
    this->sub_1412862c0(v5, a3, a4);
    this->f0x1d0_16 = 3;
    return;
}
