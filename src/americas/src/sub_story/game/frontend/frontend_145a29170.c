#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29170.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ce70.h"
#include "americas/src/sub_story/game/audio/audio_141cd3c80.h"

void sub_145a29170(void *a1, struct s_145a29180_1 *a2)
{
    sub_145a29180(a1 + 64, a2); return;
}

void sub_145a29180(struct s_145a29180_0 *a1, struct s_145a29180_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v6, v7;
    uint32_t v3;
    void *v5;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141cd3c80(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = v2 + 1;
    a1->f0x8_16 = v3;
    v4 = (uint64_t)(uint16_t)v2 * 104 + a1->f0x0_64;
    if (v4 == (uint64_t)a2) {
        return;
    }
    v5 = (void *)(v4 + 96);
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        ((fn_t)v6)((v4 + 15) & 0xfffffffffffffff0, v3);
    }
    v7 = a2->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((v4 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v4 + 80) = a2->f0x50_64;
    *(uint64_u *)(v4 + 88) = v7;
    *(uint64_u *)v5 = a2->f0x60_64;
    return;
}
