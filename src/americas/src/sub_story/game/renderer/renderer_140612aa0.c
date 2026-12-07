#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140612aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da3b0.h"
#include "americas/src/sub_story/game/scene/scene_1438bfc70.h"
#include "americas/src/sub_story/game/peds/peds_14398dac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

void sub_140612aa0(struct s_140612aa0_0 *a1, struct s_140612aa0_1 *a2)
{
    void *v1, *v4, *v13, *v14, *v16, *v21;
    bool v2, v32, v43, v54;
    uint64_t v3, v17, v25, v26, v29, v30, v37, v38, v39, v40, v48, v49, v50, v51;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v18, v56;
    struct s_140612aa0_32 *v12;
    struct s_140612aa0_34 *v15;
    struct s_140612aa0_35 *v19;
    uint32_t v20, v22, v23, v24, v27, v28, v31, v33, v34, v35, v36, v41, v42, v44, v45, v46, v47, v52,
        v53, v55, v58;
    struct s_140612aa0_36 *v57;
    uint8_t local_8c[8];
    uint32_t local_84;
    uint8_t local_80[34];
    uint8_t local_58[32];

    v1 = (void *)a1->f0x30_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v4 = v1 + v3;
        v5 = *(uint8_t *)(v4 + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v4 + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v4 + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v4 + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v4 + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(v4 + 29);
                            if (v11 == 30) goto L_b11;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        if (v12 != NULL) {
            sub_144da60a0(local_80, v12->f0x28_64 + 24, 26, 0x687ad00d);
            if (*(uint8_t *)&local_80[33] == 0) {
                do {
                    sub_144391050(*(uint64_u *)(*(uint64_u *)&local_80[8] + 40), a2);
                    sub_144db7670(local_80);
                } while (*(uint8_t *)&local_80[33] != 1);
            }
        }
    }
L_b11:
    v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v14 = v13 + 156;
    v15 = (struct s_140612aa0_34 *)sub_14522c450(*(uint32_u *)v14);
    if (v15 != NULL) {
        v16 = (void *)v15->f0x68_64;
        if (v16 != NULL) {
            sub_1430da3b0(v16, a2);
        }
    }
    v17 = class_1462e6510__vf36((struct class_1462e6510 *)v13);
    if (v17 != 0) {
        v18 = *(uint8_t *)(v17 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v18 != 255) {
            v19 = *(ptr_u *)(v17 + ((uint64_t)v18 << 3) + 16);
            if (v19 != NULL) {
                *(ptr_u *)local_58 = local_80;
                *(ptr_u *)&local_58[8] = (void *)sub_14398dac0;
                *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                *(ptr_u *)local_80 = a2;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_14505b210(v19->f0x78_64, 0, local_58);
            }
        }
    }
    *(uint64_u *)local_8c = 0xa126aee1d7228c31;
    local_84 = 0xecdd5687;
    v20 = a2->f0x0_32;
    v21 = (void *)a2->f0x10_64;
    v22 = v20 << 4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v23 = v22;
                break;
            }
            v23 = v24;
        }
    }
    v25 = (uint64_t)v22 * 5;
    v26 = (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2);
    if (v26 == v25) {
        v27 = v22;
        v28 = v20;
    } else {
        v29 = v25 + 16;
        v30 = v26 + 16;
        while (*(uint32_u *)(v21 + v30) != 0x2d53450) {
            if (v23 == v22) {
                v31 = v22;
                goto continue_b35;
            }
            v31 = v23 + 1;
            for (;;) {
                v32 = v31 == v22;
                if (v31 >= v22) {
                    if (v32) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) goto continue_b35;
                v31 = v31 + 1;
            }
            v31 = v22;
        continue_b35:
            v30 = (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2) + 16;
            if (v30 == v29) {
                v27 = v22;
                v28 = v20;
                goto L_b41;
            }
            v23 = v31;
        }
        if (v30 == v29) {
            v27 = v22;
            v28 = v20;
        } else {
            sub_1404b14f0(a2, local_80, local_8c);
            if (*(uint8_t *)&local_80[16] == 1) {
                v33 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v33 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v33 & 0xf) << 2) + 16) = 0xd7228c31;
            }
            v34 = a2->f0x0_32;
            v27 = v34 << 4;
            v21 = (void *)a2->f0x10_64;
            v28 = v34;
        }
    }
L_b41:
    if (v27 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v35 >> 4) * 80 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v27 == v36) {
                v35 = v27;
                break;
            }
            v35 = v36;
        }
    }
    v37 = (uint64_t)(v28 << 4) * 5;
    v38 = (uint64_t)(v35 >> 4) * 80 + ((uint64_t)(v35 & 0xf) << 2);
    if (v38 != v37) {
        v39 = v37 + 16;
        v40 = v38 + 16;
        while (*(uint32_u *)(v21 + v40) != 0xa838eb46) {
            v41 = v27;
            if (v35 == v27) goto continue_b58;
            v42 = v35 + 1;
            for (;;) {
                v43 = v42 == v27;
                if (v42 >= v27) {
                    if (v43) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v42 >> 4) * 80 + (v42 & 0xf)))) {
                    v41 = v42;
                    goto continue_b58;
                }
                v42 = v42 + 1;
            }
        continue_b58:
            v40 = (uint64_t)(v41 >> 4) * 80 + ((uint64_t)(v41 & 0xf) << 2) + 16;
            if (v40 == v39) goto L_b64;
            v35 = v41;
        }
        if (v40 != v39) {
            sub_1404b14f0(a2, local_80, &local_8c[4]);
            if (*(uint8_t *)&local_80[16] == 1) {
                v44 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v44 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v44 & 0xf) << 2) + 16) = 0xa126aee1;
            }
            v45 = a2->f0x0_32;
            v27 = v45 << 4;
            v21 = (void *)a2->f0x10_64;
            v28 = v45;
        }
    }
L_b64:
    if (v27 == 0) {
        v46 = 0;
    } else {
        v46 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) break;
            v47 = v46 + 1;
            if (v27 == v47) {
                v46 = v27;
                break;
            }
            v46 = v47;
        }
    }
    v48 = (uint64_t)(v28 << 4) * 5;
    v49 = (uint64_t)(v46 >> 4) * 80 + ((uint64_t)(v46 & 0xf) << 2);
    if (v49 != v48) {
        v50 = v48 + 16;
        v51 = v49 + 16;
        while (*(uint32_u *)(v21 + v51) != 0x8f963984) {
            v52 = v27;
            if (v46 == v27) goto continue_b81;
            v53 = v46 + 1;
            for (;;) {
                v54 = v53 == v27;
                if (v53 >= v27) {
                    if (v54) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v53 >> 4) * 80 + (v53 & 0xf)))) {
                    v52 = v53;
                    goto continue_b81;
                }
                v53 = v53 + 1;
            }
        continue_b81:
            v51 = (uint64_t)(v52 >> 4) * 80 + ((uint64_t)(v52 & 0xf) << 2) + 16;
            if (v51 == v50) goto L_b86;
            v46 = v52;
        }
        if (v51 != v50) {
            sub_1404b14f0(a2, local_80, &local_84);
            if (*(uint8_t *)&local_80[16] == 1) {
                v55 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v55 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v55 & 0xf) << 2) + 16) = 0xecdd5687;
            }
        }
    }
L_b86:
    sub_1408b6dc0(a1, a2);
    if (v2) {
        return;
    }
    sub_144f97b70(v1, local_80);
    if (*(uint8_t *)local_80 <= 3) {
        v56 = *(uint8_t *)(v13 + 48);
        v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3));
        v58 = (uint32_t)(((uint64_t)v13 - v57->f0x0_64) / v57->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v56 << 4)) + ((uint64_t)(v58 >> 5) << 2)) >> (v58 & 0x1f)) & 1) {
            if ((uint8_t)sub_144eb1320(*(uint32_u *)v14) != 0) {
                sub_1438bfc70(a2);
            }
        }
    }
    return;
}
