#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141616af0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"

uint64_t sub_141616af0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v7;
    uint8_t v4;
    uint16_t v6;

    v1 = a1;
    v2 = v1 * 24 + *(uint64_u *)&g_1475289b0;
    if (__builtin_expect(!!(a2 != -1), 0)) {
        *(uint32_u *)(v2 + 12) = a2;
        v3 = (void *)(v2 + 20);
        v4 = (*(uint8_t *)v3 & 0xf9) | 2;
        *(uint8_t *)v3 = v4;
        v5 = (v1 & 0xffffffffffffff00) | v4;
    } else {
        v6 = ((uint16_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88))(*(uint64_u *)&g_147528a10);
        v5 = sub_141616b50(a1, v6);
        v7 = (void *)(v2 + 20);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
    }
    return v5;
}

uint64_t sub_141616b50(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v7;
    void *v4, *v8;

    v1 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v1 << 5) + 8) + ((uint64_t)*(uint32_u *)(v1 + 4) << 6);
    v3 = *(uint32_u *)(v2 + 20);
    if (v3 == 0) {
        return v3;
    }
    v4 = *(ptr_u *)(v2 + 24);
    v5 = (uint64_t)v3 << 5;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = v4 + v6;
        if (*(uint32_u *)(v8 + 20) <= a2 && *(uint32_u *)(v8 + 24) > a2) break;
        v6 = v6 + 32;
        if (v5 == v6) {
            return v5;
        }
        v7 = v7 + 1;
    }
    *(uint32_u *)(v1 + 12) = v7;
    return v5;
}
