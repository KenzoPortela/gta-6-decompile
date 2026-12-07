#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"

int32_t sub_14547fa30(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1;
    void *v2, *v3, *v11, *v14, *v21;
    uint128_t v4, v5, v6;
    uint32_t v7, v8, v10, v18, v23, v26, v27;
    bool v9, v24, v29, v33;
    uint64_t v12, v13, v17, v20, v22;
    v256_t v15, v16;
    uint8_t v19;
    int64_t v25, v28, v30, v31, v32;
    uint8_t local_f8[16];
    uint8_t local_e8[80];
    uint8_t local_98[24];

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint64_u *)&local_f8[8] = a3;
    sub_14547fd00(local_e8);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)a1;
    v7 = *(uint32_u *)&g_147bb4860;
    for (;;) {
        if ((v7 & 0x1ff0000) == 0) {
            v8 = atomic_cas32((uint64_t)&g_147bb4860, v7, v7 + 1);
            v9 = v7 == v8;
            if (!v9) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            v10 = *(uint32_u *)&g_147b9a854;
            if (v10 != 0) {
                v11 = (void *)&g_147b9a8c0;
                v12 = 0x100000001;
                v13 = 1;
                for (;;) {
                    if (*(int32_u *)(v11 + 20) > v1) goto continue_14547fbe1;
                    v14 = v11 - 80;
                    if ((~v_eq32x4(v5, 0) & (v_fcmp_olt32x4(v_fadd32x4(v4, *(uint128_u *)(v11 - 64)), v6) | v_fcmp_olt32x4(v6, v_fsub32x4(*(uint128_t *)v14, v4))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_14547fbe1;
                    v15 = *(v256_u *)v14;
                    v16 = *(v256_u *)(v11 - 48);
                    *(v256_u *)&local_e8[48] = *(v256_u *)(v11 - 32);
                    *(v256_u *)&local_e8[32] = v16;
                    *(v256_u *)local_e8 = v15;
                    sub_144e9e0a0(local_98, v11);
                    *(uint128_u *)&local_98[8] = *(uint128_u *)(v11 + 8);
                    ((void (*)(FD_ANYARGS))sub_140323580)(&g_147bb4860,   &v17);
                    if (((uint8_t)v12 & 1) == 0) {
                        v18 = 0;
                        sub_144e3af50(local_98);
                        return v18;
                    }
                    if (a4 != NULL) {
                        v19 = *(uint8_t *)&local_98[16];
                        if (v19 == 255) {
                            v20 = sub_1426197b0(*(uint64_u *)&local_e8[64]);
                        } else {
                            v20 = (v17 & 0xffffffffffffff00) | (uint8_t)(((v19 - 6) & 0xfb) == 0);
                        }
                        *(uint8_t *)a4 = v20;
                    }
                    v21 = *(ptr_u *)&local_f8[8];
                    *(uint32_u *)a2 = *(uint32_u *)&local_e8[8];
                    *(uint32_u *)v21 = *(uint32_u *)&local_e8[24];
                    v18 = (v12 & 0xffffffffffffff00) | 1;
                    sub_144e3af50(local_98);
                    return v18;
                continue_14547fbe1:
                    if (v13 != v10) {
                        v11 = v11 + 128;
                        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(v13 < v10);
                        v13 = v13 + 1;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(&g_147bb4860);
            v18 = 0;
            sub_144e3af50(local_98);
            return v18;
        }
        v22 = v7;
        v23 = atomic_cas32((uint64_t)&g_147bb4860, v7, v7 + 256);
        v24 = v7 == v23;
        if (v7 != v23) {
            v7 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = *(uint64_u *)&g_147bb4868;
        v26 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
        v27 = v26;
        while (v27 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_147bb4868;
            } else {
                v28 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v29 = v25 == v28;
                v30 = v29 ? v25 : v28;
                if (v25 == v30) goto L_b15;
                v25 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_147bb4868;
        do {
            *(uint64_u *)local_f8 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_f8) {
                if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_f8) != 0) goto L_b15;
            }
            v32 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_f8 != (uint64_t)v31);
    L_b15:
        v7 = v22;
    }
}
