#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

int32_t sub_140f7ad70(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v10, v11, v13, v19, v21, v23;
    bool v3, v14, v20, v25, v29;
    uint128_t v6, v7, v8;
    void *v9;
    uint64_t v12, v15, v18;
    v256_t v16, v17;
    int64_t v22, v24, v26, v27, v28;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a2;
    v1 = *(uint32_u *)&g_147bb4860;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bb4860, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147b9a854;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_147bb4860);
                return v5;
            }
            v6 = *(uint128_t *)a3;
            v7 = *(uint128_t *)a1;
            v8 = v_eq32x4(*(uint128_u *)*(uint64_u *)&local_50[8], 0);
            v9 = (void *)&g_147b9a880;
            v10 = 0xffffffff;
            v11 = 0xffffffff;
            v12 = 0;
            do {
                if ((~v8 & (v_fcmp_olt32x4(v7, v_fsub32x4(*(uint128_t *)(v9 - 16), v6)) | v_fcmp_olt32x4(v_fadd32x4(v6, *(uint128_u *)v9), v7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v13 = *(uint16_u *)(*(uint64_u *)(v9 - 32) + 136);
                    v14 = ((v11 > v13) | (v10 == -1)) != 0;
                    v10 = v14 ? (uint32_t)v12 : v10;
                    v11 = v14 ? v13 : v11;
                }
                v12 = v12 + 1;
                v9 = v9 + 128;
            } while (v4 != v12);
            if (v10 != -1) {
                v15 = (uint64_t)v10 << 7;
                v16 = *(v256_u *)(g_147b9a870 + v15);
                v17 = *(v256_u *)(g_147b9a890 + v15);
                *(v256_u *)(a4 + 48) = *(v256_u *)(g_147b9a8a0 + v15);
                *(v256_u *)(a4 + 32) = v17;
                *(v256_u *)a4 = v16;
                sub_144e9e0a0(a4 + 80, (void *)&g_147b9a8c0 + v15);
                *(uint128_u *)(a4 + 88) = *(uint128_u *)(g_147b9a8c8 + v15);
                v5 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                sub_140323580(&g_147bb4860);
                return v5;
            }
            v5 = 0;
            sub_140323580(&g_147bb4860);
            return v5;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_147bb4860, v1, v1 + 256);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_147bb4868;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = *(uint64_u *)&g_147bb4868;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_147bb4868;
        do {
            *(uint64_u *)local_50 = v27;
            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_50) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (*(uint64_u *)local_50 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}
