#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/network/network_14553e600.h"

void sub_141a3f7f0(void)
{
    struct s_141a3f7f0_32 *v1;

    v1 = (struct s_141a3f7f0_32 *)sub_14553e600();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141a3f8a0(v1->f0x0_32, v1->f0x4_32);
        sub_141a3f830(v1->f0x8_32, v1->f0xc_32); return;
    }
    return;
}

void sub_141a3f830(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    bool v2, v5;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v3) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    *(uint32_u *)&g_147450d60 = a1;
    *(uint32_u *)&g_147450d64 = a2;
    *(uint32_u *)&g_147450d50 = 0;
    return;
}

uint64_t sub_141a3f8a0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    bool v2, v5;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v3) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    *(uint32_u *)&g_147450d54 = a1;
    *(uint32_u *)&g_147450d58 = a2;
    if (a1 != 0) {
        *(uint32_u *)&g_147450d5c = a1;
    }
    *(uint32_u *)&g_147450d50 = 0;
    return *(uint64_u *)local_8;
}
