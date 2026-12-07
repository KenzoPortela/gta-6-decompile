#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141597360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_1415976d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"

void sub_141597360(struct class_1466652d0 *a1)
{
    struct s_141597360_32 *v1;
    uint32_t v2, v15, v20, v21, v22, v23, v24, v25, v28, v29, v32, v33, v34, v35, v38;
    struct s_141597360_33 *v3;
    uint64_t v4, v6, v8, v10, v11, v12, v13, v16;
    struct s_141597360_34 *v5;
    struct s_141597360_35 *v7;
    struct s_141597360_36 *v9;
    bool v14;
    void *v17, *v18, *v26, *v30, *v37, *v39, *v41, *v42;
    struct s_141597360_37 *v19;
    uint128_t v27, v31;
    struct s_141597360_38 *v36;
    uint8_t v40;
    uint64_t local_30;

    if (a1->f0x32a_8 != 0) {
        return;
    }
    v1 = (struct s_141597360_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141597360_33 *)a1->f0x10_64;
    v4 = sub_144eb3780(v2);
    if (v4 == 0 || v3 == NULL) {
        return;
    }
    if (((uint64_t)(sub_144eb37f0(((void *)(v4 + 64))))) != (uint64_t)v3) {
        return;
    }
    v5 = (struct s_141597360_34 *)sub_144fe39f0(v2);
    if (v5 != NULL) {
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v5->f0x78_64)), 524) != 0 || (v5->f0x61_8 & 2) != 0) {
            a1->f0x32a_8 = 1;
            return;
        }
    }
    v6 = sub_144ef6280(v3->f0x9c_32);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 87) & 8) != 0 || (*(uint8_t *)(v6 + 227) & 8) != 0) {
            a1->f0x32a_8 = 1;
            return;
        }
    }
    v7 = (struct s_141597360_35 *)sub_1450572a0(v2);
    if (a1->f0x32b_8 == 0) {
        v8 = sub_1415912b0(v3, v1, 0, 0);
        if (v7 != NULL && (uint8_t)v8 != 0 && (v7->f0x10_8 & 4) != 0) {
            a1->f0x32b_8 = 1;
            return;
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1466b34f0 *)((struct class_1466b34f0 *)v18))->ctor(0);
            local_30 = (uint64_t)v18;
            v19 = (struct s_141597360_37 *)sub_144fe37f0(v1->f0x9c_32);
            if (v19 != NULL) {
                v20 = v19->f0x30_32;
                if (v20 != 0) {
                    v21 = v20 - 1;
                    v22 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                    v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                    v25 = (v24 >> 16) ^ v24;
                    v26 = (void *)v19->f0x38_64;
                    v27 = (uint8_t)v25 & 0x7f;
                    v28 = v25 >> 7;
                    for (;;) {
                        v29 = v28 & v21;
                        v30 = ((char *)(v26)) + (uint64_t)v29 * 144;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) != v22) goto continue_14159756c;
                                v35 = (v29 << 4) | v34;
                                if (v35 == -1) goto break_b31;
                                v36 = ((struct s_14158c4e0_40 *)(*(ptr_u *)(v19->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v26)) + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3))));
                                if (v36 == NULL) goto break_b31;
                                if (v36->f0x34_8 != 1) goto break_b31;
                                v37 = ((char *)(v18)) + 616;
                                *(uint8_t *)v37 = *(uint8_t *)v37 | 1;
                                goto L_b35;
                            continue_14159756c:
                                v38 = (v33 - 1) & v33;
                                v33 = v38;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                        v28 = v29 + 1;
                    }
                }
            }
        break_b31:
            if ((a1->f0x3b8_8 & 0x10) != 0) {
                if ((uint8_t)sub_1415912b0(v3, v1, 0, 0) != 0) {
                    v39 = ((char *)(v18)) + 616;
                    *(uint8_t *)v39 = *(uint8_t *)v39 | 8;
                    goto L_b35;
                }
            }
            if ((a1->f0x1bf_8 & 0x40) == 0) {
                v40 = v1->f0xfa_8;
                if (v40 > 6 || !(((uint32_t)98 >> ((uint32_t)v40 & 0x1f)) & 1)) goto L_b35;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) goto L_b35;
            }
            if (v18 != NULL) {
                v41 = ((char *)(v18)) + 616;
                *(uint8_t *)v41 = *(uint8_t *)v41 | 2;
                *(uint32_u *)(((char *)(v18)) + 668) = *(uint32_u *)&g_149e413a0;
            }
        L_b35:
            if (((int8_t)a1->f0x1b8_8 < 0 || (a1->f0x1c7_8 & 0x20) != 0 || (a1->f0x1bf_8 & 0x40) != 0) && v18 != NULL) {
                v42 = ((char *)(v18)) + 616;
                *(uint8_t *)v42 = *(uint8_t *)v42 | 0x10;
            }
            sub_1412129f0(v1, &local_30);
            a1->f0x32a_8 = 1;
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
