#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

int32_t sub_140117f00(struct s_142c064c0_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (__builtin_expect(!!(v7 != 0x3fffff), 1)) {
            return sub_142c064c0(a1, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7, a3, a4, a5);
        }
    }
    return 0;
}
