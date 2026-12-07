#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143bfb7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/system/system_140ac0590.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"

int8_t sub_143bfb7b0(struct s_143bfb7b0_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v10, v12, v14, v22, v26;
    uint8_t v2;
    uint64_t v3, v9, v21, v24;
    struct s_143bfb7b0_32 *v4;
    int32_t v5;
    bool v8, v11, v16, v20, v27;
    int64_t v13, v15, v17, v18, v19;
    void *v23;
    struct s_143bfb7b0_33 *v25;
    uint8_t local_58[24];

    v1 = a1->f0x34_32;
    *(ptr_u *)&local_58[16] = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_58[8] = a1;
        v3 = 0;
        do {
            v4 = *(ptr_u *)&g_14aae3868;
            v5 = *(uint32_u *)(a1->f0x38_64 + (v3 << 2));
            v6 = v4->f0x0_32;
            for (;;) {
            continue_b3:
                if ((v6 & 0x1ff0000) == 0) {
                    v7 = atomic_cas32((uint64_t)v4, v6, v6 + 1);
                    v8 = v6 == v7;
                    if (v6 == v7) break;
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                } else {
                    v9 = v6;
                    v10 = atomic_cas32((uint64_t)v4, v6, v6 + 256);
                    v11 = v6 == v10;
                    if (v6 != v10) {
                        v6 = v11 ? v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
                    v13 = v4->f0x8_64;
                    v14 = v12;
                    while (v14 != 0) {
                        if (v13 < 4294967296) {
                            pause();
                            v13 = v4->f0x8_64;
                        } else {
                            v15 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                            v16 = v13 == v15;
                            v17 = v16 ? v13 : v15;
                            if (v13 == v17) {
                                v6 = v9;
                                goto continue_b3;
                            }
                            v13 = v17;
                        }
                        v14 = v14 - 1;
                    }
                    v18 = v4->f0x8_64;
                    do {
                        *(uint64_u *)local_58 = v18;
                        for (; v18 <= 4294967295; v18 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180((void *)v4 + 8, 1, local_58) != 0) {
                                v6 = v9;
                                goto continue_b3;
                            }
                        }
                        v19 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v20 = v18 == v19;
                        v18 = v20 ? v18 : v19;
                    } while (*(uint64_u *)local_58 != (uint64_t)v18);
                    v6 = v9;
                }
            }
            if (v5 < 0) {
                v21 = 0;
            } else {
                v22 = v4->f0x1c_32;
                if (v22 == 0) {
                    v21 = 0;
                } else {
                    v23 = (void *)v4->f0x20_64;
                    v24 = 0;
                    for (;;) {
                        if (*(uint32_u *)*(uint64_u *)(v23 + (v24 << 3)) == (uint32_t)v5) break;
                        v24 = v24 + 1;
                        if (v22 == v24) {
                            v21 = 0;
                            goto L_b28;
                        }
                    }
                    v25 = *(ptr_u *)(v23 + ((uint64_t)(uint32_t)v24 << 3));
                    if (v25 == NULL) {
                        v21 = 0;
                    } else {
                        v26 = v25->f0x4f4_32;
                        if ((~v26 & 0x1ffff) != 0) {
                            v21 = sub_1404e2c40(v26);
                        } else {
                            v21 = 0;
                        }
                    }
                }
            }
        L_b28:
            sub_140323580(v4);
            v27 = v21 == *(uint64_u *)&local_58[16];
            v2 = v27;
            if (v27) {
                return v2;
            }
            a1 = *(ptr_u *)&local_58[8];
            v3 = v3 + 1;
        } while (v3 < a1->f0x34_32);
    }
    return v2;
}
