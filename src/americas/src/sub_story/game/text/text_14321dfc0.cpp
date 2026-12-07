#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14321dfc0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"

struct class_1463d8fe0 *class_1463d8fe0::ctor(struct s_14321dfc0_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1463d8fe0_vtbl *)((void *)&g_1463d8fe0));
    this->f0x2d0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_64 = 0;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 752)));
    this->f0x30c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_64 = 0;
    this->f0x330_8 = this->f0x330_8 & 0xf8;
    v1 = *(uint32_u *)(this->f0x2d0_64 + 396);
    if (v1 != 0) {
        v2 = (void *)sub_1411c5ea0(v1, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
        if (v2 != NULL) {
            this->f0x2e0_64 = sub_1411c5f00(v2, 0x74ab6150);
        }
    }
    v3 = *(uint32_u *)(this->f0x2d0_64 + 392);
    if (v3 != 0) {
        v4 = (void *)sub_1411c5ea0(v3, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
        if (v4 != NULL) {
            this->f0x2e8_64 = sub_1411c5f00(v4, 0xb442603d);
        }
    }
    return this;
}
