#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b143f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14530.h"
#include "americas/src/sub_story/game/network/network_144e4baa0.h"

void sub_141b143f0(void)
{
    uint32_t v1, v3, v4, v5, v7, v12, v13;
    void *v2, *v11;
    uint64_t v6, v8, v9, v10;

    if (*(uint32_u *)&g_14ab76cf0 == 0) {
        *(uint32_u *)&g_14ab76cf0 = (uint32_t)sub_144e4baa0();
    }
    v1 = *(uint32_u *)&g_14ab76a78;
    v2 = *(ptr_u *)&g_14ab76a80;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 == v6) {
        return;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = v2 + v10;
        if (*(uint8_t *)(v11 + 129) == 1) {
            sub_141b14530(v11 + 8, *(uint32_u *)&g_14ab76cf0, *(uint32_u *)v11);
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b14;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) {
                    v12 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 2192 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b14:
        v13 = v12 & 0xf;
        v10 = (uint64_t)(v12 >> 4) * 2192 + ((v13 << 7) + ((uint64_t)v13 << 3)) + 16;
        v4 = v12;
    } while (v10 != v9);
    return;
}
