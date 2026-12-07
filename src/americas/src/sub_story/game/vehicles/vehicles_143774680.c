#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774680.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_142056a40.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"

int32_t sub_143774680(struct s_143774680_0 *a1, struct s_143774680_1 *a2)
{
    uint32_t v1, v2, v5, v6, v10, v12, v14, v16, v24, v26, v28;
    bool v3, v7, v13, v18, v22, v25, v30, v34;
    struct s_143774680_32 *v4, *v8;
    uint64_t v9, v11, v23;
    int64_t v15, v17, v19, v20, v21, v27, v29, v31, v32, v33;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_148fe0880;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fe0880, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_143774680_32 *)a1->f0xf8_64;
            if (v4->f0x8df_8 != 1) {
                sub_140323580(&g_148fe0880);
                v5 = *(uint32_u *)&g_148fe0880;
                for (;;) {
                    if ((v5 & 0x10000ff) == 0) {
                        v6 = atomic_cas32((uint64_t)&g_148fe0880, v5, v5 | 0x1000000);
                        v7 = v5 == v6;
                        if (v5 != v6) {
                            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                            continue;
                        }
                        v8 = (struct s_143774680_32 *)a1->f0xf8_64;
                        if (v8->f0x8df_8 == 0) {
                            v9 = sub_142056a40(a1, (void *)v8 + 2256);
                            v8 = (struct s_143774680_32 *)a1->f0xf8_64;
                            v8->f0x8df_8 = v9;
                        }
                        a2->f0x2_8 = v8->f0x8d2_8;
                        a2->f0x0_16 = v8->f0x8d0_16;
                        v10 = ((uint64_t)&g_148fe0890 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xf8_64 + 2271);
                        sub_140465670(&g_148fe0880);
                        break;
                    }
                    v11 = v5;
                    v12 = atomic_cas32((uint64_t)&g_148fe0880, v5, v5 + 0x10000);
                    v13 = v5 == v12;
                    if (v5 != v12) {
                        v5 = v13 ? v11 : (uint64_t)v12;
                        continue;
                    }
                    v14 = ((uint32_t)*(uint64_u *)&g_148fe0890 >> 7) & 0xffffff;
                    if (v14 != 0) {
                        v15 = *(uint64_u *)&g_148fe0890;
                        v16 = v14;
                        for (;;) {
                            if (v15 < 4294967296) {
                                pause();
                                v15 = *(uint64_u *)&g_148fe0890;
                            } else {
                                v17 = atomic_cas64((uint64_t)&g_148fe0890, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                                v18 = v15 == v17;
                                v19 = v18 ? v15 : v17;
                                if (v15 == v19) goto L_b36;
                                v15 = v19;
                            }
                            if (v16 == 1) break;
                            v16 = v16 - 1;
                        }
                    }
                    v20 = *(uint64_u *)&g_148fe0890;
                    do {
                        local_40 = v20;
                        for (; v20 <= 4294967295; v20 = local_40) {
                            if ((uint8_t)sub_140006180(&g_148fe0890, 1, &local_40) != 0) goto L_b36;
                        }
                        v21 = atomic_cas64((uint64_t)&g_148fe0890, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                        v22 = v20 == v21;
                        v20 = v22 ? v20 : v21;
                    } while (local_40 != (uint64_t)v20);
                L_b36:
                    v5 = v11;
                }
            } else {
                a2->f0x2_8 = v4->f0x8d2_8;
                a2->f0x0_16 = v4->f0x8d0_16;
                sub_140323580(&g_148fe0880);
                v10 = 0x48fe0801;
            }
            return v10;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_148fe0880, v1, v1 + 256);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_148fe0888 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_148fe0888;
            v28 = v26;
            for (;;) {
                if (v27 < 4294967296) {
                    pause();
                    v27 = *(uint64_u *)&g_148fe0888;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_148fe0888, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_148fe0888;
        do {
            local_40 = v32;
            for (; v32 <= 4294967295; v32 = local_40) {
                if ((uint8_t)sub_140006180(&g_148fe0888, 1, &local_40) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&g_148fe0888, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_40 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}
