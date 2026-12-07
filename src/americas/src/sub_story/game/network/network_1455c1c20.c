#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1c20.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"

void sub_1455c1c20(void)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v5, v9, v10, v12, v13, v14;
    void *v3, *v4, *v11;
    uint8_t v7, v16;
    bool v15;

    v1 = *(uint32_u *)&g_148fef37c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_148fef360;
        v2 = 0;
        while ((*(uint8_t *)(v3 + v2) & 1) == 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v2 == v1), 0)) {
        return;
    }
    v4 = *(ptr_u *)&g_148fef360;
    v5 = (uint32_t)v2;
    v6 = v1 - 1;
    v7 = *(uint8_t *)(v4 + v5);
    for (;;) {
        v8 = *(uint32_u *)&g_148fef378;
        v9 = *(uint64_u *)&g_148fef368;
        v10 = (v8 * (uint32_t)v2 + v9) & -(uint64_t)(v7 & 1);
        if (v10 != 0) {
            v11 = v4 + (uint32_t)((int64_t)(v10 - v9) / v8);
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
            v12 = (uint32_t)((int64_t)(v10 - *(uint64_u *)&g_148fef368) / *(uint32_u *)&g_148fef378) & 0x1ffff;
            v13 = *(uint64_u *)&g_148fef370;
            for (;;) {
                *(uint32_u *)v10 = (uint32_t)v13 & 0x1ffff;
                v14 = atomic_cas64((uint64_t)&g_148fef370, v13, ((v13 & 0xfffffffc00000000) | 0x3fffe0000) + (((v13 + 0x3fffe0000) & 0x3fffe0000) | v12) + 0x20000);
                v15 = v13 == v14;
                if (v13 != v14) {
                    v13 = v15 ? v13 : v14;
                } else {
                    break;
                }
            }
            v4 = *(ptr_u *)&g_148fef360;
        }
        do {
            if (v6 == (uint32_t)v2) {
                return;
            }
            v2 = (uint32_t)v2 + 1;
            v16 = *(uint8_t *)(v4 + v2);
        } while ((v16 & 1) == 0);
        v7 = v16;
    }
}
