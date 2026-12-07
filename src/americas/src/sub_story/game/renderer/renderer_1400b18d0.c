#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140784650.h"
#include "americas/src/sub_story/game/renderer/renderer_140c321a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47930.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

void sub_1400b18d0(struct s_1400b18d0_0 *a1, struct s_1400b18d0_1 *a2, uint32_t a3)
{
    struct s_1416e7f10_0 *v1;
    struct s_1400b18d0_32 *v2;
    void *v3, *v13, *v16, *v17, *v28, *v29, *v31, *v33, *v36, *v37, *v40, *v43, *v48, *v56;
    struct s_1400b18d0_33 *v4;
    struct s_1400b18d0_34 *v5;
    uint64_t v6, v7, v8, v9, v12, v21, v22, v23, v24, v27, v32, v35, v39, v41, v42, v45, v49, v50, v57,
        v58, v59;
    bool v10, v25;
    uint32_t v11, v15, v18, v26, v38, v44, v47, v54;
    uint16_t v14, v30, v34;
    struct s_1400b18d0_37 *v19;
    struct s_140666ae0_1 *v20;
    struct s_1400b18d0_35 *v46;
    struct s_1400b18d0_36 *v51;
    int16_t v52;
    struct s_1418a3090_0 *v53;
    int64_t v55;
    uint64_t local_70;
    uint8_t local_68[40];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1416e7f10_0 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400b18d0_32 *)sub_1416e7f10(v1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x59_8 = v2->f0x59_8 | 1;
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = (struct s_1400b18d0_33 *)sub_144e8f430(v3, *(uint32_u *)&g_1499aa02c);
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_14999e510;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v4 = v13 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v4);
                }
                *(ptr_u *)v4 = (void *)&g_146504940;
                *(uint64_u *)((void *)v4 + 8) = 0;
                *(uint32_u *)((void *)v4 + 16) = 0;
                v4->f0x18_64 = 0;
                *(uint32_u *)&v4->f0x20_16 = 0;
                *(uint128_t *)((void *)v4 + 48) = 0;
                sub_145290d80(sub_144e3bfa0(v1), v4);
                goto L_b12;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    sub_140f47a50(v4);
L_b12:
    v14 = v4->f0x20_16;
    *(ptr_u *)&local_68[32] = v1;
    *(ptr_u *)&local_68[24] = v2;
    if (v14 == 0) {
        v15 = a2->f0xc_32;
        if (v15 == 0) {
            *(uint128_t *)local_68 = 0;
            goto L_b23;
        }
        v16 = (void *)a2->f0x10_64;
        v17 = v16 + ((uint64_t)v15 << 3);
        local_70 = (uint64_t)v17;
        v18 = a3;
        do {
            v19 = *(ptr_u *)&g_149fd66a8;
            v20 = *(ptr_u *)v16;
            v21 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 != 0x1fffe) goto continue_1400b1bc5;
                __trap("bp");
            continue_1400b1bc5:
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v19->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v19->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 != v24) {
                    v21 = v25 ? v21 : v24;
                } else {
                    break;
                }
            }
            v26 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v27 = v19->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v19->f0x30_32;
            v28 = (void *)v19->f0x0_64;
            if (v28 == NULL) {
                __trap("bp");
            }
            v29 = v28 + v19->f0x8_32 * (uint32_t)v21;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v29);
            }
            sub_1453c8060(v29);
            sub_140666ae0(v29, v20);
            *(uint32_u *)(v29 + 272) = v18;
            v30 = v4->f0x20_16;
            v31 = (void *)v4->f0x18_64;
            if (v30 != v4->f0x22_16) {
                v32 = v30;
                v33 = v31;
            } else {
                v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 128);
                if (v30 != 0) {
                    memcpy(v33, v31, (uint32_t)v30 << 3);
                }
                if (v31 != NULL) {
                    sub_144d9c130(v31);
                }
                v17 = (void *)local_70;
                v4->f0x22_16 = v30 + 16;
                v4->f0x18_64 = (uint64_t)v33;
                v32 = v4->f0x20_16;
                v18 = v18;
            }
            v4->f0x20_16 = v32 + 1;
            *(ptr_u *)(v33 + ((uint64_t)(uint16_t)v32 << 3)) = v29;
            v16 = v16 + 8;
        } while (v16 != v17);
        v34 = v4->f0x20_16;
        *(uint128_t *)local_68 = 0;
        if (v34 == 0) goto L_b23;
        v35 = v34;
    } else {
        *(uint128_t *)local_68 = 0;
        v35 = v14;
    }
    v36 = (void *)v4->f0x18_64;
    v37 = v36 + (v35 << 3);
    local_70 = (uint64_t)v37;
    v38 = 0;
    v39 = 0;
    v40 = NULL;
    do {
        v41 = *(uint64_u *)v36;
        v42 = v38;
        if (v39 != v42) {
            v43 = v40;
        } else {
            v44 = (v38 < 2 ? 1 : v38 >> 1) + v38;
            v43 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
            if (v38 != 0) {
                memcpy(v43, v40, v42 << 3);
            }
            if (v40 != NULL) {
                sub_144d9c130(v40);
            }
            v37 = (void *)local_70;
            *(ptr_u *)&local_68[8] = v43;
            *(uint32_u *)local_68 = v44;
            v42 = v44;
            v40 = v43;
        }
        v45 = v39 + 1;
        v36 = v36 + 8;
        *(uint32_u *)&local_68[4] = v45;
        *(uint64_u *)(v43 + (v39 << 3)) = v41;
        v38 = v42;
        v39 = v45;
    } while (v36 != v37);
L_b23:
    v46 = *(ptr_u *)&local_68[24];
    v47 = v46->f0x2c_32;
    if (v47 != 0) {
        v48 = (void *)v46->f0x30_64;
        v49 = (uint64_t)v47 << 3;
        v50 = 0;
        do {
            v51 = *(ptr_u *)(v48 + v50);
            sub_140c321a0(v51->f0xe0_64, v51, v51->f0xe8_64);
            sub_1435cbb60(v51->f0xe0_64, v51->f0xe8_64);
            v50 = v50 + 8;
        } while (v49 != v50);
    }
    v52 = v46->f0x54_16;
    v53 = *(ptr_u *)&local_68[32];
    if (v52 >= 0) {
        v54 = v46->f0x2c_32;
        if (v54 == 0) {
            v55 = (uint16_t)v52;
        } else {
            v56 = (void *)v46->f0x30_64;
            v57 = (uint64_t)v54 << 3;
            v58 = 0;
            do {
                sub_140784650(*(uint64_u *)(v56 + v58));
                v58 = v58 + 8;
            } while (v57 != v58);
            v55 = v46->f0x54_16;
        }
        sub_1453c2720(v55);
    }
    v46->f0x54_16 = (uint16_t)sub_1418a3090(v53, local_68, 2);
    *(uint32_u *)&local_68[4] = 0;
    v59 = *(uint64_u *)&local_68[8];
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    return;
}
