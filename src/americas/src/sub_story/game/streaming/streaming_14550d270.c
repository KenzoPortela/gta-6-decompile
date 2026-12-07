#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/task/ai_1412f1230.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"

int32_t sub_14550d270(uint64_t a1)
{
    struct s_14550d270_32 *v1;
    uint64_t v2, v8, v22, v26;
    struct s_14550d270_35 *v3;
    int32_t v4;
    uint32_t v5, v6, v9, v11, v13, v20, v24, v27, v30, v31;
    bool v7, v10, v15, v19, v28;
    uint64_t v12, v14, v16, v17, v18;
    void *v21, *v25;
    struct s_14550d270_36 *v23;
    struct s_14550d270_33 *v29;
    struct s_14550d270_34 *v32;
    struct s_1412f1230_0 *v33;
    struct s_14550d510_0 *v34;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[8];

    v1 = (struct s_14550d270_32 *)sub_144eb3780(*(uint32_u *)(a1 + 156));
    if (v1 == NULL) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(v1->f0x108_32 != 0), 0)) {
            *(ptr_u *)&local_d8[8] = v1;
            *(uint64_u *)local_c8 = 32;
            sub_1402029f0(a1, local_c8);
            if (*(uint32_u *)&local_c8[4] != 0) {
                v2 = 0;
                for (;;) {
                    v3 = *(ptr_u *)&g_14aad3cd0;
                    v4 = *(uint32_u *)(local_f8 + (v2 << 2) + 56);
                    v5 = v3->f0x0_32;
                    for (;;) {
                        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 1)) {
                            v6 = atomic_cas32((uint64_t)v3, v5, v5 + 1);
                            v7 = v5 == v6;
                            if (v5 == v6) break;
                            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        } else {
                            v8 = v5;
                            v9 = atomic_cas32((uint64_t)v3, v5, v5 + 256);
                            v10 = v5 == v9;
                            if (v5 != v9) {
                                v5 = v10 ? v8 : (uint64_t)v9;
                                continue;
                            }
                            v11 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                            v12 = v3->f0x8_64;
                            v13 = v11;
                            while (v13 != 0) {
                                if (v12 < 4294967296) {
                                    pause();
                                    v12 = v3->f0x8_64;
                                } else {
                                    v14 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                                    v15 = v12 == v14;
                                    v16 = v15 ? v12 : v14;
                                    if (v12 == v16) goto L_b28;
                                    v12 = v16;
                                }
                                v13 = v13 - 1;
                            }
                            v17 = v3->f0x8_64;
                            do {
                                *(uint64_u *)local_d8 = v17;
                                for (; v17 <= 4294967295; v17 = *(uint64_u *)local_d8) {
                                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_d8) != 0) goto L_b28;
                                }
                                v18 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                                v19 = v17 == v18;
                                v17 = v19 ? v17 : v18;
                            } while (*(uint64_u *)local_d8 != (uint64_t)v17);
                        L_b28:
                            v5 = v8;
                        }
                    }
                    if (v4 >= 0) {
                        v20 = v3->f0x1c_32;
                        if (v20 != 0) {
                            v21 = (void *)v3->f0x20_64;
                            v22 = 0;
                            do {
                                if (*(uint32_u *)*(uint64_u *)(v21 + (v22 << 3)) != (uint32_t)v4) goto continue_14550d456;
                                v23 = *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v22 << 3));
                                sub_140323580(v3);
                                if (v23 == NULL) goto L_b36;
                                if (v23->f0x58c_32 == 0x1ffff) {
                                    v24 = v23->f0x434_32;
                                    if (v24 != 7 && v24 != 2 && v23->f0x495_8 == 0) goto L_b36;
                                }
                                a1 = 0;
                                return a1;
                            continue_14550d456:
                                v22 = v22 + 1;
                            } while (v20 != v22);
                        }
                    }
                    sub_140323580(v3);
                L_b36:
                    v2 = v2 + 1;
                    if (v2 >= *(uint32_u *)&local_c8[4]) {
                        a1 = (uint64_t)local_d8;
                        break;
                    }
                }
            }
            v1 = *(ptr_u *)&local_d8[8];
        }
        v25 = (void *)v1 + 64;
        v26 = sub_144db6280(v1->f0x8_64);
        v27 = 0;
        for (;;) {
            v28 = (uint32_t)v26 == v27;
            a1 = (a1 & 0xffffffffffffff00) | (uint8_t)v28;
            if (v28) break;
            v29 = (struct s_14550d270_33 *)sub_144db6390(v25, v27);
            if (v29 == NULL) goto continue_b5;
            v30 = (v29->f0xe8_32 >> 18) & 0xf;
            if (v30 == 2 || v30 == 7) break;
            v31 = v29->f0x9c_32;
            v32 = (struct s_14550d270_34 *)sub_144e23bb0(v31);
            if (v32 != NULL && v32->f0x1d0_64 != 0) break;
            v33 = (struct s_1412f1230_0 *)sub_144ef6310(v31);
            if (v33 != NULL) {
                if ((uint8_t)sub_1412f1230(v33) == 0) break;
            }
            v34 = (struct s_14550d510_0 *)sub_144e591d0(v31);
            if (v34 != NULL) {
                if ((uint8_t)sub_14550d510(v34) == 0) break;
            }
        continue_b5:
            v27 = v27 + 1;
        }
    }
    return a1;
}

int8_t sub_14550d510(struct s_14550d510_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0x120_8 != 0), 0)) {
        return 1;
    }
    v1 = a1->f0x38_32;
    v2 = *(uint32_u *)&g_14abbef40;
    return (v2 > (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x3c_32) + v1) | (v2 < v1);
}
