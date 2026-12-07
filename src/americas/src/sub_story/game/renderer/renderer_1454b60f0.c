#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b60f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd88a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e000.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_1454b60f0(void)
{
    uint32_t v1, v9, v12, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38;
    uint64_t v2, v3, v7, v8, v11, v40;
    void *v4, *v5, *v10, *v13, *v19, *v23, *v39;
    uint16_t v6;
    uint8_t v20;
    uint128_t v24;
    int8_t v41;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c17744;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_147c17748;
        v5 = v4 + ((uint64_t)v1 << 1);
        v3 = 0;
        v2 = 0;
        do {
            v6 = *(uint16_u *)v4;
            v7 = *(uint64_u *)&g_147c17738 + (uint64_t)v6 * 240;
            if ((*(uint8_t *)(v7 + 236) & 1) != 0) {
                v8 = *(uint64_u *)(v7 + 48);
            } else {
                v9 = *(uint32_u *)&g_147c17754;
                v10 = *(ptr_u *)&g_147c17758;
                *(uint32_u *)&g_147c17754 = v9 + 1;
                *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v6;
                v8 = *(uint64_u *)(v7 + 48);
                if (*(uint32_u *)(v7 + 12) != 0) {
                    v11 = v8;
                } else {
                    v11 = 0;
                }
                v3 = v3 | v11;
            }
            v2 = v2 | v8;
            v12 = *(uint32_u *)&g_147c17760;
            if (v12 == 0) {
                __trap("bp");
            }
            v13 = (void *)(v7 + 104);
            v14 = *(uint32_u *)v13;
            v15 = v12 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = *(ptr_u *)&g_147c17768;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & v15;
                v23 = v19 + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    for (;;) {
                        local_4c = v26;
                        v27 = ctz32(v26);
                        local_48 = v27;
                        if (*(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) == v14) {
                            v28 = v12 << 4;
                            v29 = v27 | (v22 << 4);
                            if (v29 == v28) {
                                v30 = v28;
                                goto continue_b14;
                            }
                            v31 = v29;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) {
                                    v30 = v31;
                                    goto continue_b14;
                                }
                                v32 = v31 + 1;
                                v31 = v32;
                            } while (v28 != v31);
                            v30 = v28;
                            goto continue_b14;
                        }
                        v33 = (v26 - 1) & v26;
                        if (v33 == 0) break;
                        v26 = v33;
                    }
                }
                v34 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v34 == 0) goto continue_1454b6388;
                if (*(uint32_u *)&g_147c17764 == v12 * 1392 / 100) break;
                v35 = ctz32(v34);
                *(uint8_t *)(v23 + v35) = v20;
                *(uint32_u *)&g_147c17764 = *(uint32_u *)&g_147c17764 + 1;
                v36 = (v22 << 4) | v35;
                v19 = *(ptr_u *)&g_147c17768;
                v37 = *(uint32_u *)&g_147c17760 << 4;
                if (v36 == v37) {
                    v30 = v36;
                } else {
                    v30 = v36;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v38 = v30 + 1;
                        if (v37 == v38) {
                            v30 = v37;
                            break;
                        }
                        v30 = v38;
                    }
                }
                *(uint32_u *)(v19 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16) = *(uint32_u *)v13;
                goto continue_b14;
            continue_1454b6388:
                v21 = v22 + 1;
            }
            __trap("bp");
        continue_b14:
            v4 = v4 + 2;
            *(uint16_u *)(v19 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20) = v6;
        } while (v4 != v5);
    }
    *(uint64_u *)&g_147c177b0 = v2;
    *(uint64_u *)&g_147c177b8 = v3;
    v39 = *(ptr_u *)&g_147c17758;
    v40 = *(uint32_u *)&g_147c17754;
    sub_140cd88a0(v39, v39 + (v40 << 1), v40);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v41 = *(uint8_t *)&g_147c178da - 1;
            *(uint8_t *)&g_147c178da = v41 > 0 ? (uint32_t)(uint8_t)v41 : 0;
        }
    }
    return;
}
