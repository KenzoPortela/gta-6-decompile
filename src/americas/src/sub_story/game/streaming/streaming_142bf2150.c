#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2150.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

int32_t sub_142bf2150(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v15, v17, v19;
    bool v3, v16, v21, v25;
    uint64_t v5, v8, v14;
    uint128_t v6, v10;
    void *v7, *v9, *v11;
    v256_t v12, v13;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a4;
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
            } else {
                v6 = *(uint128_t *)a3;
                v7 = (void *)&g_147b9a8d4;
                v8 = 1;
                v5 = 0xffffffff00000001;
                for (;;) {
                    if (*(int32_u *)v7 > 5) goto continue_142bf22b0;
                    v9 = v7 - 100;
                    v10 = *(uint128_t *)a1;
                    if ((~v_eq32x4(*(uint128_u *)a2, 0) & (v_fcmp_olt32x4(v10, v_fsub32x4(*(uint128_t *)v9, v6)) | v_fcmp_olt32x4(v_fadd32x4(v6, *(uint128_u *)(v7 - 84)), v10)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v11 = *(ptr_u *)&local_50[8];
                        v12 = *(v256_u *)v9;
                        v13 = *(v256_u *)(v7 - 68);
                        *(v256_u *)(v11 + 48) = *(v256_u *)(v7 - 52);
                        *(v256_u *)(v11 + 32) = v13;
                        *(v256_u *)v11 = v12;
                        sub_144e9e0a0(v11 + 80, v7 - 20);
                        *(uint128_u *)(v11 + 88) = *(uint128_u *)(v7 - 12);
                        sub_140323580(&g_147bb4860);
                        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                    }
                continue_142bf22b0:
                    v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v8 < v4);
                    if (v8 != v4) {
                        v7 = v7 + 128;
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(&g_147bb4860);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_147bb4860, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147bb4868;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_147bb4868;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147bb4868;
        do {
            *(uint64_u *)local_50 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_50) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_50 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
