#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444db290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216210.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/scene/scene_144a0ba90.h"
#include "americas/src/sub_story/game/scene/scene_144a0e330.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_1444db290(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1;
    struct s_1444db290_32 *v2;
    uint32_t v3, v4, v12, v20, v21, v22, v24, v26, v29, v30, v31, v33, v35, v38, v39, v40, v42, v44, v47,
        v48, v49, v51, v53, v56, v57, v58, v60, v62;
    struct s_1444db290_34 *v5;
    struct s_1444db290_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v16, v23, v25, v27, v32, v34, v36, v41, v43, v45, v50, v52, v54, v59,
        v61, v63;
    bool v11, v28, v37, v46, v55, v64;
    void *v14, *v15;
    struct s_141154e20_0 *v17;
    uint8_t v18;
    struct s_1444db290_36 *v19;
    uint64_t local_1c0;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444db290_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v2 == NULL) {
        return;
    }
    if (a2 > 6) {
        return;
    }
    v3 = a5;
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    local_58 = *(uint128_t *)a3;
    sub_1452fe1a0(local_1b8, &local_58);
    *(float_u *)&local_1b8[212] = a4;
    *(uint32_u *)&local_1b8[64] = v3;
    v4 = v2->f0x9c_32;
    if (sub_144fe39f0(v4) != 0) {
        v5 = (struct s_1444db290_34 *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v4) + 120))), 482);
        if (v5 != NULL) {
            v5->f0x254_32 = a2;
            sub_144a0e330(v5, ((struct s_140fdecc0_1 *)(local_1b8)));
            return;
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466b2bf0 *)((struct class_1466b2bf0 *)v15))->ctor(a2, ((struct s_140fdecc0_1 *)(local_1b8)));
            local_1c0 = 0;
            v16 = sub_1408a52a0(v2, &local_1c0);
            v17 = (struct s_141154e20_0 *)local_1c0;
            if (((uint8_t)v16 & (v17 != NULL)) != 0) {
                v18 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v15)) + 208) << 21) >> 21));
                if (v18 <= 3) {
                    switch ((uint64_t)v18) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v17, ((struct class_1466a9750 *)(v15))) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v20 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                        v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                        v23 = v19->f0x20_64;
                        v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v25 = v22 & 0x1ffff;
                        v26 = v22 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                            v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v25);
                            v28 = v23 == v27;
                            v23 = v28 ? v23 : v27;
                            if (v28) goto L_b23;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v17, v15) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v29 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v30 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                        v31 = v30 < 0xfffe0000 ? v30 + 0x20000 : (v29 & 0x1ffff) | 0x20000;
                        v32 = v19->f0x20_64;
                        v33 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v34 = v31 & 0x1ffff;
                        v35 = v31 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v34 << 2)) = ((uint32_t)v32 & 0x1ffff) | v35;
                            v36 = atomic_cas64((uint64_t)&v19->f0x20_64, v32, ((v32 & 0xffffffff00000000) + 0x100000000) | v34);
                            v37 = v32 == v36;
                            v32 = v37 ? v32 : v36;
                            if (v37) goto L_b23;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v17, v15) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v38 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v39 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
                        v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
                        v41 = v19->f0x20_64;
                        v42 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v43 = v40 & 0x1ffff;
                        v44 = v40 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0x1ffff) | v44;
                            v45 = atomic_cas64((uint64_t)&v19->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                            v46 = v41 == v45;
                            v41 = v46 ? v41 : v45;
                            if (v46) goto L_b23;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v17, ((struct class_1466a9750 *)(v15))) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v47 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v48 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                        v49 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
                        v50 = v19->f0x20_64;
                        v51 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v52 = v49 & 0x1ffff;
                        v53 = v49 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v52 << 2)) = ((uint32_t)v50 & 0x1ffff) | v53;
                            v54 = atomic_cas64((uint64_t)&v19->f0x20_64, v50, ((v50 & 0xffffffff00000000) + 0x100000000) | v52);
                            v55 = v50 == v54;
                            v50 = v55 ? v50 : v54;
                            if (v55) goto L_b23;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_140216210(((struct class_1466c1a00 *)(v15)));
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v56 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
            v57 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
            v58 = v57 < 0xfffe0000 ? v57 + 0x20000 : (v56 & 0x1ffff) | 0x20000;
            v59 = v19->f0x20_64;
            v60 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v61 = v58 & 0x1ffff;
            v62 = v58 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v61 << 2)) = ((uint32_t)v59 & 0x1ffff) | v62;
                v63 = atomic_cas64((uint64_t)&v19->f0x20_64, v59, ((v59 & 0xffffffff00000000) + 0x100000000) | v61);
                v64 = v59 == v63;
                if (v59 != v63) {
                    v59 = v64 ? v59 : v63;
                } else {
                    break;
                }
            }
        L_b23:
            if (v19->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v19, v15);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
