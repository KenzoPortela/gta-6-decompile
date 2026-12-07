#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c5a70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/physics/physics_141fdef90.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"

void sub_1453c5a70(void)
{
    uint32_t v1, v2, v6;
    void *v3, *v7;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14abbef44;
    if (*(uint32_u *)&g_14a024220 != v1 || *(uint32_u *)&g_14a024224 != v1) {
        return;
    }
    v2 = *(uint32_u *)&g_14a020ec4;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14a020ec8;
    v4 = 0;
    v5 = 0;
    v6 = v2;
    do {
        v7 = v3 + v4;
        if (__builtin_expect(!!((uint8_t)sub_1453c5af0(*(uint64_u *)(v7 + 8), *(uint32_u *)(v7 + 28)) != 0), 0)) {
            sub_1453c5b00(v7);
            v6 = *(uint32_u *)&g_14a020ec4;
            v3 = *(ptr_u *)&g_14a020ec8;
        }
        v5 = v5 + 1;
        v4 = v4 + 48;
    } while (v5 < v6);
    return;
}

int8_t sub_1453c5af0(uint64_t a1, uint32_t a2)
{
    return (a2 != 0) & (a1 != 0);
}

void sub_1453c5b00(struct s_1453c5b00_0 *a1)
{
    int32_t v1, v4, v6, v8;
    void *v2;
    uint64_t v3, v5, v7, v9, v10;
    uint8_t local_98[40];
    uint8_t local_70[64];

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + 1;
            v6 = v4 + *(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 0xe170);
            v3 = v5;
            v4 = v6;
        } while (v1 != v3);
        if (__builtin_expect(!!(v6 >= *(uint8_t *)(a1->f0x10_64 + 32)), 1)) {
            return;
        }
        *(uint32_u *)&local_98[32] = 16;
        v7 = 0;
        v8 = 0;
        do {
            if (((v8 < 16) & (uint8_t)sub_1453c5bf0(*(uint64_u *)(v2 + (v7 << 3)))) == 1) {
                *(uint32_u *)(local_98 + ((uint64_t)v8 << 2) + 40) = v7;
                v8 = v8 + 1;
            }
            v7 = v7 + 1;
        } while (v1 != v7);
        *(uint32_u *)&local_98[36] = v8;
        if (v8 == 0) {
            return;
        }
        v9 = v8;
        sub_140790350(local_70, local_70 + (v9 << 2), v9, a1);
        if (*(uint32_u *)&local_98[36] == 0) {
            return;
        }
        v10 = 0;
        for (;;) {
            if (__builtin_expect(!!((uint8_t)sub_14078f660(*(uint64_u *)(a1->f0x20_64 + ((uint64_t)*(uint32_u *)(local_98 + (v10 << 2) + 40) << 3))) != 0), 1)) {
                return;
            }
            v10 = v10 + 1;
            if (v10 >= *(uint32_u *)&local_98[36]) {
                return;
            }
        }
    }
    return;
}

int8_t sub_1453c5bf0(struct s_1453c5bf0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1453c5c10(a1);
    return (uint8_t)v1 & (a1->f0xe088_32 != 0);
}

int32_t sub_1453c5c10(struct s_1453c5c10_0 *a1)
{
    uint32_t v1;

    if (a1->f0x28_64 == 0 || a1->f0x48_32 != 0) {
        v1 = 0;
    } else if (a1->f0xe154_8 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xe164_32 < *(uint8_t *)(a1->f0x10_64 + 104);
    }
    return v1;
}
