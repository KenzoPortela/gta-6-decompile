#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a09a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457219a0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

int8_t sub_1426a09a0(uint64_t a1, void *a2)
{
    sub_1426a09e0(a2);
    return 1;
}

void sub_1426a09c0(void)
{
    sub_1426a09d0(); return;
}

void sub_1426a09d0(void)
{
    sub_1426a09e0("platform:/data/events"); return;
}

void sub_1426a09e0(void *a1)
{
    uint8_t local_88[127];

    sub_1426a0a30();
    sub_1457219f0();
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[120] = 0;
    *(uint32_u *)&local_88[123] = 0;
    sub_145721a00(a1, local_88);
    sub_140ef8970(*(uint64_u *)&g_1492c7410); return;
}

void sub_1426a0a30(void)
{
    uint64_t v1, v2, v7, v9, v11;
    struct s_1426a0a30_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;
    struct s_14591efb0_0 *v13;

    if (*(uint16_u *)&g_1477b15d8 != 0) {
        v1 = 0;
        do {
            v2 = *(uint64_u *)(*(uint64_u *)&g_1477b15d0 + (v1 << 4) + 8);
            if (v2 == 0) goto continue_b7;
            v3 = *(ptr_u *)&g_1477b15c0;
            v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
            v6 = (v5 & 0x7f000000) != 0 ? v5 : (v4 & 0xffffff) | 0x1000000;
            v7 = v3->f0x20_64;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v6 & 0xffffff;
            v10 = v6 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0xffffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v7 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_1477b15d8);
    }
    v13 = *(ptr_u *)&g_1477b15c0;
    *(uint16_u *)&g_1477b15d8 = 0;
    *(uint8_t *)&g_1477b15c8 = 1;
    if (v13 != NULL) {
        sub_14591efb0(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    *(uint64_u *)&g_1477b15c0 = 0;
    return;
}
