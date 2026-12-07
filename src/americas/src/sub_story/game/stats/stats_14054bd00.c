#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

int32_t sub_14054bd00(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v27;
    uint64_t v2;
    bool v4, v9, v24, v29, v33;
    void *v8, *v15;
    uint128_t v12, v16;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14abce0d8;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14abce0d8, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14abce0f0;
            if (v5 == 0) {
                sub_144e3af50(a2);
                v6 = 0;
            } else {
                v7 = a1 & 0xfffffff;
                v8 = *(ptr_u *)&g_14abce0f8;
                v9 = v7 != 0xfffffff;
                v10 = v9 ? v7 : 0xffffffff;
                v11 = v5 - 1;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = v8 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) & 0xfffffff;
                            if ((uint8_t)(v20 != 0xfffffff ? (uint32_t)((v7 == v20) & v9) : (uint32_t)(v7 == 0xfffffff)) != 0) {
                                v21 = (v14 << 4) | v19;
                                if (v21 == -1) {
                                    sub_144e3af50(a2);
                                    v6 = 0;
                                    sub_140323580(&g_14abce0d8);
                                    return v6;
                                }
                                ((void * (*)(FD_ANYARGS))sub_144e9e0a0)(a2, v8 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20, 255);
                                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_14abce0d8);
                                return v6;
                            }
                            v22 = (v18 - 1) & v18;
                            if (v22 == 0) break;
                            v18 = v22;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        sub_144e3af50(a2);
                        v6 = 0;
                        break;
                    }
                    v13 = v14 + 1;
                }
            }
            sub_140323580(&g_14abce0d8);
            return v6;
        }
        v23 = atomic_cas32((uint64_t)&g_14abce0d8, v1, v1 + 256);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v2 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14abce0e0 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14abce0e0;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_14abce0e0;
            } else {
                v28 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                v29 = v26 == v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) {
                    v1 = v2;
                    goto continue_b1;
                }
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14abce0e0;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180(&g_14abce0e0, 1, &local_48) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v32 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
        v1 = v2;
    }
}
