#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c237d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/task/ai_141f657f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_143c237d0(struct s_143c237d0_0 *a1, uint32_t a2, uint8_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_141f657f0_0 *v5;
    int32_t v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_68[64];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = sub_140350170(local_68);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)sub_144e3bfa0(v3);
    v5 = (struct s_141f657f0_0 *)sub_144e8f430(v4, *(uint32_u *)&g_1492d7a14);
    if (v5 == NULL) {
        return;
    }
    v6 = a5;
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    if (a4 < 0) {
        if (a4 == -2) {
            sub_145534890(local_68, &g_146789c40);
        }
    } else {
        sub_145534890(local_68, "%d", (uint32_t)a4);
    }
    v7 = a6;
    if (v6 < 0) {
        if (v6 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v6);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v6);
    }
    v8 = a7;
    if (v7 < 0) {
        if (v7 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v7);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v7);
    }
    v9 = a8;
    if (v8 < 0) {
        if (v8 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v8);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v8);
    }
    v10 = a9;
    if (v9 < 0) {
        if (v9 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v9);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v9);
    }
    v11 = a10;
    if (v10 < 0) {
        if (v10 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v10);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v10);
    }
    v12 = a11;
    if (v11 < 0) {
        if (v11 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v11);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v11);
    }
    if (v12 < 0) {
        if (v12 == -2) {
            if (*(uint8_t *)local_68 == 0) {
                sub_145534890(local_68, &g_146789c40);
            } else {
                sub_143c23d10(local_68, "%s-", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb);
            }
        }
    } else if (*(uint8_t *)local_68 == 0) {
        sub_145534890(local_68, "%d", (uint32_t)v12);
    } else {
        sub_143c23d10(local_68, "%s%d", a3 != 0 ? (uint64_t)&g_14678a350 : (uint64_t)&g_14678d1bb, (uint32_t)v12);
    }
    sub_141f657f0(v5, a2, local_68);
    return;
}

void *sub_143c23d10(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_14520fdf0(a1, 64, a2, shadow_2);
    return a1;
}
