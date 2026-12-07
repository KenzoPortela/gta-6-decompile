#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad880.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad910.h"

void sub_1400548c0(struct s_145560970_0 *a1, void *a2, struct s_1400548c0_2 *a3, struct s_1400548c0_3 *a4)
{
    uint32_t v1, v3, v6, v12, v15, v21, v28, v35, v41, v42, v45, v51;
    struct s_1400548c0_33 *v2;
    uint64_t v4, v5, v7, v8, v9, v10, v13, v17, v18, v19, v22, v24, v25, v26, v30, v31, v32, v33, v36,
        v39, v53;
    bool v11, v20, v34;
    void *v14, *v23, *v37, *v38, *v52;
    struct s_1400548c0_34 *v16;
    struct s_1400548c0_35 *v27;
    struct s_1400548c0_36 *v29;
    struct s_1400548c0_38 *v40, *v44;
    uint8_t v43;
    struct s_1400548c0_39 *v46, *v50;
    struct s_1400548c0_40 *v47;
    int64_t v48;
    struct s_1455ad880_1 *v49;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a4->f0x8_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    v2 = *(ptr_u *)&g_14764a8f0;
    v3 = 2 - (uint32_t)((v1 & 0x10) == 0);
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 != 0x1fffe) goto continue_140054913;
    L_b8:
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)a1;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (((uint8_t)v6 & 0xf) == 0) {
                Sleep(1);
            } else {
                sub_144f4b620();
            }
            v7 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) break;
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v2->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (v7 == v10) {
                    v12 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v13 = v2->f0x28_64 + v8;
                    *(uint32_u *)v13 = *(uint32_u *)v13 | v2->f0x30_32;
                    v14 = (void *)v2->f0x0_64;
                    v15 = v2->f0x8_32;
                    if (v14 == NULL || v2->f0x18_64 == 0) {
                        if (v14 == NULL) break;
                        v16 = v14 + v15 * (uint32_t)v7;
                    } else {
                        v16 = v14 + v15 * (uint32_t)v7;
                        sub_14004c030(v2, v16);
                    }
                    goto break_b23;
                }
                v7 = v11 ? v7 : v10;
            }
            if ((uint32_t)v5 < 0x2710) {
                v5 = v6;
            } else {
                break;
            }
        }
        __trap("bp");
    continue_140054913:
        v17 = (uint64_t)(uint32_t)v4 << 2;
        v18 = (*(uint32_u *)(v2->f0x28_64 + v17) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v18);
        v20 = v4 == v19;
        if (v4 == v19) {
            v21 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v22 = v2->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v2->f0x30_32;
            v23 = (void *)v2->f0x0_64;
            v16 = v23 + v2->f0x8_32 * (uint32_t)v4;
            if (v23 == NULL || v2->f0x18_64 == 0) {
                if (v23 != NULL) break;
                goto L_b8;
            }
            sub_14004c030(v2, v16);
            break;
        }
        v4 = v20 ? v4 : v19;
    }
break_b23:
    sub_1455ad7f0(v16, a4, v3);
    v24 = v16->f0xc0_64;
    if (v24 != 0) {
        ((fn_t)v24)(((uint64_t)v16 + 47) & 0xfffffffffffffff0, a4, v3);
    }
    v25 = a3->f0x0_64;
    if (v25 == 0) {
        v26 = a3->f0x8_64;
        if (v26 == 0) {
            *(uint128_u *)&v16->f0xb0_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v16 + 47) & 0xfffffffffffffff0) = v26;
            v16->f0xb0_64 = (uint64_t)sub_1406b9e30;
            v16->f0xb8_64 = (uint64_t)sub_145220e00;
        }
        v16->f0xc0_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v16 + 47) & 0xfffffffffffffff0, v25);
        v16->f0xb0_64 = a3->f0x8_64;
        v16->f0xb8_64 = a3->f0x10_64;
        v16->f0xc0_64 = a3->f0x18_64;
    }
    *(uint32_u *)a2 = 0x1ffff;
    if ((a4->f0x8_8 & 0x10) != 0) {
        v27 = *(ptr_u *)&g_14764a8f0;
        v28 = (uint32_t)(((uint64_t)v16 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v29 = *(ptr_u *)&g_1498f14e8;
        *(uint32_u *)a2 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 == v33) {
                v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v36 = v29->f0x28_64 + v31;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                v37 = (void *)v29->f0x0_64;
                if (v37 == NULL) break;
                v38 = v37 + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v38);
                }
                sub_14256f930(v38, 1, 0);
                v16->f0xf8_64 = (uint64_t)v38;
                ((void (*)(FD_ANYARGS))sub_1455ad880)(v16, v38, 0);
                goto L_b39;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    }
L_b39:
    v39 = a4->f0x20_64;
    if (v39 == 0) {
        if ((a4->f0x8_8 & 4) != 0) {
            v40 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
            if (v40 != NULL) {
                v16->f0x100_64 = (uint64_t)v40;
                v41 = atomic_add32((uint64_t)&v40->f0xf0_32, 1);
                sub_1455ad910((void *)v16 + 264);
            }
        }
    } else {
        v16->f0x100_64 = v39;
        a4->f0x20_64 = 0;
    }
    v42 = a4->f0x18_32;
    if (v42 != 4) {
        v43 = v42;
    } else {
        v44 = (struct s_1400548c0_38 *)v16->f0x100_64;
        if (v44 == NULL) {
            v43 = 0;
        } else {
            v43 = v44->f0x73_8;
        }
    }
    v16->f0xb_8 = v43;
    v45 = a4->f0xc_32;
    if (v45 != 0) {
        sub_1455ad880(v16, sub_145560970(a1, v45));
    }
    if ((a4->f0x8_8 & 2) != 0) {
        v46 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4064);
        if (v46 != NULL) {
            v47 = (struct s_1400548c0_40 *)v46->f0x0_64;
            if (v47 != NULL) {
                if ((int32_t)v47->f0xcc_32 >= 1) {
                    v48 = 0;
                    do {
                        sub_1455ad880(v16, *(uint64_u *)(v47->f0xd0_64 + (v48 << 3)));
                        v48 = v48 + 1;
                    } while (v48 < (int32_t)v47->f0xcc_32);
                }
            }
        }
    }
    v49 = (struct s_1455ad880_1 *)a4->f0x0_64;
    if (v49 != NULL) {
        sub_1455ad880(v16, v49);
    }
    v50 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4064);
    if (v50 == NULL) {
        sub_1450f6bb0(v16); return;
    }
    if (v16->f0x100_64 != 0) {
        v50->f0x18_16 = v50->f0x18_16 + 1;
    }
    if ((a4->f0x8_8 & 1) != 0) {
        sub_1450f6bb0(v16); return;
    }
    if ((uint64_t)v50 + 8 == (uint64_t)&v16->f0x118_32) {
        sub_1450f6bb0(v16); return;
    }
    v16->f0x11c_32 = 0;
    v51 = v50->f0xc_32;
    if (v51 != 0) {
        v52 = (void *)v50 + 16;
        v53 = (uint64_t)v51 << 3;
        if (v16->f0x118_32 < v51) {
            v16->f0x118_32 = v51;
        }
        memcpy((void *)v16 + 288, v52, v53);
        v16->f0x11c_32 = v51;
    }
    sub_1450f6bb0(v16); return;
}
