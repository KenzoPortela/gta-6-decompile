#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145540240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_141a9bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"

int32_t sub_145540240(struct s_145540240_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v7, v21, v23, v24, v26, v35, v38, v41, v48, v51, v53, v54;
    struct s_145540240_33 *v2, *v25;
    uint32_t v4, v5, v8, v11, v12, v27, v28, v29, v30, v32, v33, v39;
    bool v6, v9, v14, v18, v31, v37, v40, v42, v45;
    int64_t v10, v13, v15, v16, v17, v34, v36, v43, v44;
    struct s_145540240_34 *v19, *v20, *v22;
    struct s_145540240_35 *v46;
    uint16_t v47;
    struct s_145540240_36 *v49, *v50, *v52;
    uint8_t local_50[9];

    v1 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_14ab4e8d0;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_14ab4e8d0, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_14ab4e8d0, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_14ab4e8d8;
                v11 = ((uint32_t)*(uint64_u *)&g_14ab4e8d8 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_14ab4e8d8;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_14ab4e8d8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14ab4e8d8;
                do {
                    *(uint64_u *)local_50 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_14ab4e8d8, 1, local_50) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_14ab4e8d8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_50 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(ptr_u *)&g_14ab4e8f8;
    if (v19 != NULL) {
        v20 = NULL;
        for (;;) {
            v21 = v19->f0x20_64;
            if (v21 < (uint64_t)a1 || (v21 <= (uint64_t)a1 && (int32_t)v19->f0x28_32 <= -2)) {
                v19 = (struct s_145540240_34 *)(v19->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v20 = v19;
                v19 = (struct s_145540240_34 *)v19->f0x10_64;
            }
            if (v19 == NULL) break;
        }
        if (v20 == NULL) {
            v22 = NULL;
        } else {
            v23 = v20->f0x20_64;
            if (v23 > (uint64_t)a1) {
                v22 = NULL;
            } else {
                v22 = (struct s_145540240_34 *)(v23 < (uint64_t)a1 ? (uint64_t)v20 : ((int32_t)v20->f0x28_32 < 0 ? (uint64_t)v20 : 0));
            }
        }
    } else {
        v22 = NULL;
    }
    v24 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v25->f0x1440_8 = 1;
        v26 = sub_1400063f0();
        v25->f0x1438_64 = v26;
    } else {
        v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v26 != v24) {
        v27 = atomic_add32((uint64_t)&g_14ab4e8d0, 0xffffffff);
        v28 = v27 - 1;
        if ((uint8_t)v28 == 0) {
            if ((v28 & 0xff0000) == 0) {
                if ((v28 & 0xff00) != 0) {
                    v29 = *(uint32_u *)&g_14ab4e8d0;
                    for (;;) {
                        v30 = atomic_cas32((uint64_t)&g_14ab4e8d0, v29, v29 & 0xffff00ff);
                        v31 = v29 == v30;
                        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                        if (v29 != v30) {
                            v29 = v32;
                        } else {
                            break;
                        }
                    }
                    v33 = (v32 >> 8) & 0xff;
                    if (v33 != 0) {
                        v34 = *(uint64_u *)&g_14ab4e8d8;
                        v35 = (uint64_t)v33 << 32;
                        *(uint64_u *)local_50 = v34;
                        for (;;) {
                            if (v34 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14ab4e8d8, v33, local_50) != 0) break;
                                v34 = *(uint64_u *)local_50;
                            } else {
                                v36 = atomic_cas64((uint64_t)&g_14ab4e8d8, (uint64_t)v34, v34 + v35);
                                v37 = v34 == v36;
                                v34 = v37 ? v34 : v36;
                                if (*(uint64_u *)local_50 == (uint64_t)v34) break;
                                *(uint64_u *)local_50 = v34;
                            }
                        }
                    }
                }
            } else {
                v38 = v28;
                for (;;) {
                    if (((uint32_t)v38 & 0xff0000) == 0) break;
                    v39 = atomic_cas32((uint64_t)&g_14ab4e8d0, (uint32_t)v38, (uint32_t)(v38 - 0x10000));
                    v40 = (uint32_t)v38 == v39;
                    v41 = v40 ? (uint64_t)(uint32_t)v38 : (uint64_t)v39;
                    v42 = (uint32_t)v38 != v39;
                    if (v42) {
                        v38 = v41;
                    } else {
                        v43 = *(uint64_u *)&g_14ab4e8e0;
                        for (;;) {
                            *(uint64_u *)local_50 = v43;
                            for (;;) {
                                if (v43 > -1) {
                                    v44 = atomic_cas64((uint64_t)&g_14ab4e8e0, (uint64_t)v43, (uint64_t)(v43 + 4294967296));
                                    v45 = v43 == v44;
                                    v43 = v45 ? v43 : v44;
                                    if (*(uint64_u *)local_50 == (uint64_t)v43) goto break_b43;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14ab4e8e0, 1, local_50) != 0) goto break_b43;
                                v43 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b43:
                    if (!v42) break;
                }
            }
        }
    }
    if (v22 != NULL) {
        return sub_141a9b620(v22, a2);
    }
    if ((a1->f0xb4_32 & 0x3e) != 46) {
        return 0;
    }
    v46 = *(ptr_u *)&g_14a9ec948;
    v47 = a1->f0xd0_16;
    v48 = (~*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) & v46->f0x30_32) != 0 ? 0 : v47 * v46->f0x8_32 + v46->f0x0_64;
    sub_141a9b770(local_50, &g_14ab4e8d0, 1);
    v49 = *(ptr_u *)&g_14ab4e8f8;
    if (v49 != NULL) {
        v50 = NULL;
        for (;;) {
            v51 = v49->f0x20_64;
            if (v51 < v48 || (v51 <= v48 && (int32_t)v49->f0x28_32 <= -2)) {
                v49 = (struct s_145540240_36 *)(v49->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v50 = v49;
                v49 = (struct s_145540240_36 *)v49->f0x10_64;
            }
            if (v49 == NULL) break;
        }
        if (v50 == NULL) {
            v52 = NULL;
        } else {
            v53 = v50->f0x20_64;
            if (v53 <= v48) {
                v52 = (struct s_145540240_36 *)(v53 < v48 ? (uint64_t)v50 : ((int32_t)v50->f0x28_32 < 0 ? (uint64_t)v50 : 0));
            } else {
                v52 = NULL;
            }
        }
    } else {
        v52 = NULL;
    }
    if (*(uint8_t *)&local_50[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_50);
    }
    if (v52 != NULL) {
        v54 = sub_141a9bc50(v52, a1, a2);
        return v54;
    }
    return 0;
}
