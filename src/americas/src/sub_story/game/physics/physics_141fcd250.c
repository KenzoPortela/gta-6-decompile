#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcd250.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"

int8_t sub_141fcd250(void)
{
    uint32_t v1;
    struct s_141fcd250_32 *v2;
    uint64_t v3, v4, v5, v6, v7;
    void *v8, *v9;

    v1 = *(uint32_u *)&g_1498f6ae4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1498f6af0;
        v3 = v1 < 4 ? v1 : 4;
        v4 = sub_140b961d0(v2->f0x70_32);
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if (v4 == 0 || (int32_t)v2->f0x74_32 < 0) {
            return v5;
        }
        v6 = v3 - 1;
        v7 = 0;
        v8 = (void *)v2 + 404;
        for (;;) {
            if (__builtin_expect(!!(v6 == v7), 1)) {
                v7 = v3;
                break;
            }
            v5 = sub_140b961d0(*(uint32_u *)(v8 - 4));
            v7 = v7 + 1;
            if (v5 == 0) break;
            v9 = v8 + 288;
            if (*(int32_u *)v8 < 0) break;
            v8 = v9;
        }
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v7 < v3);
    } else {
        v5 = 0;
    }
    return v5;
}
