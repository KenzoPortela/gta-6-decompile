#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145491310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_145491310(struct s_145491310_0 *a1, struct s_145491310_1 *a2)
{
    struct s_145491310_32 *v1;
    uint32_t v2, v3, v12, v14, v15, v20, v38, v40, v42, v45, v47, v49, v52, v59, v74, v76, v78, v81, v83,
        v85, v87;
    void *v4, *v10, *v16, *v17;
    uint64_t v5, v6, v8, v11, v30, v34, v36, v39, v41, v43, v46, v48, v50, v66, v70, v72, v75, v77, v79,
        v82, v84, v86;
    int32_t v7, v9, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v44, v51, v53, v54,
        v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v67, v68, v80;
    struct s_145491310_33 *v13;
    bool v33, v35, v37, v69, v71, v73;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0xa0_32 & 1) == 0) {
        return;
    }
    v1 = (struct s_145491310_32 *)a2->f0x2a070_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(a1->f0x124_32, v2) != 0) {
        return;
    }
    a1->f0x124_32 = v2 + 3000;
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x48_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            *(uint64_u *)(v4 + v6 + 28) = 0;
            v6 = v6 + 40;
        } while (v5 != v6);
    }
    v7 = v1->f0x1c98_32;
    if (v7 >= 1) {
        v8 = *(uint64_u *)&g_14abb6918;
        v9 = a1->f0xc_32;
        v10 = (void *)a1->f0x48_64;
        local_c0 = ((int64_t)v7 << 3) + ((int64_t)v7 << 5);
        local_c8 = v8;
        v11 = 0;
        do {
            v12 = *(uint32_u *)((void *)v1 + v11 + 5336);
            if (v12 == 0x1ffff) goto continue_b61;
            v13 = (struct s_145491310_33 *)local_c8;
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b61;
            v16 = *(ptr_u *)local_c8;
            if (v16 == NULL) goto continue_b61;
            v17 = v16 + v14 * *(uint32_u *)(local_c8 + 8);
            if (sub_144dd7510(*(uint32_u *)(v17 + 156)) != 0) goto continue_b61;
            local_98 = *(uint128_t *)(v17 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = local_78;
            v18 = (uint32_t)sub_145234840(a1, &local_a8);
            if (v18 == -1) goto continue_b61;
            v19 = a1->f0x10_32;
            v20 = a1->f0x14_32;
            v21 = v19 - v9 + 1;
            v22 = v18 / v21;
            v23 = v18 % v21;
            v24 = a1->f0x18_32;
            v25 = v20 + (uint64_t)(uint32_t)v22 - 1;
            v26 = (uint32_t)v23 + (uint64_t)(uint32_t)v9 - 1;
            if (v22 < 1 || v23 < 1 || v19 < v26) {
                v27 = v19;
                v28 = v20;
                v29 = v24;
            } else if (v24 < v25) {
                v27 = v19;
                v28 = v20;
                v29 = v24;
            } else {
                v30 = (uint64_t)v10 + (uint64_t)(uint32_t)((uint32_t)v23 + (uint64_t)((v25 - v20) * v21) - 1) * 40 + 28;
                *(float_u *)v30 = 0.5f + *(float_u *)v30;
                v27 = a1->f0x10_32;
                v28 = a1->f0x14_32;
                v29 = a1->f0x18_32;
            }
            v31 = v23 + v9;
            v32 = v20 + v22;
            v33 = v23 < 0;
            if (!v33) {
                if (v27 >= v31) {
                    if (v28 < v32) {
                        if (v29 >= v25) {
                            v34 = (uint64_t)v10 + (uint64_t)(uint32_t)((v27 - v9 + 1) * (v25 - v28) + v23) * 40 + 28;
                            *(float_u *)v34 = 0.5f + *(float_u *)v34;
                            v27 = a1->f0x10_32;
                            v28 = a1->f0x14_32;
                            v29 = a1->f0x18_32;
                        }
                    }
                }
            }
            v35 = v9 > v31 + 1;
            if (!v35) {
                if (v27 > v31) {
                    if (v28 < v32) {
                        if (v29 >= v25) {
                            v36 = (uint64_t)v10 + (uint64_t)(uint32_t)((uint32_t)v23 + (uint64_t)(uint32_t)((v27 - v9 + 1) * (v25 - v28)) + 1) * 40 + 28;
                            *(float_u *)v36 = 0.5f + *(float_u *)v36;
                            v27 = a1->f0x10_32;
                            v28 = a1->f0x14_32;
                            v29 = a1->f0x18_32;
                        }
                    }
                }
            }
            v37 = v23 < 1;
            if (!v37) {
                if (v27 >= v26) {
                    v38 = v32 - v28;
                    if (v32 >= v28 && v29 >= v32) {
                        v39 = (uint64_t)v10 + (uint64_t)(uint32_t)((uint32_t)v23 + (uint64_t)(v38 * (v27 - v9 + 1)) - 1) * 40 + 28;
                        *(float_u *)v39 = 0.5f + *(float_u *)v39;
                        v27 = a1->f0x10_32;
                        v28 = a1->f0x14_32;
                        v29 = a1->f0x18_32;
                    }
                }
            }
            if (!v33) {
                if (v27 >= v31) {
                    v40 = v32 - v28;
                    if (v32 >= v28 && v29 >= v32) {
                        v41 = (uint64_t)v10 + (uint64_t)(v40 * (v27 - v9 + 1) + v23) * 40 + 28;
                        *(float_u *)v41 = 1.0f + *(float_u *)v41;
                        v27 = a1->f0x10_32;
                        v28 = a1->f0x14_32;
                        v29 = a1->f0x18_32;
                    }
                }
            }
            if (!v35) {
                if (v27 > v31) {
                    v42 = v32 - v28;
                    if (v32 >= v28 && v29 >= v32) {
                        v43 = (uint64_t)v10 + (uint64_t)(uint32_t)((uint32_t)v23 + (uint64_t)(v42 * (v27 - v9 + 1)) + 1) * 40 + 28;
                        *(float_u *)v43 = 0.5f + *(float_u *)v43;
                        v27 = a1->f0x10_32;
                        v28 = a1->f0x14_32;
                        v29 = a1->f0x18_32;
                    }
                }
            }
            v44 = v32 + 1;
            if (!v37) {
                if (v27 >= v26) {
                    v45 = v44 - v28;
                    if (v44 >= v28 && v29 > v32) {
                        v46 = (uint64_t)v10 + (uint64_t)(uint32_t)((uint32_t)v23 + (uint64_t)(v45 * (v27 - v9 + 1)) - 1) * 40 + 28;
                        *(float_u *)v46 = 0.5f + *(float_u *)v46;
                        v27 = a1->f0x10_32;
                        v28 = a1->f0x14_32;
                        v29 = a1->f0x18_32;
                    }
                }
            }
            if (!v33) {
                if (v27 >= v31) {
                    v47 = v44 - v28;
                    if (v44 >= v28 && v29 > v32) {
                        v48 = (uint64_t)v10 + (uint64_t)(v47 * (v27 - v9 + 1) + v23) * 40 + 28;
                        *(float_u *)v48 = 0.5f + *(float_u *)v48;
                        v27 = a1->f0x10_32;
                        v28 = a1->f0x14_32;
                        v29 = a1->f0x18_32;
                    }
                }
            }
            if (v35) goto continue_b61;
            if (v27 <= v31) goto continue_b61;
            v49 = v44 - v28;
            if (v44 >= v28 && v29 > v32) {
                v50 = (uint64_t)v10 + (uint64_t)(uint32_t)((uint32_t)v23 + (uint64_t)(v49 * (v27 - v9 + 1)) + 1) * 40 + 28;
                *(float_u *)v50 = 0.5f + *(float_u *)v50;
            }
        continue_b61:
            v11 = v11 + 40;
        } while (local_c0 != v11);
    }
    v51 = (uint32_t)sub_145211700((void *)v1 + 7600);
    if (v51 < 1) {
        return;
    }
    v52 = 0;
    for (;;) {
        sub_1451c86b0(sub_1451c86c0(a2->f0x2a070_64 + 7600, v52), &local_88);
        local_b8 = local_88;
        v53 = (uint32_t)sub_145234840(a1, &local_b8);
        if (v53 != -1) {
            v54 = a1->f0x10_32;
            v55 = a1->f0xc_32;
            v56 = v54 - v55 + 1;
            v57 = v53 / v56;
            v58 = v53 % v56;
            v59 = a1->f0x14_32;
            v60 = a1->f0x18_32;
            v61 = (uint32_t)v58 + (uint64_t)(uint32_t)v55 - 1;
            v62 = v59 + (uint64_t)(uint32_t)v57 - 1;
            if (v57 < 1 || v58 < 1 || v54 < v61) {
                v63 = v54;
                v64 = v59;
                v65 = v60;
            } else if (v60 < v62) {
                v63 = v54;
                v64 = v59;
                v65 = v60;
            } else {
                v66 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v58 + (uint64_t)((v62 - v59) * v56) - 1) * 40 + 32;
                *(float_u *)v66 = 0.5f + *(float_u *)v66;
                v63 = a1->f0x10_32;
                v64 = a1->f0x14_32;
                v65 = a1->f0x18_32;
            }
            v67 = v58 + v55;
            v68 = v59 + v57;
            v69 = v58 < 0;
            if (!v69) {
                if (v63 >= v67) {
                    if (v64 < v68) {
                        if (v65 >= v62) {
                            v70 = a1->f0x48_64 + (uint64_t)(uint32_t)((v63 - v55 + 1) * (v62 - v64) + v58) * 40 + 32;
                            *(float_u *)v70 = 0.5f + *(float_u *)v70;
                            v63 = a1->f0x10_32;
                            v64 = a1->f0x14_32;
                            v65 = a1->f0x18_32;
                        }
                    }
                }
            }
            v71 = v55 > v67 + 1;
            if (!v71) {
                if (v63 > v67) {
                    if (v64 < v68) {
                        if (v65 >= v62) {
                            v72 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v58 + (uint64_t)(uint32_t)((v63 - v55 + 1) * (v62 - v64)) + 1) * 40 + 32;
                            *(float_u *)v72 = 0.5f + *(float_u *)v72;
                            v63 = a1->f0x10_32;
                            v64 = a1->f0x14_32;
                            v65 = a1->f0x18_32;
                        }
                    }
                }
            }
            v73 = v58 < 1;
            if (!v73) {
                if (v63 >= v61) {
                    v74 = v68 - v64;
                    if (v68 >= v64 && v65 >= v68) {
                        v75 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v58 + (uint64_t)(v74 * (v63 - v55 + 1)) - 1) * 40 + 32;
                        *(float_u *)v75 = 0.5f + *(float_u *)v75;
                        v63 = a1->f0x10_32;
                        v64 = a1->f0x14_32;
                        v65 = a1->f0x18_32;
                    }
                }
            }
            if (!v69) {
                if (v63 >= v67) {
                    v76 = v68 - v64;
                    if (v68 >= v64 && v65 >= v68) {
                        v77 = a1->f0x48_64 + (uint64_t)(v76 * (v63 - v55 + 1) + v58) * 40 + 32;
                        *(float_u *)v77 = 1.0f + *(float_u *)v77;
                        v63 = a1->f0x10_32;
                        v64 = a1->f0x14_32;
                        v65 = a1->f0x18_32;
                    }
                }
            }
            if (!v71) {
                if (v63 > v67) {
                    v78 = v68 - v64;
                    if (v68 >= v64 && v65 >= v68) {
                        v79 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v58 + (uint64_t)(v78 * (v63 - v55 + 1)) + 1) * 40 + 32;
                        *(float_u *)v79 = 0.5f + *(float_u *)v79;
                        v63 = a1->f0x10_32;
                        v64 = a1->f0x14_32;
                        v65 = a1->f0x18_32;
                    }
                }
            }
            v80 = v68 + 1;
            if (!v73) {
                if (v63 >= v61) {
                    v81 = v80 - v64;
                    if (v80 >= v64 && v65 > v68) {
                        v82 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v58 + (uint64_t)(v81 * (v63 - v55 + 1)) - 1) * 40 + 32;
                        *(float_u *)v82 = 0.5f + *(float_u *)v82;
                        v63 = a1->f0x10_32;
                        v64 = a1->f0x14_32;
                        v65 = a1->f0x18_32;
                    }
                }
            }
            if (!v69) {
                if (v63 >= v67) {
                    v83 = v80 - v64;
                    if (v80 >= v64 && v65 > v68) {
                        v84 = a1->f0x48_64 + (uint64_t)(v83 * (v63 - v55 + 1) + v58) * 40 + 32;
                        *(float_u *)v84 = 0.5f + *(float_u *)v84;
                        v63 = a1->f0x10_32;
                        v64 = a1->f0x14_32;
                        v65 = a1->f0x18_32;
                    }
                }
            }
            if (!v71) {
                if (v63 > v67) {
                    v85 = v80 - v64;
                    if (v80 >= v64 && v65 > v68) {
                        v86 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v58 + (uint64_t)(v85 * (v63 - v55 + 1)) + 1) * 40 + 32;
                        *(float_u *)v86 = 0.5f + *(float_u *)v86;
                    }
                }
            }
        }
        v87 = v52 + 1;
        if ((uint32_t)v51 == v87) break;
        v52 = v87;
    }
    return;
}
