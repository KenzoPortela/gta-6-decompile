#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141febe30.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

int32_t sub_1406ae160(void)
{
    uint32_t v1, v2, v9, v13, v14, v16, v23, v24, v25, v27, v28, v30, v31, v32, v33, v35, v37, v39, v47,
        v49, v51;
    bool v3, v15, v36, v41, v45, v48, v53, v57;
    int32_t v4, v17;
    void *v5, *v8, *v11, *v12, *v18, *v26, *v29;
    uint64_t v6, v10, v21, v34, v46;
    int64_t v7, v22, v38, v40, v42, v43, v44, v50, v52, v54, v55, v56;
    struct s_1406ae160_32 *v19;
    struct s_1406ae160_33 *v20;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c - 1;
            if (v4 >= 0) {
                v5 = *(ptr_u *)&g_149e24ca0;
                v6 = (uint64_t)(uint32_t)v4 << 6;
                v7 = (uint64_t)(uint32_t)v4 + 1;
                for (;;) {
                    v8 = v5 + v6;
                    if ((*(uint8_t *)(v8 + 48) & 2) == 0) goto continue_b24;
                    sub_141febe30(v8);
                    v9 = *(uint32_u *)&g_149e24c9c;
                    v5 = *(ptr_u *)&g_149e24ca0;
                    if ((uint32_t)v7 != v9) {
                        v10 = v9 - 1;
                        v11 = v5 + (v10 << 6);
                        v12 = v5 + v6;
                        *(v256_u *)v12 = *(v256_u *)v11;
                        *(uint32_u *)(v12 + 32) = *(uint32_u *)(v11 + 32);
                        *(uint64_u *)(v12 + 52) = *(uint64_u *)(v11 + 52);
                        *(uint128_u *)(v12 + 36) = *(uint128_u *)(v11 + 36);
                    } else {
                        v10 = (uint32_t)(v7 - 1);
                    }
                    *(uint32_u *)&g_149e24c9c = v10;
                    *(uint32_u *)(v5 + (v10 << 6)) = 0x1ffff;
                continue_b24:
                    if (v7 > 1) {
                        v6 = v6 - 64;
                        v7 = v7 - 1;
                    } else {
                        break;
                    }
                }
            }
            sub_140465670(&g_147f00b58);
            v13 = *(uint32_u *)&g_147f00b98;
            for (;;) {
            continue_b26:
                if ((v13 & 0x10000ff) == 0) {
                    v14 = atomic_cas32((uint64_t)&g_147f00b98, v13, v13 | 0x1000000);
                    v15 = v13 == v14;
                    if (v13 != v14) {
                        v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = *(uint32_u *)&g_147f00bb4;
                    v17 = v16 - 1;
                    if (v17 >= 0) {
                        v18 = *(ptr_u *)&g_147f00bb8;
                        v19 = *(ptr_u *)&g_14abbe2e8;
                        v20 = v18 + (uint64_t)(uint32_t)v17 * 12;
                        v21 = v16;
                        v22 = (uint64_t)(uint32_t)v17 + 1;
                        for (;;) {
                            v23 = v20->f0x0_32;
                            if (v23 != 0x1ffff) {
                                v24 = v23 & 0x1ffff;
                                v25 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v24 << 2));
                                if ((~v25 & v19->f0x30_32) == 0) {
                                    if ((v25 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                                        v26 = (void *)v19->f0x0_64;
                                        if (v26 != NULL) {
                                            if ((uint8_t)sub_1451a3890(*(uint32_u *)(v26 + v24 * v19->f0x8_32 + 156)) != 0) {
                                                v27 = v21;
                                                goto continue_b53;
                                            }
                                        }
                                    }
                                }
                            }
                            v28 = v21 - 1;
                            if ((uint32_t)v22 != (uint32_t)v21) {
                                v29 = v18 + (uint64_t)v28 * 12;
                                v20->f0x8_32 = *(uint32_u *)(v29 + 8);
                                v20->f0x0_64 = *(uint64_u *)v29;
                            }
                            *(uint32_u *)&g_147f00bb4 = v28;
                            v27 = v28;
                        continue_b53:
                            if (v22 > 1) {
                                v20 = (void *)v20 - 12;
                                v21 = v27;
                                v22 = v22 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    sub_140465670(&g_147f00b98);
                    v30 = *(uint32_u *)&g_149e24c9c;
                    if (v30 == 0) {
                        v31 = 0;
                        *(uint32_u *)&g_147f00b74 = v31;
                    } else {
                        v32 = *(uint32_u *)&g_147f00b74;
                        if (v32 >= v30) {
                            v33 = v32 % v30;
                            *(uint32_u *)&g_147f00b74 = v33;
                        }
                    }
                    *(uint32_u *)&g_147f00b78 = 0;
                    return atomic_xchg32((uint64_t)&g_147f00b7c, 0);
                }
                v34 = v13;
                v35 = atomic_cas32((uint64_t)&g_147f00b98, v13, v13 + 0x10000);
                v36 = v13 == v35;
                if (v13 != v35) {
                    v13 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)&g_147f00ba8 >> 7) & 0xffffff;
                v38 = *(uint64_u *)&g_147f00ba8;
                v39 = v37;
                while (v39 != 0) {
                    if (v38 < 4294967296) {
                        pause();
                        v38 = *(uint64_u *)&g_147f00ba8;
                    } else {
                        v40 = atomic_cas64((uint64_t)&g_147f00ba8, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                        v41 = v38 == v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) {
                            v13 = v34;
                            goto continue_b26;
                        }
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)&g_147f00ba8;
                do {
                    local_30 = v43;
                    for (; v43 <= 4294967295; v43 = local_30) {
                        if ((uint8_t)sub_140006180(&g_147f00ba8, 1, &local_30) != 0) {
                            v13 = v34;
                            goto continue_b26;
                        }
                    }
                    v44 = atomic_cas64((uint64_t)&g_147f00ba8, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v45 = v43 == v44;
                    v43 = v45 ? v43 : v44;
                } while (local_30 != (uint64_t)v43);
                v13 = v34;
            }
        } else {
            v46 = v1;
            v47 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 0x10000);
            v48 = v1 == v47;
            if (v1 != v47) {
                v1 = v48 ? v46 : (uint64_t)v47;
                continue;
            }
            v49 = ((uint32_t)*(uint64_u *)&g_147f00b68 >> 7) & 0xffffff;
            v50 = *(uint64_u *)&g_147f00b68;
            v51 = v49;
            while (v51 != 0) {
                if (v50 < 4294967296) {
                    pause();
                    v50 = *(uint64_u *)&g_147f00b68;
                } else {
                    v52 = atomic_cas64((uint64_t)&g_147f00b68, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v53 = v50 == v52;
                    v54 = v53 ? v50 : v52;
                    if (v50 == v54) {
                        v1 = v46;
                        goto continue_b1;
                    }
                    v50 = v54;
                }
                v51 = v51 - 1;
            }
            v55 = *(uint64_u *)&g_147f00b68;
            do {
                local_30 = v55;
                for (; v55 <= 4294967295; v55 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147f00b68, 1, &local_30) != 0) {
                        v1 = v46;
                        goto continue_b1;
                    }
                }
                v56 = atomic_cas64((uint64_t)&g_147f00b68, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                v57 = v55 == v56;
                v55 = v57 ? v55 : v56;
            } while (local_30 != (uint64_t)v55);
            v1 = v46;
        }
    }
}
