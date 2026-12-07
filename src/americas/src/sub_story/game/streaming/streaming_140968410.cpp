#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

uint64_t class_14631cdd0::vf101(uint32_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)(uint16_t)a2 >> 10) << 3) + 9640) + (a2 & 0x3ff) * 48 + 32);
    v2 = (void *)sub_140968480(v1, 1);
    return sub_1409686d0(this, v2, VCALL(v2, 5)(v2, v1, a3), (uint16_t)a2);
}

uint64_t sub_140968480(void *a1, uint8_t a2)
{
    return sub_140968490(a1, a2);
}

uint64_t sub_140968490(void *a1, uint8_t a2)
{
    uint64_t v1, v4, v5, v6;
    uint8_t v2, v3, v7;
    uint32_t v8;
    uint8_t local_28[16];

    v1 = strlen(a1);
    v2 = *(uint8_t *)a1;
    v3 = v2;
    v4 = v1 < 15 ? v1 : 15;
    if (((v1 == 0) | (v2 == 58)) != 0) {
        v5 = (uint64_t)local_28;
    } else {
        v5 = (uint64_t)local_28;
        v6 = 1;
        for (;;) {
            *(uint8_t *)v5 = v3;
            v5 = v5 + 1;
            v7 = *(uint8_t *)(((char *)(a1)) + v6);
            v3 = v7;
            if (v7 == 58) break;
            if (v6 >= v4) break;
            v6 = v6 + 1;
        }
    }
    if (v3 == 58) {
        *(uint8_t *)v5 = 0;
        v8 = (uint32_t)sub_144fc2280(local_28, 0);
        if (v8 == 0xb37535d9) {
            return (uint64_t)&g_1478f6250;
        }
        if (v8 == 0x46b0fb26) {
            return (uint64_t)&g_1478f6888;
        }
        if (v8 == 0x5dccb711) {
            return (uint64_t)&g_1478f6880;
        }
    }
    if ((uint32_t)strncmp(a1, ((void *)("tcpip:")), 6) == 0) {
        return (uint64_t)&g_1478f6978;
    }
    if (sub_14003bd50(a1, ((void *)("globalroot"))) != 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("t:")), 2) == 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("\\\?\?\\T:")), 6) == 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("/\?\?/T:")), 6) == 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("\\\?\\T:")), 5) == 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("/\?/T:")), 5) == 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("g:")), 2) == 0) {
        sub_141d8e470();
        return (uint64_t)&g_1478f5e80;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("R:")), 2) == 0) {
        return (uint64_t)&g_1478f5eb0;
    }
    return sub_1428c8ec0(a1, a2);
}

uint64_t class_1462fc810::vf5(void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_118[256];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) != (uint64_t)local_118) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 5)(v2, local_118, a3);
    }
    return v1;
}

uint64_t sub_1409686d0(struct class_14631cdd0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc7fa0)));
    if (a3 == -1) {
        v1 = 0xffffffffffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
        return v1;
    }
    v2 = a1->f0x18_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = (void *)a1->f0x20_64;
    v4 = v3;
    v1 = 0;
    while (*(uint64_u *)v4 != -1) {
        v1 = v1 + 1;
        if (v2 == v1) {
            __trap("bp");
        }
        v4 = ((char *)(v4)) + 24;
    }
    *(uint64_u *)v4 = a3;
    v5 = ((char *)(v3)) + v1 * 24;
    *(ptr_u *)(((char *)(v5)) + 16) = a2;
    *(uint32_u *)(((char *)(v5)) + 8) = a4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
    return v1;
}
