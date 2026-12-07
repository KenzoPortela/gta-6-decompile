#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b3f20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

uint64_t sub_1419b3f20(uint32_t a1)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5, *v8;
    uint64_t v7;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14abcc538;
        v4 = v1;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == a1) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b6;
            }
            v4 = v6;
        }
        v2 = *(uint32_u *)(v5 + 4) & 0x3fffff;
    }
L_b6:
    v7 = sub_140a54d90();
    if (v7 != 0) {
        v8 = (void *)sub_140a54d90();
        v7 = VCALL(v8, 21)(v8, 55, v2 != 0x3fffff ? v2 : 0xffffffff, 0, 1);
    }
    return v7;
}
