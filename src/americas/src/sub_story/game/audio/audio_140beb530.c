#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140beb530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/script/script_140e69de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141783cb0.h"
#include "americas/src/sub_story/game/scene/scene_1418eca10.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"
#include "americas/src/sub_story/game/network/network_141b46bf0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/physics/physics_145ebd370.h"

void sub_140beb530(struct s_140beb530_0 *a1)
{
    struct s_1409ea7e0_0 *v1, *v24, *v45;
    uint32_t v2, v5, v26;
    struct s_140beb530_34 *v3;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44;
    uint64_t v6, v7, v27, v28;
    struct s_1409ea7e0_0 *v46, *v47;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_58[32];

    v1 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 192) == 1) {
            sub_145224aa0(local_98, v1);
            sub_142b1ec60(local_98);
            v1 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
        }
        sub_1419694b0(v1);
        v2 = a1->f0x30_32;
        if (v2 == 1) {
            *(uint128_t *)local_c8 = 0;
            sub_1418ed0a0(local_58, a1->f0xb0_64, 0xffffffff);
            ((void (*)(FD_ANYARGS))sub_141783cb0)(local_58, local_c8, 255);
            v3 = (struct s_140beb530_34 *)sub_140e69de0(a1->f0x20_64, a1->f0x3a_8);
            if (v3 == NULL) {
                sub_14312a4f0(a1->f0xb0_64);
            } else {
                sub_14312a860(a1->f0xb0_64, v3->f0x19b_8 | ((uint64_t)*(uint32_u *)v3->f0x88_64 << 8));
                local_b0 = (uint64_t)v3;
                *(uint128_u *)local_a8 = 0;
                sub_145ebd370(local_a8, local_c8);
                *(ptr_u *)local_98 = &local_b0;
                *(ptr_u *)&local_98[8] = (void *)sub_14284d620;
                *(ptr_u *)&local_98[16] = (void *)sub_14284d650;
                *(ptr_u *)&local_98[24] = (void *)sub_14284d680;
                sub_1402e5b80(4, local_98);
                v4 = *(ptr_u *)&local_a8[8];
                v5 = *(uint32_u *)local_a8;
                if (v5 != 0) {
                    v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
                    v7 = 0;
                    do {
                        v8 = v4 + v7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                            *(uint8_t *)v8 = 128;
                        }
                        v9 = v8 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v8 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v8 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v8 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v8 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v8 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v8 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v8 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v8 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v8 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v8 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v8 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v8 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v8 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v8 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v7 = v7 + 144;
                    } while (v6 != v7);
                    v4 = *(ptr_u *)&local_a8[8];
                }
                *(uint32_u *)&local_a8[4] = 0;
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
            }
            sub_14311a040(sub_141b46bf0(a1->f0xb0_64));
            if (a1->f0xb0_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v24 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
                if (v24 != NULL) {
                    sub_1452dfd90(v24, (void *)a1 + 176);
                }
                a1->f0xb0_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
            v25 = *(ptr_u *)&local_c8[8];
            v26 = *(uint32_u *)local_c8;
            if (v26 != 0) {
                v27 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 7);
                v28 = 0;
                do {
                    v29 = v25 + v28;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v29 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v29 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v29 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v29 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = v29 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = v29 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = v29 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = v29 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v29 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = v29 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = v29 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v29 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v29 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v29 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v29 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v28 = v28 + 144;
                } while (v27 != v28);
            }
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
        } else if (v2 == 2) {
            sub_1409ea7e0(a1->f0xb0_64, 0);
            if (a1->f0xb0_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v45 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
                if (v45 != NULL) {
                    sub_1452dfd90(v45, (void *)a1 + 176);
                }
                a1->f0xb0_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
        }
    }
    v46 = (struct s_1409ea7e0_0 *)a1->f0xc0_64;
    if (v46 == NULL) {
        sub_140beb460((void *)a1 + 240);
        return;
    }
    sub_1409ea7e0(v46, 0);
    if (a1->f0xc0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v47 = (struct s_1409ea7e0_0 *)a1->f0xc0_64;
        if (v47 != NULL) {
            sub_1452dfd90(v47, (void *)a1 + 192);
        }
        a1->f0xc0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_140beb460((void *)a1 + 240);
    return;
}
