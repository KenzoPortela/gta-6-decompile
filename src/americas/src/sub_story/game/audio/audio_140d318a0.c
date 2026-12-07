#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d318a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/task/ai_140690be0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9240.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"

int8_t sub_140d318a0(void)
{
    sub_140d318b0();
    return 1;
}

void sub_140d318b0(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        ((void (*)(FD_ANYARGS))sub_140d318f0)(*(uint32_u *)&g_149f13f40, 0);
        sub_144e52950(local_9);
    }
    return;
}

void sub_140d318f0(uint32_t a1)
{
    uint32_t v1, v2, v9, v10, v11, v15, v17, v19, v27, v29, v31;
    bool v3, v12, v16, v21, v25, v28, v33, v37;
    uint16_t v4, v5, v8;
    uint64_t v6, v14, v26;
    struct s_140d318f0_32 *v7;
    void *v13;
    int64_t v18, v20, v22, v23, v24, v30, v32, v34, v35, v36;
    uint64_t local_60;

    sub_1425a8810(*(uint8_t *)&g_149e580ee);
    if (*(uint8_t *)&g_149e580ed != 1) {
        return;
    }
    *(uint8_t *)&g_149e580ec = 1;
    v1 = *(uint32_u *)&g_149e576d0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_149e580e8;
            v5 = v4;
            while (v5 != 0xffff) {
                v6 = ((uint64_t)v5 << 3) + (uint64_t)g_149e576e8;
                v7 = *(ptr_u *)v6;
                v8 = v7->f0x458_16;
                if (v7->f0x450_64 != 0) goto continue_b21;
                v9 = v7->f0x448_32;
                if (v9 == 0) {
                    sub_140690be0(v5);
                } else if (popcnt32(movemask32x4(v_eq32x4(insert128(insert128(insert128((uint128_t)v7->f0x338_32, v7->f0x360_32, 32, 32), v7->f0x388_32, 64, 32), v7->f0x3b0_32, 96, 32), u128(0x300000003, 0x300000003)))) + ((v7->f0x428_32 == 3) + (uint32_t)(v7->f0x400_32 == 3) + (v7->f0x3d8_32 == 3)) == v9) {
                    sub_1404cd100((void *)v7 + 808);
                    sub_1404cd100(*(uint64_u *)v6 + 848);
                    sub_1404cd100(*(uint64_u *)v6 + 888);
                    sub_1404cd100(*(uint64_u *)v6 + 928);
                    sub_1404cd100(*(uint64_u *)v6 + 968);
                    sub_1404cd100(*(uint64_u *)v6 + 1008);
                    sub_1404cd100(*(uint64_u *)v6 + 1048);
                }
            continue_b21:
                v5 = v8;
            }
            sub_140465670(&g_149e576d0);
            if (*(uint64_u *)&g_149e580e0 == 0) break;
            v10 = *(uint32_u *)&g_149e576d0;
            for (;;) {
                if ((v10 & 0x1ff0000) == 0) {
                    v11 = atomic_cas32((uint64_t)&g_149e576d0, v10, v10 + 1);
                    v12 = v10 == v11;
                    if (v10 == v11) {
                        v13 = *(ptr_u *)&g_149e580e0;
                        VCALL(v13, 3)(v13, a1);
                        sub_140323580(&g_149e576d0); return;
                    }
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                } else {
                    v14 = v10;
                    v15 = atomic_cas32((uint64_t)&g_149e576d0, v10, v10 + 256);
                    v16 = v10 == v15;
                    if (v10 != v15) {
                        v10 = v16 ? v14 : (uint64_t)v15;
                        continue;
                    }
                    v17 = ((uint32_t)*(uint64_u *)&g_149e576d8 >> 7) & 0xffffff;
                    if (v17 != 0) {
                        v18 = *(uint64_u *)&g_149e576d8;
                        v19 = v17;
                        for (;;) {
                            if (v18 < 4294967296) {
                                pause();
                                v18 = *(uint64_u *)&g_149e576d8;
                            } else {
                                v20 = atomic_cas64((uint64_t)&g_149e576d8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                v21 = v18 == v20;
                                v22 = v21 ? v18 : v20;
                                if (v18 == v22) goto L_b45;
                                v18 = v22;
                            }
                            if (v19 == 1) break;
                            v19 = v19 - 1;
                        }
                    }
                    v23 = *(uint64_u *)&g_149e576d8;
                    do {
                        local_60 = v23;
                        for (; v23 <= 4294967295; v23 = local_60) {
                            if ((uint8_t)sub_140006180(&g_149e576d8, 1, &local_60) != 0) goto L_b45;
                        }
                        v24 = atomic_cas64((uint64_t)&g_149e576d8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                        v25 = v23 == v24;
                        v23 = v25 ? v23 : v24;
                    } while (local_60 != (uint64_t)v23);
                L_b45:
                    v10 = v14;
                }
            }
        } else {
            v26 = v1;
            v27 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 + 0x10000);
            v28 = v1 == v27;
            if (v1 != v27) {
                v1 = v28 ? v26 : (uint64_t)v27;
                continue;
            }
            v29 = ((uint32_t)*(uint64_u *)&g_149e576e0 >> 7) & 0xffffff;
            if (v29 != 0) {
                v30 = *(uint64_u *)&g_149e576e0;
                v31 = v29;
                for (;;) {
                    if (v30 < 4294967296) {
                        pause();
                        v30 = *(uint64_u *)&g_149e576e0;
                    } else {
                        v32 = atomic_cas64((uint64_t)&g_149e576e0, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                        v33 = v30 == v32;
                        v34 = v33 ? v30 : v32;
                        if (v30 == v34) goto L_b18;
                        v30 = v34;
                    }
                    if (v31 == 1) break;
                    v31 = v31 - 1;
                }
            }
            v35 = *(uint64_u *)&g_149e576e0;
            do {
                local_60 = v35;
                for (; v35 <= 4294967295; v35 = local_60) {
                    if ((uint8_t)sub_140006180(&g_149e576e0, 1, &local_60) != 0) goto L_b18;
                }
                v36 = atomic_cas64((uint64_t)&g_149e576e0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                v37 = v35 == v36;
                v35 = v37 ? v35 : v36;
            } while (local_60 != (uint64_t)v35);
        L_b18:
            v1 = v26;
        }
    }
    return;
}
