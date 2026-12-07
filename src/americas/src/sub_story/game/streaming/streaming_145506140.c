#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145506140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/scene/scene_141240160.h"
#include "americas/src/sub_story/game/audio/audio_141240290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145506140(struct s_145506140_0 *a1, void *a2)
{
    uint64_t v1, v2, v9, v10, v16, v17, v28, v29, v35, v36, v42, v45, v46, v47, v54, v55, v61, v62, v68,
        v69, v70, v71, v75, v81, v82;
    struct s_145506140_34 *v3;
    struct s_145506140_35 *v4, *v12;
    uint32_t v5, v6, v11, v18, v19, v20, v23, v25, v30, v37, v38, v39, v41, v43, v50, v51, v56, v63, v64,
        v65, v66, v67, v74, v77, v78, v80;
    void *v7, *v8, *v14, *v15, *v21, *v22, *v26, *v27, *v33, *v34, *v40, *v44, *v52, *v53, *v59, *v60,
        *v79;
    int32_t v13, v32, v58;
    struct s_145506140_36 *v24;
    struct s_145506140_37 *v31;
    struct s_145506140_39 *v48;
    struct s_145506140_40 *v49, *v57;
    struct s_145506140_41 *v72;
    uint16_t v73;
    struct s_145506140_43 *v76;
    uint8_t local_1cd8[48];
    uint8_t local_1ca8[16];
    uint8_t local_1c90[8];
    uint8_t local_1c84[12];
    uint8_t local_1c78[16];
    uint8_t local_1470[8];
    uint8_t local_1068[8];
    uint64_t local_860;

    __chkstk();
    *(uint64_u *)local_1068 = 256;
    *(uint128_t *)local_1ca8 = 0;
    sub_144fd9dd0(&local_860, sub_14023cb90());
    v1 = sub_144d9c140(8, 2048);
    v2 = local_860;
    *(uint64_u *)&local_1ca8[8] = v1;
    *(uint32_u *)local_1ca8 = 256;
    sub_144fd9d80(v2);
    local_860 = 512;
    *(uint64_u *)local_1470 = 256;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)&g_14a922f28;
    *(ptr_u *)&local_1c84[4] = a2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = a1->f0x0_32;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v6 = v3->f0x14_32;
                if (v6 == 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v7 = (void *)v3->f0x18_64;
                v8 = *(ptr_u *)&g_14ab83ec0;
                v9 = (uint64_t)v6 << 2;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(v7 + v10);
                    v12 = v8 + v11;
                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                    v10 = v10 + 4;
                    if (v9 == v10) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            } else {
                v13 = v3->f0x14_32 - 1;
                if (v13 < 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v14 = (void *)v3->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                    v12 = v15 + v19;
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                    if (v20 == v5) break;
                    if (v20 > v5) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            }
            if (v12 == NULL) {
                v4 = NULL;
            } else {
                v4 = v12->f0x19_8 != 0 ? v12 : NULL;
            }
        }
    }
L_b21:
    sub_1452891d0(v4, a1);
    v21 = (void *)a1 + 72;
    do {
        v22 = v21 - 8;
        v23 = *(uint32_u *)v22;
        if (v23 == 0) goto continue_b23;
        v24 = *(ptr_u *)&g_14a922f28;
        if (v24 == NULL) goto continue_b23;
        if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
            v25 = v24->f0x14_32;
            if (v25 == 0) goto continue_b23;
            v26 = (void *)v24->f0x18_64;
            v27 = *(ptr_u *)&g_14ab83ec0;
            v28 = (uint64_t)v25 << 2;
            v29 = 0;
            for (;;) {
                v30 = *(uint32_u *)(v26 + v29);
                v31 = v27 + v30;
                if (*(uint32_u *)((v30 != 0 ? (uint64_t)v31 : (uint64_t)v30) + 32) == v23) break;
                v29 = v29 + 4;
                if (v28 == v29) goto continue_b23;
            }
        } else {
            v32 = v24->f0x14_32 - 1;
            if (v32 < 0) goto continue_b23;
            v33 = (void *)v24->f0x18_64;
            v34 = *(ptr_u *)&g_14ab83ec0;
            v35 = 0;
            v36 = (uint32_t)v32;
            for (;;) {
                v37 = (uint32_t)(v35 + v36) >> 1;
                v38 = *(uint32_u *)(v33 + ((uint64_t)v37 << 2));
                v31 = v34 + v38;
                v39 = *(uint32_u *)((v38 != 0 ? (uint64_t)v31 : (uint64_t)v38) + 32);
                if (v39 == v23) break;
                if (v39 > v23) {
                    v36 = v37 - 1;
                } else {
                    v35 = v37 + 1;
                }
                if ((int32_t)v35 > (int32_t)v36) goto continue_b23;
            }
        }
        if (v31 != NULL && v31->f0x19_8 == 1) {
            sub_1412406c0(v31, local_1068, *(uint32_u *)(v21 - 4), &local_860, local_1470, local_1ca8);
        }
    continue_b23:
        v21 = v22;
    } while (v21 != a1);
    while (*(uint32_u *)&local_1ca8[4] != 0) {
        *(uint128_t *)local_1c78 = 0;
        sub_144fd9dd0(local_1c90, sub_14023cb90());
        if (*(uint32_u *)local_1c78 <= 255) {
            v40 = (void *)sub_144d9c140(8, 2048);
            v41 = *(uint32_u *)&local_1c78[4];
            if (v41 != 0) {
                memcpy(v40, *(uint64_u *)&local_1c78[8], (uint64_t)v41 << 3);
            }
            v42 = *(uint64_u *)&local_1c78[8];
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(ptr_u *)&local_1c78[8] = v40;
            *(uint32_u *)local_1c78 = 256;
        }
        sub_144fd9d80(*(uint64_u *)local_1c90);
        v43 = *(uint32_u *)&local_1ca8[4];
        if (v43 != 0) {
            v44 = *(ptr_u *)&local_1ca8[8];
            v45 = (uint64_t)v43 << 3;
            v46 = 0;
            do {
                sub_141240290(*(uint64_u *)(v44 + v46), local_1068, &local_860, local_1470, local_1c78);
                v46 = v46 + 8;
            } while (v45 != v46);
        }
        sub_141240160(local_1ca8, local_1c78);
        *(uint32_u *)&local_1c78[4] = 0;
        v47 = *(uint64_u *)&local_1c78[8];
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    sub_140019da0(*(uint32_u *)(v4->f0x10_64 + 12), local_1c84);
    v48 = *(ptr_u *)&g_14a922f20;
    if (v48 == NULL) {
        v49 = NULL;
    } else {
        v50 = *(uint32_u *)local_1c84;
        if (v50 == 0) {
            v49 = NULL;
        } else {
            if (v48->f0x20_8 != 1 || v48->f0x21_8 == 1) {
                v51 = v48->f0x14_32;
                if (v51 == 0) {
                    v49 = NULL;
                    goto L_b75;
                }
                v52 = (void *)v48->f0x18_64;
                v53 = *(ptr_u *)&g_14ab83ec0;
                v54 = (uint64_t)v51 << 2;
                v55 = 0;
                for (;;) {
                    v56 = *(uint32_u *)(v52 + v55);
                    v57 = v53 + v56;
                    if (*(uint32_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v50) break;
                    v55 = v55 + 4;
                    if (v54 == v55) {
                        v49 = NULL;
                        goto L_b75;
                    }
                }
            } else {
                v58 = v48->f0x14_32 - 1;
                if (v58 < 0) {
                    v49 = NULL;
                    goto L_b75;
                }
                v59 = (void *)v48->f0x18_64;
                v60 = *(ptr_u *)&g_14ab83ec0;
                v61 = 0;
                v62 = (uint32_t)v58;
                for (;;) {
                    v63 = (uint32_t)(v61 + v62) >> 1;
                    v64 = *(uint32_u *)(v59 + ((uint64_t)v63 << 2));
                    v57 = v60 + v64;
                    v65 = *(uint32_u *)((v64 != 0 ? (uint64_t)v57 : (uint64_t)v64) + 32);
                    if (v65 == v50) break;
                    if (v65 > v50) {
                        v62 = v63 - 1;
                    } else {
                        v61 = v63 + 1;
                    }
                    if ((int32_t)v61 > (int32_t)v62) {
                        v49 = NULL;
                        goto L_b75;
                    }
                }
            }
            if (v57 == NULL) {
                v49 = NULL;
            } else {
                v49 = v57->f0x19_8 != 0 ? v57 : NULL;
            }
        }
    }
L_b75:
    v66 = *(uint32_u *)&local_1068[4];
    if (v66 != 0) {
        v67 = *(uint32_u *)&local_1470[4];
        v68 = (uint64_t)local_1cd8 + ((uint64_t)v66 << 3) + 3184;
        v69 = (uint64_t)v67 << 2;
        v70 = (uint64_t)local_1068;
        v71 = 0;
        do {
            v70 = v70 + 8;
            v72 = *(ptr_u *)v70;
            v73 = v72->f0x6c_16;
            if (v73 != 0xffff) {
                if (v49 == NULL) {
                    *(ptr_u *)(local_1cd8 + ((uint64_t)(uint32_t)v71 << 3) + 104) = v72;
                    v71 = (uint32_t)v71 + 1;
                    continue;
                }
                if (!((*(uint32_u *)((void *)v49 + ((uint64_t)((uint32_t)v73 >> 5) << 2) + 120) >> ((uint32_t)v73 & 0x1f)) & 1)) {
                    *(ptr_u *)(local_1cd8 + ((uint64_t)(uint32_t)v71 << 3) + 104) = v72;
                    v71 = (uint32_t)v71 + 1;
                    continue;
                }
            }
            sub_140019da0(*(uint32_u *)(v72->f0x10_64 + 12), local_1c90);
            if (v67 == 0) continue;
            v74 = *(uint32_u *)local_1c90;
            v75 = 0;
            while (*(uint32_u *)(local_1cd8 + v75 + 2160) != v74) {
                v75 = v75 + 4;
                if (v69 == v75) goto continue_b78;
            }
            *(ptr_u *)(local_1cd8 + ((uint64_t)(uint32_t)v71 << 3) + 104) = v72;
            v71 = (uint32_t)v71 + 1;
        continue_b78:;
        } while (v70 != v68);
        if ((uint32_t)v71 != 0) {
            v76 = *(ptr_u *)&local_1c84[4];
            v77 = v76->f0x4_32;
            v78 = v77 + v71;
            if (v77 >= v78 || v76->f0x0_32 >= v78) {
                v79 = (void *)v76->f0x8_64;
            } else {
                v79 = (void *)sub_144d9c140(8, (uint64_t)v78 << 3);
                v80 = v76->f0x4_32;
                if (v80 != 0) {
                    memcpy(v79, v76->f0x8_64, (uint64_t)v80 << 3);
                }
                v81 = v76->f0x8_64;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                v76->f0x8_64 = (uint64_t)v79;
                v76->f0x0_32 = v78;
            }
            v76->f0x4_32 = v78;
            memcpy(v79 + ((uint64_t)v77 << 3), &local_1c78[8], (uint64_t)(uint32_t)v71 << 3);
        }
    }
    *(uint32_u *)&local_1ca8[4] = 0;
    v82 = *(uint64_u *)&local_1ca8[8];
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    return;
}
