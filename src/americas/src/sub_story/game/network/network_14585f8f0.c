#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585f8f0.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_14585f8f0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v24, *v25, *v26, *v27;
    uint32_t v2, v3, v17, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v19;
    uint128_t v21;
    v256_t v28, v29;

    v1 = *(ptr_u *)&g_147661230;
    v2 = *(uint32_u *)&g_147661228;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 2192;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147661230 = v5;
    *(uint32_u *)&g_147661228 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2192;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 2192 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = *(ptr_u *)&g_147661230;
            v13 = v9 + ((v10 << 7) + (v10 << 3));
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(uint32_u *)&g_147661228 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = v12 + v19 * 2192;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            v24 = v13 + 32;
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v25 = v20 + ((v23 << 7) + ((uint64_t)v23 << 3));
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v13;
            *(uint128_u *)(v25 + 24) = *(uint128_u *)(v13 + 8);
            *(uint64_u *)(v25 + 40) = *(uint64_u *)(v13 + 24);
            sub_1451fb610(v25 + 48, v24);
            v26 = v25 + 52;
            v27 = v13 + 36;
            *(uint32_u *)v26 = 0x80000000;
            sub_1450c0820(v26, v27);
            v28 = *(v256_u *)(v13 + 40);
            v29 = *(v256_u *)(v13 + 98);
            *(v256_u *)(v25 + 88) = *(v256_u *)(v13 + 72);
            *(v256_u *)(v25 + 56) = v28;
            *(v256_u *)(v25 + 114) = v29;
            *(uint8_t *)v11 = 128;
            sub_144e3af50(v27);
            sub_144fefc30(v24);
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 2192;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
