#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a23240.h"
#include "americas/src/sub_story/game/streaming/streaming_1400058e0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a23240(struct s_141a23240_0 *a1)
{
    uint32_t v1, v3;
    uint32_t v2;
    void *v4;
    uint64_t v5;

    v1 = atomic_add32((uint64_t)&g_14a95dde8, 1);
    v2 = v1 + 1;
    if (!((v1 == -1) | ((v2 < 0) ^ add_overflow_s32(v1, 1)))) {
        sub_1402a1be0(*(uint64_u *)&g_14a95ddf0, 1);
        v3 = atomic_add32((uint64_t)&g_14a95ddec, 0xffffffff);
    }
    if (__builtin_expect(!!((a1->f0x20bac_8 & 2) != 0), 1)) {
        return;
    }
    sub_1406cc2a0((void *)a1 + 0x20b50);
    if (a1->f0x1250_16 != 0) {
        v4 = (void *)a1 + 4042;
        v5 = 0;
        for (;;) {
            sub_141a232d0(*(uint64_u *)(v4 - 146), *(uint8_t *)v4);
            v5 = v5 + 1;
            v4 = v4 + 392;
            if (v5 >= a1->f0x1250_16) break;
        }
    }
    return;
}

void sub_141a232d0(uint64_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0 || a1 == 0), 0)) {
        return;
    }
    sub_144d9c130(a1); return;
}
