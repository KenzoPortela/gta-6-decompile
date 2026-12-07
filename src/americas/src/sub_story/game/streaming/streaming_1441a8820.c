#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cc40.h"
#include "americas/src/sub_story/game/system/system_141e1cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441a8820(void)
{
    sub_1441a8830(); return;
}

void sub_1441a8830(void)
{
    struct s_1441a8830_33 *v1, *v48;
    uint64_t v2, v3, v4, v7, v14, v21, v22, v23, v24, v25, v26, v27, v34, v35, v37, v38, v40, v43, v44,
        v46, v47, v49, v50, v51, v54, v61, v68, v69, v70, v71, v72, v73, v74, v81, v82, v84, v85, v87,
        v90, v91, v93, v94;
    void *v5, *v6, *v13, *v15, *v17, *v32, *v33, *v41, *v42, *v52, *v53, *v60, *v62, *v64, *v79, *v80,
        *v88, *v89;
    struct s_1441a8830_34 *v8;
    uint8_t v9, v11, v29, v56, v58, v76;
    struct s_1441a8830_35 *v10;
    struct s_1441a8830_36 *v12;
    uint32_t v16, v18, v19, v20, v30, v63, v65, v66, v67, v77;
    bool v28, v31, v75, v78;
    struct s_1441a8830_37 *v36;
    struct s_1441a8830_38 *v39;
    struct s_1441a8830_39 *v45;
    struct s_1441a8830_40 *v55;
    struct s_1441a8830_41 *v57;
    struct s_1441a8830_42 *v59;
    struct s_1441a8830_43 *v83;
    struct s_1441a8830_44 *v86;
    struct s_1441a8830_45 *v92;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)&g_1499fed08 != 1) {
        return;
    }
    *(uint8_t *)&g_1499fed08 = 0;
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x10b0_64;
    local_58 = (uint64_t)v1;
    if (v2 != 0) {
        sub_14162b680();
    }
    if (*(uint8_t *)&g_1499fed20 == 1) {
        local_60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v3 = 0;
        for (;;) {
            v4 = v3 * 88;
            v5 = (void *)(*(uint64_u *)&g_1499fed30 + v4);
            sub_1400fd6e0(v5);
            v6 = *(ptr_u *)&g_1499fed30;
            local_50 = v4;
            v7 = *(uint64_u *)(v6 + v4 + 56);
            if (v7 == 0) {
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v8->f0x8_8;
                if (v9 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = v10->f0x8_8;
                } else {
                    v11 = v9;
                }
                v7 = *(uint64_u *)local_60;
                if (v7 == 0) {
                    v7 = *(uint64_u *)&g_14aad45b0;
                    if (v11 == 0) {
                        sub_1455db994();
                        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v12->f0x8_8;
                    }
                    *(uint64_u *)local_60 = v7;
                }
                if (v11 == 0) {
                    sub_1455db994();
                    v7 = *(uint64_u *)local_60;
                }
            }
            sub_144fd9dd0(&local_48, v7);
            v13 = *(ptr_u *)&g_1499fed28;
            v14 = v3 << 4;
            v15 = v13 + v14;
            v16 = *(uint32_u *)v15;
            v17 = *(ptr_u *)(v15 + 8);
            v18 = v16 << 4;
            if (v18 == 0) {
                v19 = 0;
            } else {
                v19 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                    v20 = v19 + 1;
                    if (v18 == v20) {
                        v19 = v18;
                        break;
                    }
                    v19 = v20;
                }
            }
            v21 = (uint64_t)(v16 & 0xfffffff) * 272;
            v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
            if (v22 != v21) {
                v23 = v21 + 16;
                v24 = v22 + 16;
                v25 = *(uint64_u *)&g_1499fed38;
                v26 = *(uint64_u *)&g_1499fed40;
                do {
                    v27 = *(uint64_u *)(v17 + v24 + 8);
                    v28 = v25 <= v27;
                    v29 = v26 > v27;
                    if (v27 != 0) {
                        if ((v28 & v29) == 0) {
                            sub_144d9c130(v27);
                            v25 = *(uint64_u *)&g_1499fed38;
                            v26 = *(uint64_u *)&g_1499fed40;
                        }
                    }
                    if (v19 == v18) {
                        v30 = v18;
                        goto continue_b28;
                    }
                    v30 = v19 + 1;
                    for (;;) {
                        v31 = v30 == v18;
                        if (v30 >= v18) {
                            if (v31) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b28;
                        v30 = v30 + 1;
                    }
                    v30 = v18;
                continue_b28:
                    v24 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
                    v19 = v30;
                } while (v24 != v23);
                v13 = *(ptr_u *)&g_1499fed28;
            }
            sub_14162b540(v13 + v14);
            *(uint64_u *)(*(uint64_u *)&g_1499fed30 + local_50 + 56) = 0;
            sub_144fd9d80(local_48);
            sub_140522430(v5);
            if (*(uint8_t *)&g_1499fed20 != 1) break;
            if (v3 >= 15) break;
            v3 = v3 + 1;
        }
    }
    v32 = *(ptr_u *)&g_1499fed28;
    if (v32 != NULL) {
        v33 = v32 - 8;
        v34 = *(uint64_u *)v33;
        if (v34 != 0) {
            v35 = v34 << 4;
            v36 = v32 + v35 - 16;
            v37 = -v35;
            do {
                sub_14162b540(v36);
                v38 = v36->f0x8_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                v36->f0x8_64 = 0;
                v36 = (void *)v36 - 16;
                v37 = v37 + 16;
            } while (v37 != 0);
        }
        sub_140108890(v33);
    }
    v39 = (struct s_1441a8830_38 *)local_58;
    v40 = *(uint64_u *)&g_1499fed30;
    *(uint64_u *)&g_1499fed28 = 0;
    if (v40 != 0) {
        sub_140108890(v40 - 8);
    }
    v41 = (void *)v39->f0x10b0_64;
    *(uint64_u *)&g_1499fed30 = 0;
    if (v41 != NULL) {
        v42 = v41 - 8;
        v43 = *(uint64_u *)v42;
        if (v43 != 0) {
            v44 = v43 << 4;
            v45 = v41 + v44 - 16;
            v46 = -v44;
            do {
                sub_14162b540(v45);
                v47 = v45->f0x8_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                v45->f0x8_64 = 0;
                v45 = (void *)v45 - 16;
                v46 = v46 + 16;
            } while (v46 != 0);
        }
        sub_140108890(v42);
    }
    v39->f0x10b0_64 = 0;
    *(uint8_t *)&g_1499fed20 = 0;
    v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v49 = v48->f0x10b8_64;
    local_58 = (uint64_t)v48;
    if (v49 != 0) {
        sub_14162b440();
    }
    if (*(uint8_t *)&g_1499fed0c == 1) {
        local_60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v50 = 0;
        for (;;) {
            v51 = v50 * 88;
            v52 = (void *)(*(uint64_u *)&g_1499fed18 + v51);
            sub_1400fd6e0(v52);
            v53 = *(ptr_u *)&g_1499fed18;
            local_50 = v51;
            v54 = *(uint64_u *)(v53 + v51 + 56);
            if (v54 == 0) {
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v56 = v55->f0x8_8;
                if (v56 == 0) {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = v57->f0x8_8;
                } else {
                    v58 = v56;
                }
                v54 = *(uint64_u *)local_60;
                if (v54 == 0) {
                    v54 = *(uint64_u *)&g_14aad45b0;
                    if (v58 == 0) {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v58 = v59->f0x8_8;
                    }
                    *(uint64_u *)local_60 = v54;
                }
                if (v58 == 0) {
                    sub_1455db994();
                    v54 = *(uint64_u *)local_60;
                }
            }
            sub_144fd9dd0(&local_48, v54);
            v60 = *(ptr_u *)&g_1499fed10;
            v61 = v50 << 4;
            v62 = v60 + v61;
            v63 = *(uint32_u *)v62;
            v64 = *(ptr_u *)(v62 + 8);
            v65 = v63 << 4;
            if (v65 == 0) {
                v66 = 0;
            } else {
                v66 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v66 >> 4) * 272 + (v66 & 0xf)))) break;
                    v67 = v66 + 1;
                    if (v65 == v67) {
                        v66 = v65;
                        break;
                    }
                    v66 = v67;
                }
            }
            v68 = (uint64_t)(v63 & 0xfffffff) * 272;
            v69 = (uint64_t)(v66 >> 4) * 272 + (uint8_t)(v66 << 4);
            if (v69 != v68) {
                v70 = v68 + 16;
                v71 = v69 + 16;
                v72 = *(uint64_u *)&g_1499fed38;
                v73 = *(uint64_u *)&g_1499fed40;
                do {
                    v74 = *(uint64_u *)(v64 + v71 + 8);
                    v75 = v72 <= v74;
                    v76 = v73 > v74;
                    if (v74 != 0) {
                        if ((v75 & v76) == 0) {
                            sub_144d9c130(v74);
                            v72 = *(uint64_u *)&g_1499fed38;
                            v73 = *(uint64_u *)&g_1499fed40;
                        }
                    }
                    if (v66 == v65) {
                        v77 = v65;
                        goto continue_b81;
                    }
                    v77 = v66 + 1;
                    for (;;) {
                        v78 = v77 == v65;
                        if (v77 >= v65) {
                            if (v78) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) goto continue_b81;
                        v77 = v77 + 1;
                    }
                    v77 = v65;
                continue_b81:
                    v71 = (uint64_t)(v77 >> 4) * 272 + (uint8_t)(v77 << 4) + 16;
                    v66 = v77;
                } while (v71 != v70);
                v60 = *(ptr_u *)&g_1499fed10;
            }
            sub_14162b540(v60 + v61);
            *(uint64_u *)(*(uint64_u *)&g_1499fed18 + local_50 + 56) = 0;
            sub_144fd9d80(local_48);
            sub_140522430(v52);
            if (*(uint8_t *)&g_1499fed0c != 1) break;
            if (v50 >= 30) break;
            v50 = v50 + 1;
        }
    }
    v79 = *(ptr_u *)&g_1499fed10;
    if (v79 != NULL) {
        v80 = v79 - 8;
        v81 = *(uint64_u *)v80;
        if (v81 != 0) {
            v82 = v81 << 4;
            v83 = v79 + v82 - 16;
            v84 = -v82;
            do {
                sub_14162b540(v83);
                v85 = v83->f0x8_64;
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                v83->f0x8_64 = 0;
                v83 = (void *)v83 - 16;
                v84 = v84 + 16;
            } while (v84 != 0);
        }
        sub_140108890(v80);
    }
    v86 = (struct s_1441a8830_44 *)local_58;
    v87 = *(uint64_u *)&g_1499fed18;
    *(uint64_u *)&g_1499fed10 = 0;
    if (v87 != 0) {
        sub_140108890(v87 - 8);
    }
    v88 = (void *)v86->f0x10b8_64;
    *(uint64_u *)&g_1499fed18 = 0;
    if (v88 != NULL) {
        v89 = v88 - 8;
        v90 = *(uint64_u *)v89;
        if (v90 != 0) {
            v91 = v90 << 4;
            v92 = v88 + v91 - 16;
            v93 = -v91;
            do {
                sub_14162b540(v92);
                v94 = v92->f0x8_64;
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
                v92->f0x8_64 = 0;
                v92 = (void *)v92 - 16;
                v93 = v93 + 16;
            } while (v93 != 0);
        }
        sub_140108890(v89);
    }
    v86->f0x10b8_64 = 0;
    *(uint8_t *)&g_1499fed0c = 0;
    return;
}
