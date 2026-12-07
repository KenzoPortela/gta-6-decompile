#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac010.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

uint64_t class_14659fa50::vf37(void *a2, void *a3, struct s_1418ac010_3 *a4)
{
    struct s_1418ac010_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    void *v4, *v7, *v8;

    v1 = (struct s_1418ac010_32 *)a4->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 15) {
        return (uint64_t)v1;
    }
    switch ((uint64_t)v2) {
    case 0: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
        v3 = (int32_t)this->f0x430_32;
        v4 = (void *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 40) + v1->f0x10_64);
        return ((uint64_t)(memcpy(v4, a2, VCALL(a4, 4)(a4, v3))));
    case 1:
        v5 = v1->f0x10_64;
        v6 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40);
        v1 = (struct s_1418ac010_32 *)sub_144fb5bf0(a3, 0xffffffff);
        *(ptr_u *)(v6 + v5) = v1;
        break;
    case 2:
        v7 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
        *(uint64_u *)v7 = 0;
        return sub_140c1b970(v7, a3);
    case 3:
        v8 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), 0, 0);
        return ((uint64_t)(sub_14079e350(((struct s_140008d40_0 *)(v8)), a3)));
    case 4: case 5: case 6:
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
}
