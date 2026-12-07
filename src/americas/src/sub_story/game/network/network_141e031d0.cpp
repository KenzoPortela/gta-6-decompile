#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e031d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e031d0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19, v26;
    uint128_t v21;
    struct class_1463b44d8 *v27;

    v1 = *(ptr_u *)&g_147f00d90;
    v2 = *(uint32_u *)&g_147f00d88;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147f00d90 = v5;
    *(uint32_u *)&g_147f00d88 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = ((char *)(v9)) + (v10 << 4);
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_147f00d88 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = *(ptr_u *)&g_147f00d90;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + (v23 << 4);
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v12;
            v25 = ((char *)(v12)) + 8;
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v25 = 0;
            *(uint64_u *)(((char *)(v24)) + 24) = v26;
            *(uint8_t *)v11 = 128;
            v27 = ((struct class_1463b44d8 *)(*(ptr_u *)v25));
            if (v27 != NULL) {
                ((struct class_1463b44d8 *)(v27))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 128);
            }
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
