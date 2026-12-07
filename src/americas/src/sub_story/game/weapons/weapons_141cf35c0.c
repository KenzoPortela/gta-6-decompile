#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8d270.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t sub_141cf35c0(struct s_141cf35c0_0 *a1, struct s_141cf35c0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v18, v20, v21, v27, v29, v30, v31, v32, v33, v36;
    uint32_t v2, v3, v6, v8, v10, v24, v34, v41;
    bool v4, v7, v12, v16;
    uint64_t v5, v22, v26, v35, v37, v39;
    int64_t v9, v11, v13, v14, v15;
    struct s_141cf35c0_32 *v17;
    void *v19, *v23, *v28, *v38;
    struct s_145100c20_0 *v25;
    int32_t v40;
    uint8_t local_59;
    uint8_t local_58[16];
    uint64_t local_48;

    if (a1->f0x9c_32 == -1) {
        v1 = 1;
    } else {
        local_59 = a3;
        v2 = *(uint32_u *)&g_14ab45ca8;
        for (;;) {
        continue_b2:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_14ab45ca8, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14ab45cb0;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14ab45cb0;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) {
                            v2 = v5;
                            goto continue_b2;
                        }
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14ab45cb0;
                do {
                    *(uint64_u *)local_58 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, local_58) != 0) {
                            v2 = v5;
                            goto continue_b2;
                        }
                    }
                    v15 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_58 != (uint64_t)v14);
                v2 = v5;
            }
        }
        v17 = (struct s_141cf35c0_32 *)sub_142441340(a1->f0x9c_32);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0xec_8;
        }
        if (a2 == NULL) {
            v19 = (void *)a1->f0x8_64;
            v20 = 0;
            v21 = *(uint8_t *)(v19 + 90);
        } else {
            v22 = sub_1450fe3e0(a2);
            v23 = (void *)a1->f0x8_64;
            if (*(uint8_t *)(v23 + 128) != 1) {
                v20 = 0;
            } else {
                v20 = a2->f0xb28_8 & 1;
            }
            if ((uint8_t)v22 == 0) {
                v21 = *(uint8_t *)(v23 + 90);
            } else {
                v21 = v18;
            }
        }
        if (v21 != 0) {
            v24 = ((uint64_t)a4 & 0xffffffffffffff00) | (((uint8_t)a4 ^ 1) & (~a1->f0xb0_8 | v20));
        } else {
            v24 = 0;
        }
        v25 = (struct s_145100c20_0 *)a1->f0x48_64;
        sub_145227d40(v25, local_58);
        v26 = *(uint64_u *)local_58;
        *(uint32_u *)&local_58[12] = v24;
        if (v26 == 0) {
            v27 = 0;
        } else {
            sub_145227d40(v25, &local_48);
            v27 = *(uint8_t *)(local_48 + 104) & 1;
        }
        v28 = (void *)a1 + 80;
        v29 = v27 ^ 1;
        v30 = a2->f0x496_8 >> 6;
        sub_145227d00(v28, local_58);
        if (*(uint64_u *)local_58 == 0) {
            v31 = 0;
        } else {
            sub_145227d00(v28, &local_48);
            v31 = *(uint8_t *)(local_48 + 108) >> 7;
        }
        v32 = v30 & v29;
        if (a2->f0x43c_32 != 9) {
            v33 = 0;
        } else {
            v34 = a2->f0xad8_32;
            v35 = sub_145228e90(a2->f0x497_8);
            v33 = v34 < (uint32_t)v35;
        }
        v36 = *(uint32_u *)&local_58[12];
        if ((v32 | (v31 | v33)) != 0 || (((v20 | v27) ^ 1) | local_59) == 1) {
            v36 = 0;
        }
        sub_140323580(&g_14ab45ca8);
        a3 = __clobbered_r8;
        v1 = v36 ^ 1;
    }
    if ((uint8_t)sub_142442770() == 0) {
        v37 = 0;
    } else {
        sub_1453588a0(a1->f0x48_64, local_58);
        v37 = (a3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)local_58 + 1084) == 8);
    }
    sub_141a8d270(a1, v1, v37);
    v38 = (void *)a1->f0x8_64;
    if (*(uint8_t *)(v38 + 88) == 1) {
        sub_140004b40(&g_14ab56438);
        v39 = *(uint64_u *)&g_14ab73228 + 428;
        v40 = *(uint32_u *)v39;
        v41 = (v40 > 1 ? v40 : 1) - 1;
        *(uint32_u *)v39 = v41;
        v38 = (void *)((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab56438, (uint8_t)v41);
    }
    a1->f0xa8_32 = 0xbf800000;
    a1->f0xb1_16 = 1;
    a1->f0x88_32 = a1->f0x88_32 & 0xfefffffd;
    return (uint64_t)v38;
}
