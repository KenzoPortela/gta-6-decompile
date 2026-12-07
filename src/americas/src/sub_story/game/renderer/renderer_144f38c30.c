#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0740.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/audio/audio_144790b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144f38c30(uint32_t a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v15, v17, v19, v33, v34, v35, v38, v39, v44,
        v45, v47, v48, v56, v62, v63, v64, v69, v75, v76, v77;
    uint32_t v9, v11, v16, v18, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32, v40, v50, v54, v55,
        v57, v58, v59, v60, v65, v67, v68, v70, v71, v72, v73, v78;
    int64_t v20, v36, v46;
    struct s_144f38c30_32 *v24;
    bool v31, v42, v52, v61, v74;
    struct s_144f38c30_33 *v37;
    uint8_t v41, v51;
    void *v43, *v66;
    struct s_144f38c30_34 *v49;
    struct s_144f39000_1 *v53;

    v1 = *(uint32_u *)&g_149e47994;
    v2 = a1;
    if (v1 >= 1) {
        v3 = *(uint32_u *)&g_149e48298;
        v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 6);
        if (a2 == 0) {
            v5 = (v2 << 2) + (uint64_t)&g_149e479bc;
            v6 = (v3 << 2) + (uint64_t)&g_149e479bc;
            v7 = 0;
            do {
                v8 = v6 + v7;
                v9 = *(uint32_u *)v8;
                v10 = v7 + (uint64_t)g_149e479a8;
                v11 = *(uint32_u *)v10;
                *(uint32_u *)v8 = v9 > v11 ? v9 : v11;
                *(uint32_u *)v10 = *(uint32_u *)(v5 + v7);
                v7 = v7 + 72;
            } while (v4 != v7);
        } else {
            v12 = (v2 << 2) + (uint64_t)&g_149e479bc;
            v13 = (v3 << 2) + (uint64_t)&g_149e479bc;
            v14 = 0;
            do {
                v15 = v13 + v14;
                v16 = *(uint32_u *)v15;
                v17 = v14 + (uint64_t)g_149e479a8;
                v18 = *(uint32_u *)v17;
                *(uint32_u *)v15 = v16 > v18 ? v16 : v18;
                v19 = v12 + v14;
                v20 = *(uint32_u *)v19;
                if (*(uint8_t *)(g_149e479b8 + v14) == 1) {
                    v21 = *(uint32_u *)(g_149e479a4 + v14);
                    v22 = f64_to_i64_trunc((double)v20 * 0.9);
                    v23 = v21 > v22 ? v21 : v22;
                    *(uint32_u *)v19 = v23;
                    v20 = v23;
                }
                *(uint32_u *)v17 = v20;
                v14 = v14 + 72;
            } while (v4 != v14);
        }
    }
    v24 = *(ptr_u *)&g_149e47988;
    sub_1400b0740(v24);
    sub_144f39000(v24, v24->f0x38_64, v24->f0x40_64);
    if (v24->f0x4c_32 != v24->f0x50_32) {
        while (v24->f0x4c_32 != v24->f0x50_32) {
            v25 = v24->f0x48_32;
            v26 = v25 - 1;
            do {
                v27 = v24->f0x4c_32;
                v28 = v27 + 1;
                v29 = *(uint32_u *)(v24->f0x58_64 + ((uint64_t)(v27 & v26) << 2));
                if (v29 != v28) continue;
                v30 = atomic_cas32((uint64_t)&v24->f0x4c_32, v27, v28);
                v31 = v27 == v30;
                v32 = v31 ? (uint64_t)v27 : (uint64_t)v30;
                if (v27 != v30) continue;
                v33 = v32 & v26;
                v34 = *(uint64_u *)(v24->f0x60_64 + (v33 << 4) + 8);
                v35 = v24->f0x58_64 + (v33 << 2);
                (void)(atomic_xchg32(v35, v27 + v25));
                if (v34 == 0) break;
                sub_144d9c130(v34);
                break;
            } while (v28 <= v29);
        }
    }
    if (*(int32_u *)&g_149e47994 < 1) {
        *(uint32_u *)&g_149e48298 = a1;
        return;
    }
    v36 = 0;
    do {
        v37 = *(ptr_u *)&g_149e47988;
        v38 = v36 * 72;
        v39 = v38 + (uint64_t)g_149e47998;
        v40 = 0;
        for (;;) {
            v41 = atomic_cas8((uint64_t)&v37->f0x30_8, 0, 1);
            v42 = v41 == 0;
            if (((uint8_t)(v42 ? 0 : (uint64_t)v41) & 1) != 0) goto continue_b25;
            v43 = (void *)sub_144dd62a0(v37, 8192, 16, 0);
            v37->f0x30_8 = 0;
            if (v43 == NULL) {
                v40 = v40 + 1;
                goto continue_b25;
            }
        L_b15:
            v44 = v38 + (uint64_t)g_149e479b0;
            *(ptr_u *)v44 = v43;
            memset(v43, 0, 8192);
            v45 = v38 + (uint64_t)g_149e479a8;
            if (*(int32_u *)v45 < 1) break;
            v46 = 0;
            for (;;) {
                v47 = v38 + (uint64_t)g_149e479a0;
                v48 = *(uint32_u *)v47 * *(uint64_u *)v39;
                v49 = *(ptr_u *)&g_149e47988;
                v50 = 0;
                for (;;) {
                    v51 = atomic_cas8((uint64_t)&v49->f0x30_8, 0, 1);
                    v52 = v51 == 0;
                    if (((uint8_t)(v52 ? 0 : (uint64_t)v51) & 1) != 0) goto continue_b23;
                    v53 = (struct s_144f39000_1 *)sub_144dd62a0(v49, v48, 16, 0);
                    v49->f0x30_8 = 0;
                    if (v53 != NULL) break;
                    v50 = v50 + 1;
                continue_b23:
                    if (v50 >= 100) {
                        v53 = (struct s_144f39000_1 *)sub_144f97130(v48);
                        v54 = v49->f0x48_32;
                        for (;;) {
                            if (v49->f0x50_32 - v49->f0x4c_32 >= v54) continue;
                            do {
                                v55 = v54 - 1;
                                v56 = v49->f0x50_32;
                                for (;;) {
                                    v57 = *(uint32_u *)(v49->f0x58_64 + ((uint64_t)((uint32_t)v56 & v55) << 2));
                                    if (v57 != (uint32_t)v56) {
                                        v58 = v49->f0x50_32;
                                        if (v57 < (uint32_t)v56) break;
                                        v56 = v58;
                                    } else {
                                        v59 = v56 + 1;
                                        v60 = atomic_cas32((uint64_t)&v49->f0x50_32, (uint32_t)v56, v59);
                                        v61 = (uint32_t)v56 == v60;
                                        v62 = v61 ? v56 : (uint64_t)v60;
                                        if ((uint32_t)v56 == v60) {
                                            v63 = (uint32_t)v62 & v55;
                                            v64 = v49->f0x60_64 + (v63 << 4);
                                            *(uint64_u *)v64 = v48;
                                            *(ptr_u *)(v64 + 8) = v53;
                                            *(uint32_u *)(v49->f0x58_64 + (v63 << 2)) = v59;
                                            goto break_b20;
                                        }
                                        v56 = v62;
                                    }
                                }
                                v65 = v49->f0x48_32;
                                v54 = v65;
                            } while (v58 - v49->f0x4c_32 < v54);
                            v54 = v65;
                        }
                    }
                }
            break_b20:
                v66 = (void *)(*(uint64_u *)v44 + (v46 << 6));
                sub_144f39000(v66, v53, *(uint32_u *)v47 * *(uint64_u *)v39);
                *(uint8_t *)(v66 + 48) = 0;
                v46 = v46 + 1;
                if (v46 >= *(int32_u *)v45) goto break_b21;
            }
        continue_b25:
            if (v40 >= 100) {
                v43 = (void *)sub_144f97130(8192);
                v67 = v37->f0x48_32;
                for (;;) {
                    if (v37->f0x50_32 - v37->f0x4c_32 >= v67) continue;
                    do {
                        v68 = v67 - 1;
                        v69 = v37->f0x50_32;
                        for (;;) {
                            v70 = *(uint32_u *)(v37->f0x58_64 + ((uint64_t)((uint32_t)v69 & v68) << 2));
                            if (v70 != (uint32_t)v69) {
                                v71 = v37->f0x50_32;
                                if (v70 < (uint32_t)v69) break;
                                v69 = v71;
                            } else {
                                v72 = v69 + 1;
                                v73 = atomic_cas32((uint64_t)&v37->f0x50_32, (uint32_t)v69, v72);
                                v74 = (uint32_t)v69 == v73;
                                v75 = v74 ? v69 : (uint64_t)v73;
                                if ((uint32_t)v69 == v73) {
                                    v76 = (uint32_t)v75 & v68;
                                    v77 = v37->f0x60_64 + (v76 << 4);
                                    *(uint64_u *)v77 = 8192;
                                    *(ptr_u *)(v77 + 8) = v43;
                                    *(uint32_u *)(v37->f0x58_64 + (v76 << 2)) = v72;
                                    goto L_b15;
                                }
                                v69 = v75;
                            }
                        }
                        v78 = v37->f0x48_32;
                        v67 = v78;
                    } while (v71 - v37->f0x4c_32 < v67);
                    v67 = v78;
                }
            }
        }
    break_b21:
        v36 = v36 + 1;
    } while (v36 < *(int32_u *)&g_149e47994);
    *(uint32_u *)&g_149e48298 = a1;
    return;
}
