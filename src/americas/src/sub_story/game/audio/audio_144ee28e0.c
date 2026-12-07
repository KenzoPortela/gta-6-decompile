#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee28e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_144ee28e0(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct class_1461883a0 *v4;

    v1 = a2;
    if (__builtin_expect(!!(*(uint64_u *)&g_14840db10 + v1 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800), 0)) {
        v2 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
        *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_148420808;
    v5 = (uint64_t)v4->vt->vf16;
    if (__builtin_expect(!!(v5 != (uint64_t)class_1461883a0__vf16), 0)) {
        v6 = ((fn_t)v5)(v4, class_1461883a0__vf16);
    } else {
        v6 = ((uint64_t (*)(FD_ANYARGS))class_1461883a0__vf16)(v4, 96);
    }
    if (__builtin_expect(!!(v6 >= v1), 1)) {
        return v3;
    }
    v2 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
    *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
    return 0;
}

uint64_t class_1461883a0__vf16(struct class_1461883a0 *self)
{
    uint64_t v1;

    sub_140004b40(&g_1471bfa88);
    v1 = sub_144ee29a0((void *)self + 56);
    sub_144d9dab0(&g_1471bfa88);
    return v1;
}

uint64_t sub_144ee29a0(struct s_144ee29a0_0 *a1)
{
    uint64_t v1, v5, v7, v9, v10;
    uint32_t v2, v4, v8;
    void *v3, *v6;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)a1->f0x8_64;
        v4 = v2;
        v5 = 0;
        for (;;) {
            v6 = v3 + (uint64_t)v4 * 20;
            v7 = *(uint32_u *)(v6 + 16);
            v5 = v5 <= v7 ? v7 : v5;
            v8 = *(uint32_u *)(v6 + 8) & 0x3ffffff;
            if (v8 == 0) {
                v9 = a1->f0x40_64;
                v10 = v9 == 0 ? v5 : (v5 < v9 ? v5 : v9);
                a1->f0x50_64 = v10;
                return v10;
            }
            v4 = v8;
        }
    }
    v5 = 0;
    v9 = a1->f0x40_64;
    v10 = v9 == 0 ? v5 : (v5 < v9 ? v5 : v9);
    a1->f0x50_64 = v10;
    return v10;
}
