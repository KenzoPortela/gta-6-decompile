#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145365280.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145365280(void)
{
    struct s_145365280_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14999ed30));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1453652f0(((struct s_1453652f0_0 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14999ed30));
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

void sub_1453652f0(struct s_1453652f0_0 *a1)
{
    uint16_t v1, v10, v11;
    struct s_1453652f0_32 *v2;
    uint64_t v3, v4, v5, v15, v16, v17, v18, v19, v22, v25, v27, v28, v29, v32, v33, v34, v37, v38, v45,
        v50, v51, v52, v53, v54, v57, v60, v63, v64, v65, v67, v68, v71, v72, v79, v83, v84;
    void *v6, *v7, *v8, *v12, *v14, *v20, *v21, *v31, *v36, *v39, *v40, *v47, *v49, *v55, *v56, *v62,
        *v70, *v73, *v74, *v82, *v85;
    struct s_1453652f0_33 *v9;
    uint32_t v13, v24, v26, v35, v48, v59, v61, v69, v80;
    struct s_1453652f0_38 *v23;
    uint8_t v30, v43, v66, v77;
    struct class_1465f6d88 *v41;
    struct s_1453652f0_39 *v42;
    struct s_144f66840_3 *v44;
    struct s_1453652f0_34 *v46;
    struct s_1453652f0_35 *v58;
    struct class_1465f6d88 *v75;
    struct s_1453652f0_36 *v76;
    struct s_144f66840_3 *v78;
    int32_t v81;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x80_8 != 1) {
        return;
    }
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1453652f0_32 *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v3 << 5;
        v5 = a1->f0x58_64 + v4;
        if (*(uint32_u *)(v5 + 20) != 0) {
            if ((uint8_t)sub_144e3ee00(*(uint32_u *)(v5 + 16)) == 0) goto continue_b6;
            v6 = (void *)a1->f0x58_64;
            v7 = ((char *)(v6)) + v4;
            v8 = ((char *)(v7)) + 4;
            if (*(uint32_u *)v8 != 0) goto continue_b6;
            v9 = (struct s_1453652f0_33 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
            if (v9 != NULL) {
                v10 = v9->f0x30_16;
                local_68 = (uint64_t)v9;
                if (v10 == 0) {
                    v11 = v10;
                } else if (*(uint32_u *)v7 < v10) {
                    v12 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                    v13 = *(uint32_u *)v8;
                    if (v13 != 0) {
                        memcpy(v12, ((void *)(*(uint64_u *)(((char *)(v7)) + 8))), (uint64_t)v13 << 3);
                    }
                    v14 = ((char *)(v7)) + 8;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(ptr_u *)v14 = v12;
                    *(uint32_u *)v7 = v10;
                    v11 = v9->f0x30_16;
                    v6 = (void *)a1->f0x58_64;
                } else {
                    v11 = v10;
                }
                *(uint32_u *)v8 = v10;
                memset(((void *)(*(uint64_u *)(((char *)(v6)) + v4 + 8))), 0, (uint32_t)v11 << 3);
                v16 = v3 * 3;
                v17 = v3 * 24;
                v18 = a1->f0x30_64 + v17;
                if (*(uint16_u *)(v18 + 8) == 0) goto continue_b6;
                local_58 = v16;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)v18;
                    local_50 = v19;
                    v21 = ((char *)(v20)) + (v19 << 4);
                    if (*(uint64_u *)v21 == 0) goto continue_b61;
                    v22 = *(uint64_u *)(((char *)(v21)) + 8);
                    if (v22 == 0) goto continue_b61;
                    v23 = (struct s_1453652f0_38 *)sub_1402e7220(*(uint32_u *)(a1->f0x58_64 + v4 + 16), v22);
                    v24 = a1->f0x70_32;
                    if (v24 == 0) goto continue_b61;
                    v25 = *(uint64_u *)v21;
                    if (v25 == 0) goto continue_b61;
                    v26 = v24 - 1;
                    v27 = a1->f0x78_64;
                    v28 = v26 & (uint32_t)v25;
                    v29 = *(uint64_u *)(v27 + (v28 << 4));
                    v30 = v29 != 0;
                    if (v29 != 0 && v29 != v25) {
                        v31 = (void *)(v27 + 16);
                        for (;;) {
                            v28 = (uint32_t)(((v28 << 4) + (uint64_t)v31 - v27) >> 4) & v26;
                            v32 = v28 << 4;
                            v33 = *(uint64_u *)(v27 + v32);
                            v30 = v33 != 0;
                            if (v33 == 0 || v33 == v25) break;
                        }
                    }
                    if (v30 == 0) goto continue_b61;
                    v34 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)(v27 + (v28 << 4) + 8) << 4);
                    v35 = *(uint32_u *)(v34 + 4);
                    if (v35 == 0) goto continue_b61;
                    v36 = *(ptr_u *)(v34 + 8);
                    local_48 = (uint64_t)v23;
                    v37 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3);
                    local_60 = v37;
                    v38 = 0;
                    for (;;) {
                        v39 = (void *)a1->f0x58_64;
                        v40 = ((char *)(v36)) + v38;
                        v41 = ((struct class_1465f6d88 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v39)) + v4 + 8) + ((uint64_t)*(uint32_u *)v40 << 3))));
                        if (v41 == NULL) {
                            local_70 = (uint64_t)v36;
                            v41 = (struct class_1465f6d88 *)sub_144f97130(56);
                            if (v41 != NULL) {
                                ((struct class_1465f6d88 *)(v41))->ctor(((struct class_1465f6d88 *)(*(uint64_u *)(v9->f0x18_64 + (uint64_t)*(uint16_u *)v40 * 272 + 16))));
                                v39 = (void *)a1->f0x58_64;
                            }
                            *(ptr_u *)(*(uint64_u *)(((char *)(v39)) + v4 + 8) + ((uint64_t)*(uint32_u *)v40 << 3)) = v41;
                        }
                        v42 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v41->f0x10_64 + ((uint64_t)*(uint32_u *)(((char *)(v40)) + 4) << 3))));
                        v43 = *(uint8_t *)(((char *)(v40)) + 8);
                        if (v23 == NULL) {
                            v44 = NULL;
                        } else {
                            v44 = (struct s_144f66840_3 *)v23->f0x28_64;
                        }
                        if (v43 != 0) {
                            v45 = *(uint64_u *)(*(uint64_u *)v42->f0x0_64 + 80) + ((uint32_t)v43 << 4);
                            sub_144f66840(((struct s_140325270_0 *)(v42)), *(uint16_u *)(v45 - 8), *(uint8_t *)(v45 - 4), v44, 0);
                        }
                        v38 = v38 + 12;
                        if (v37 == v38) break;
                    }
                continue_b61:
                    v18 = a1->f0x30_64 + v17;
                    v19 = v19 + 1;
                } while (v19 < *(uint16_u *)(v18 + 8));
            } else {
                v46 = (struct s_1453652f0_34 *)sub_144e91330(v2);
                local_48 = (uint64_t)v46;
                if (v46 == NULL) goto continue_b6;
                if (*(uint32_u *)v7 == 0) {
                    v47 = (void *)sub_144d9c140(8, 8);
                    v48 = *(uint32_u *)v8;
                    if (v48 != 0) {
                        memcpy(v47, ((void *)(*(uint64_u *)(((char *)(v7)) + 8))), (uint64_t)v48 << 3);
                    }
                    v49 = ((char *)(v7)) + 8;
                    v50 = *(uint64_u *)v49;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    *(ptr_u *)v49 = v47;
                    *(uint32_u *)v7 = 1;
                    v6 = (void *)a1->f0x58_64;
                }
                *(uint32_u *)v8 = 1;
                v51 = v3 * 3;
                *(uint64_u *)*(uint64_u *)(((char *)(v6)) + v4 + 8) = 0;
                v52 = v3 * 24;
                v53 = a1->f0x30_64 + v52;
                if (*(uint16_u *)(v53 + 8) == 0) goto continue_b6;
                v54 = 0;
                for (;;) {
                    v55 = *(ptr_u *)v53;
                    local_50 = v54;
                    v56 = ((char *)(v55)) + (v54 << 4);
                    if (*(uint64_u *)v56 != 0) {
                        v57 = *(uint64_u *)(((char *)(v56)) + 8);
                        if (v57 != 0) {
                            v58 = (struct s_1453652f0_35 *)sub_1402e7220(*(uint32_u *)(a1->f0x58_64 + v4 + 16), v57);
                            v59 = a1->f0x70_32;
                            local_58 = (uint64_t)v58;
                            if (v59 != 0) {
                                v60 = *(uint64_u *)v56;
                                if (v60 != 0) {
                                    v61 = v59 - 1;
                                    v62 = (void *)a1->f0x78_64;
                                    v63 = v61 & (uint32_t)v60;
                                    v64 = v63 << 4;
                                    v65 = *(uint64_u *)(((char *)(v62)) + v64);
                                    v66 = v65 != 0;
                                    if (v65 != 0 && v65 != v60) {
                                        for (;;) {
                                            v63 = (uint32_t)(((v63 << 4) + 16) >> 4) & v61;
                                            v67 = *(uint64_u *)(((char *)(v62)) + (v63 << 4));
                                            v66 = v67 != 0;
                                            if (v67 == 0) break;
                                            if (v67 == v60) break;
                                        }
                                    }
                                    if (v66 != 0) {
                                        v68 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)(((char *)(v62)) + (v63 << 4) + 8) << 4);
                                        v69 = *(uint32_u *)(v68 + 4);
                                        if (v69 != 0) {
                                            v70 = *(ptr_u *)(v68 + 8);
                                            local_70 = v51;
                                            v71 = ((uint64_t)v69 << 2) + ((uint64_t)v69 << 3);
                                            local_68 = v71;
                                            local_60 = (uint64_t)v70;
                                            v72 = 0;
                                            do {
                                                v73 = (void *)a1->f0x58_64;
                                                v74 = ((char *)(v70)) + v72;
                                                v75 = ((struct class_1465f6d88 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v73)) + v4 + 8) + ((uint64_t)*(uint32_u *)v74 << 3))));
                                                if (v75 == NULL) {
                                                    v75 = (struct class_1465f6d88 *)sub_144f97130(56);
                                                    if (v75 != NULL) {
                                                        ((struct class_1465f6d88 *)(v75))->ctor(((struct class_1465f6d88 *)(v46->f0x10_64)));
                                                        v73 = (void *)a1->f0x58_64;
                                                    }
                                                    *(ptr_u *)(*(uint64_u *)(((char *)(v73)) + v4 + 8) + ((uint64_t)*(uint32_u *)v74 << 3)) = v75;
                                                }
                                                v76 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v75->f0x10_64 + ((uint64_t)*(uint32_u *)(((char *)(v74)) + 4) << 3))));
                                                v77 = *(uint8_t *)(((char *)(v74)) + 8);
                                                if (v58 == NULL) {
                                                    v78 = NULL;
                                                } else {
                                                    v78 = (struct s_144f66840_3 *)v58->f0x28_64;
                                                }
                                                if (v77 != 0) {
                                                    v79 = *(uint64_u *)(*(uint64_u *)v76->f0x0_64 + 80) + ((uint32_t)v77 << 4);
                                                    sub_144f66840(((struct s_140325270_0 *)(v76)), *(uint16_u *)(v79 - 8), *(uint8_t *)(v79 - 4), v78, 0);
                                                }
                                                v72 = v72 + 12;
                                            } while (v71 != v72);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v53 = a1->f0x30_64 + v52;
                    v54 = v54 + 1;
                    if (v54 >= *(uint16_u *)(v53 + 8)) break;
                }
            }
        } else {
            v80 = *(uint32_u *)(v5 + 4);
            if (v80 == 0) goto continue_b6;
            v81 = *(uint32_u *)(v5 + 24);
            if (v81 > -1) {
                if ((uint32_t)(((int32_t)((v81 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) >= 0xfffffffd) goto continue_b6;
            }
            v82 = *(ptr_u *)(v5 + 8);
            v83 = (uint64_t)v80 << 3;
            v84 = 0;
            do {
                v85 = *(ptr_u *)(((char *)(v82)) + v84);
                if (v85 != NULL) {
                    VCALL(v85, 0)(v85, 1);
                }
                v84 = v84 + 8;
            } while (v83 != v84);
            *(uint32_u *)(a1->f0x58_64 + v4 + 4) = 0;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
