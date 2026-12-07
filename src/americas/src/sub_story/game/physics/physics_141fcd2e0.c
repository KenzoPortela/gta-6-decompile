#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcd2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"

int8_t sub_141fcd2e0(void)
{
    uint32_t v1;
    struct s_141fcd2e0_32 *v2;
    uint64_t v3, v4, v5, v6;
    void *v7, *v8;
    uint8_t v9;

    v1 = *(uint32_u *)&g_1498f6ae4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1498f6af0;
        v3 = v1 < 4 ? v1 : 4;
        v4 = sub_140b961d0(v2->f0x70_32);
        if (__builtin_expect(!!(v4 == 0 || (int32_t)v2->f0x74_32 <= -1), 1)) {
            v5 = v3 - 1;
            v6 = 0;
            v7 = (void *)v2 + 404;
            for (;;) {
                if (__builtin_expect(!!(v5 == v6), 1)) {
                    v6 = v3;
                    break;
                }
                v4 = sub_140b961d0(*(uint32_u *)(v7 - 4));
                v8 = v7 + 288;
                v6 = v6 + 1;
                if (__builtin_expect(!!(v4 == 0), 1)) {
                    v7 = v8;
                    continue;
                }
                if (*(int32_u *)v7 > -1) break;
                v7 = v8;
            }
            v9 = v6 < v3;
        } else {
            v9 = 1;
        }
    } else {
        v9 = 0;
    }
    return v9;
}
