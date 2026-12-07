#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_141679190.h"
#include "americas/src/sub_story/game/audio/audio_1420c7fa0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

int32_t sub_1418cdd00(struct s_1418cdd00_0 *a1, struct s_1418cdd00_1 *a2, struct s_1418cdd00_2 *a3, uint8_t a4)
{
    uint64_t r14;
    void *v1, *v7;
    struct s_1418cdd00_34 *v2;
    struct s_1418cdd00_35 *v3;
    struct s_1418cdd00_36 *v4;
    uint32_t v5, v6, v11, v13, v14, v17, v19, v21;
    struct s_1418cdd00_40 *v8;
    struct s_14069fe60_0 *v9;
    uint64_t v10, v16, v29, v30, v31;
    struct class_1463ce850 *v12;
    bool v15, v18, v23, v27;
    int64_t v20, v22, v24, v25, v26;
    struct s_1418cdd00_37 *v28;
    struct class_1463ce850 *v32;
    uint64_t local_68;
    uint8_t local_60[24];
    uint32_t local_44;

    if ((a1->f0x62_8 & 1) != 0) {
        r14 = 0;
        return r14;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
    v3 = (struct s_1418cdd00_35 *)sub_144f62380(v2->f0x28_64);
    if (v3 == NULL) {
        r14 = 0;
        return r14;
    }
    v4 = (struct s_1418cdd00_36 *)v3->f0x90_64;
    if (v4 == NULL) {
        r14 = 0;
        return r14;
    }
    v5 = a2->f0x0_32;
    v6 = a1->f0x54_32;
    if (v6 == v5) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if (v5 != 3) {
            return r14;
        }
        local_68 = (uint64_t)v2;
        v7 = (void *)v2->f0x30_64;
        *(ptr_u *)&local_60[8] = v3;
        *(uint64_u *)&local_60[16] = *(uint64_u *)(sub_14036f1c0(v7) + 8);
        v8 = *(ptr_u *)(sub_14036f1c0(v7) + 128);
        if (v8 == NULL) {
            return r14;
        }
        v9 = (struct s_14069fe60_0 *)sub_14536b330(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40), v8->f0x21c_32);
        if (v9 == NULL) {
            return r14;
        }
        v10 = sub_14069fe60(v9, *(uint64_u *)&local_60[16]);
        v2 = (struct s_1418cdd00_34 *)local_68;
        if ((uint8_t)v10 == a3->f0x1c_8) {
            return r14;
        }
        v4 = *(ptr_u *)(*(uint64_u *)&local_60[8] + 144);
    }
    v11 = v4->f0x900_32;
    if (a4 == 0 && v5 != 3) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if (v5 == v11) {
            return r14;
        }
    }
    if (v5 != 3) {
        if (v6 == 3 || v11 == 3) {
            v12 = *(ptr_u *)&g_14a9b1b48;
            local_68 = (uint64_t)&a1->f0x54_32;
            v13 = v12->f0xa0_32;
            for (;;) {
                if ((v13 & 0x10000ff) == 0) {
                    v14 = atomic_cas32((uint64_t)&v12->f0xa0_32, v13, v13 | 0x1000000);
                    v15 = v13 == v14;
                    if (v13 == v14) break;
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = atomic_cas32((uint64_t)&v12->f0xa0_32, v13, v13 + 0x10000);
                    v18 = v13 == v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = ((uint32_t)v12->f0xb0_64 >> 7) & 0xffffff;
                    if (v19 != 0) {
                        v20 = v12->f0xb0_64;
                        v21 = v19;
                        for (;;) {
                            if (v20 < 4294967296) {
                                pause();
                                v20 = v12->f0xb0_64;
                            } else {
                                v22 = atomic_cas64((uint64_t)&v12->f0xb0_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                                v23 = v20 == v22;
                                v24 = v23 ? v20 : v22;
                                if (v20 == v24) goto L_b35;
                                v20 = v24;
                            }
                            if (v21 == 1) break;
                            v21 = v21 - 1;
                        }
                    }
                    v25 = v12->f0xb0_64;
                    do {
                        *(uint64_u *)local_60 = v25;
                        for (; v25 <= 4294967295; v25 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180((void *)v12 + 176, 1, local_60) != 0) goto L_b35;
                        }
                        v26 = atomic_cas64((uint64_t)&v12->f0xb0_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                        v27 = v25 == v26;
                        v25 = v27 ? v25 : v26;
                    } while (*(uint64_u *)local_60 != (uint64_t)v25);
                L_b35:
                    v13 = v16;
                }
            }
            r14 = *(uint64_u *)(sub_14036f1c0(v2->f0x30_64) + 128);
            if (r14 == 0) {
                a1->f0x62_8 = a1->f0x62_8 & 0xfb;
                v28 = (struct s_1418cdd00_37 *)local_68;
            } else {
                v29 = r14 + 480;
                v30 = r14 + 540;
                v31 = sub_14536b2e0(*(uint64_u *)v29, *(uint32_u *)v30, 1);
                v28 = (struct s_1418cdd00_37 *)local_68;
                if ((uint8_t)v31 != 0) {
                    v32 = *(ptr_u *)&g_14a9b1b48;
                    if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf31)(v32)   == 0) {
                        sub_140465670((void *)v12 + 160);
                        r14 = 0;
                        return r14;
                    }
                }
                a1->f0x62_8 = a1->f0x62_8 & 0xfb;
                sub_1420c7fa0(*(uint64_u *)v29, *(uint32_u *)v30);
            }
            sub_140465670((void *)v12 + 160);
        } else {
            v28 = (void *)a1 + 84;
        }
    } else {
        sub_141679190(sub_14036f1c0(v2->f0x30_64), &local_44, a3);
        if (local_44 > 1) {
            r14 = 0;
            return r14;
        }
        a1->f0x62_8 = a1->f0x62_8 | 4;
        r14 = (uint64_t)&local_44;
        v28 = (void *)a1 + 84;
    }
    v28->f0x8_32 = a2->f0x8_32;
    v28->f0x0_64 = a2->f0x0_64;
    r14 = (r14 & 0xffffffffffffff00) | 1;
    return r14;
}
