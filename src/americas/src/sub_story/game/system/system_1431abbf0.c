#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1431abbf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

void sub_1431abbf0(struct s_144d9e2f0_0 *a1, struct s_1431abbf0_1 *a2, struct s_1431abbf0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1431abbf0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v16, v19, v20, v22, v24, v25, v26, v30, v31, v35, v37, v40, v41, v44,
        v46, v47, v48, v52, v53, v57, v60, v63, v64, v66, v68, v69, v71, v75, v76, v81, v82, v83, v86,
        v87, v89;
    uint64_t v5, v6, v10, v13, v14, v15, v17, v21, v27, v28, v32, v34, v38, v42, v49, v50, v54, v56, v58,
        v61, v65, v72, v73, v77, v80, v84, v88;
    void *v9, *v12, *v18, *v39, *v43, *v62, *v79, *v85;
    struct s_1431abbf0_33 *v11;
    struct s_1431abbf0_34 *v23, *v29;
    struct s_1431abbf0_35 *v33;
    uint128_t v36;
    struct s_1431abbf0_36 *v45, *v51;
    struct s_1431abbf0_37 *v55;
    struct s_1431abbf0_38 *v59;
    struct s_1431abbf0_39 *v67, *v74;
    struct s_1431abbf0_40 *v70;
    struct s_1431abbf0_41 *v78;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[24];
    uint64_t local_78;
    uint64_t local_70;

    local_b8 = a4;
    local_b0 = (uint64_t)a1;
    sub_144debac0(&local_70, sub_144d9e2f0(a1, 0x91c33749));
    v1 = (struct s_1431abbf0_32 *)sub_144f99560(local_70);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        v3 = v1->f0x24_32;
        if (((v3 | v2) & 0x7fffffff) != 0) {
            *(ptr_u *)&local_90[8] = v1;
            local_c0 = (uint64_t)v1 + 40;
            *(ptr_u *)&local_90[16] = (void *)v1 + 24;
            v4 = v2 & 0x7fffffff;
            v5 = 0;
            v6 = 0;
            v7 = v3;
            v8 = v2;
            do {
                if (v5 >= v4) {
                    v9 = (void *)local_c0;
                    v10 = *(uint64_u *)v9;
                    v11 = (struct s_1431abbf0_33 *)(((uint64_t)((uint32_t)v5 - v4) << 5) + (v10 != 1 ? (uint64_t)v9 + v10 : 0));
                } else {
                    v12 = *(ptr_u *)&local_90[16];
                    v13 = *(uint64_u *)v12;
                    v11 = (struct s_1431abbf0_33 *)((v13 != 1 ? (uint64_t)v12 + v13 : 0) + v6);
                }
                if (v11->f0x4_8 != 3) goto continue_b15;
                v14 = v11->f0x0_32;
                sub_144debac0(local_90, v11);
                v15 = sub_144f21480(*(uint64_u *)local_90, 0);
                v16 = a2->f0x4_32;
                if (v16 != a2->f0x0_32) {
                    v17 = v16;
                    v18 = (void *)a2->f0x8_64;
                } else {
                    v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                    v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 3);
                    v20 = a2->f0x4_32;
                    if (v20 != 0) {
                        memcpy(v18, a2->f0x8_64, (uint64_t)v20 << 3);
                    }
                    v21 = a2->f0x8_64;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    a2->f0x8_64 = (uint64_t)v18;
                    a2->f0x0_32 = v19;
                    v17 = a2->f0x4_32;
                    v1 = *(ptr_u *)&local_90[8];
                }
                a2->f0x4_32 = v17 + 1;
                *(uint64_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = ((uint64_t)(uint8_t)v15 << 32) | v14;
                v7 = v1->f0x24_32;
                v8 = v1->f0x14_32;
            continue_b15:
                v5 = v5 + 1;
                v22 = v8 & 0x7fffffff;
                v4 = v22;
                v6 = v6 + 12;
            } while (v5 < (v7 & 0x7fffffff) + v4);
        }
    }
    sub_144debac0(local_90, sub_144d9e2f0(local_b0, 0xa47c6a83));
    v23 = (struct s_1431abbf0_34 *)sub_144f99560(*(uint64_u *)local_90);
    if (v23 != NULL) {
        v24 = v23->f0x14_32;
        v25 = v23->f0x24_32;
        if (((v25 | v24) & 0x7fffffff) != 0) {
            local_c0 = (uint64_t)v23;
            v26 = v24 & 0x7fffffff;
            v27 = 0;
            v28 = 0;
            v29 = v23;
            v30 = v25;
            v31 = v24;
            do {
                if (v27 >= v26) {
                    v32 = v23->f0x28_64;
                    v33 = (struct s_1431abbf0_35 *)(((uint64_t)((uint32_t)v27 - v26) << 5) + (v32 != 1 ? v32 + (uint64_t)&v23->f0x28_64 : 0));
                } else {
                    v34 = v23->f0x18_64;
                    v33 = (struct s_1431abbf0_35 *)((v34 != 1 ? v34 + (uint64_t)&v23->f0x18_64 : 0) + v28);
                }
                if (v33->f0x4_8 != 1) goto continue_b31;
                v35 = v33->f0x0_32;
                sub_144debac0(&local_98, v33);
                ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_98,   &v36);
                v37 = a3->f0x4_32;
                if (v37 != a3->f0x0_32) {
                    v38 = v37;
                    v39 = (void *)a3->f0x8_64;
                } else {
                    v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                    v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 3);
                    v41 = a3->f0x4_32;
                    if (v41 != 0) {
                        memcpy(v39, a3->f0x8_64, (uint64_t)v41 << 3);
                    }
                    v42 = a3->f0x8_64;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    a3->f0x8_64 = (uint64_t)v39;
                    a3->f0x0_32 = v40;
                    v38 = a3->f0x4_32;
                    v29 = (struct s_1431abbf0_34 *)local_c0;
                }
                a3->f0x4_32 = v38 + 1;
                v43 = v39 + ((uint64_t)(uint32_t)v38 << 3);
                *(uint32_u *)v43 = v35;
                *(uint32_u *)(v43 + 4) = v36;
                v30 = v29->f0x24_32;
                v31 = v29->f0x14_32;
            continue_b31:
                v27 = v27 + 1;
                v44 = v31 & 0x7fffffff;
                v26 = v44;
                v28 = v28 + 12;
            } while (v27 < (v30 & 0x7fffffff) + v26);
        }
    }
    sub_144debac0(&local_98, sub_144d9e2f0(local_b0, 0xeb95059c));
    v45 = (struct s_1431abbf0_36 *)sub_144f99560(local_98);
    if (v45 != NULL) {
        v46 = v45->f0x14_32;
        v47 = v45->f0x24_32;
        if (((v47 | v46) & 0x7fffffff) != 0) {
            local_c0 = (uint64_t)v45;
            v48 = v46 & 0x7fffffff;
            v49 = 0;
            v50 = 0;
            v51 = v45;
            v52 = v47;
            v53 = v46;
            do {
                if (v49 >= v48) {
                    v54 = v45->f0x28_64;
                    v55 = (struct s_1431abbf0_37 *)(((uint64_t)((uint32_t)v49 - v48) << 5) + (v54 != 1 ? v54 + (uint64_t)&v45->f0x28_64 : 0));
                } else {
                    v56 = v45->f0x18_64;
                    v55 = (struct s_1431abbf0_37 *)((v56 != 1 ? v56 + (uint64_t)&v45->f0x18_64 : 0) + v50);
                }
                if (v55->f0x4_8 != 2) goto continue_b47;
                v57 = v55->f0x0_32;
                sub_144debac0(&local_a0, v55);
                v58 = sub_144e3b920(local_a0, 0xffffffff);
                v59 = (struct s_1431abbf0_38 *)local_b8;
                v60 = v59->f0x4_32;
                if (v60 != v59->f0x0_32) {
                    v61 = v60;
                    v62 = (void *)v59->f0x8_64;
                } else {
                    v63 = (v60 < 2 ? 1 : v60 >> 1) + v60;
                    v62 = (void *)sub_144d9c140(4, (uint64_t)v63 << 3);
                    v59 = (struct s_1431abbf0_38 *)local_b8;
                    v64 = v59->f0x4_32;
                    if (v64 != 0) {
                        memcpy(v62, v59->f0x8_64, (uint64_t)v64 << 3);
                        v59 = (struct s_1431abbf0_38 *)local_b8;
                    }
                    v65 = v59->f0x8_64;
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                        v59 = (struct s_1431abbf0_38 *)local_b8;
                    }
                    v59->f0x8_64 = (uint64_t)v62;
                    v59->f0x0_32 = v63;
                    v61 = v59->f0x4_32;
                    v51 = (struct s_1431abbf0_36 *)local_c0;
                }
                v59->f0x4_32 = v61 + 1;
                *(uint32_u *)(v62 + ((uint64_t)(uint32_t)v61 << 3)) = v57;
                *(uint32_u *)(v62 + ((uint64_t)(uint32_t)v61 << 3) + 4) = v58;
                v52 = v51->f0x24_32;
                v53 = v51->f0x14_32;
            continue_b47:
                v49 = v49 + 1;
                v66 = v53 & 0x7fffffff;
                v48 = v66;
                v50 = v50 + 12;
            } while (v49 < (v52 & 0x7fffffff) + v48);
        }
    }
    sub_144debac0(&local_a0, sub_144d9e2f0(local_b0, 0x1534aa96));
    v67 = (struct s_1431abbf0_39 *)sub_144f99560(local_a0);
    if (v67 == NULL) {
        return;
    }
    v68 = v67->f0x14_32;
    v69 = v67->f0x24_32;
    if (((v69 | v68) & 0x7fffffff) == 0) {
        return;
    }
    v70 = (struct s_1431abbf0_40 *)a5;
    local_c0 = (uint64_t)v67;
    local_b8 = (uint64_t)v67 + 24;
    v71 = v68 & 0x7fffffff;
    v72 = 0;
    v73 = 0;
    v74 = v67;
    v75 = v69;
    v76 = v68;
    do {
        if (v72 >= v71) {
            v77 = v67->f0x28_64;
            v78 = (struct s_1431abbf0_41 *)(((uint64_t)((uint32_t)v72 - v71) << 5) + (v77 != 1 ? v77 + (uint64_t)&v67->f0x28_64 : 0));
        } else {
            v79 = (void *)local_b8;
            v80 = *(uint64_u *)v79;
            v78 = (struct s_1431abbf0_41 *)((v80 != 1 ? (uint64_t)v79 + v80 : 0) + v73);
        }
        if (v78->f0x4_8 != 12) goto continue_b63;
        v81 = v78->f0x0_32;
        sub_140092750(&local_78, v78);
        sub_140014c20(local_78, &local_a4, 0);
        v82 = local_a4;
        v83 = v70->f0x4_32;
        if (v83 != v70->f0x0_32) {
            v84 = v83;
            v85 = (void *)v70->f0x8_64;
        } else {
            v86 = (v83 < 2 ? 1 : v83 >> 1) + v83;
            v85 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v86 << 3, 0);
            v87 = v70->f0x4_32;
            if (v87 != 0) {
                memcpy(v85, v70->f0x8_64, (uint64_t)v87 << 3);
            }
            v88 = v70->f0x8_64;
            if (v88 != 0) {
                sub_144d9c130(v88);
            }
            v70->f0x8_64 = (uint64_t)v85;
            v70->f0x0_32 = v86;
            v84 = v70->f0x4_32;
            v74 = (struct s_1431abbf0_39 *)local_c0;
        }
        v70->f0x4_32 = v84 + 1;
        *(uint32_u *)(v85 + ((uint64_t)(uint32_t)v84 << 3)) = v81;
        *(uint32_u *)(v85 + ((uint64_t)(uint32_t)v84 << 3) + 4) = v82;
        v75 = v74->f0x24_32;
        v76 = v74->f0x14_32;
    continue_b63:
        v72 = v72 + 1;
        v89 = v76 & 0x7fffffff;
        v71 = v89;
        v73 = v73 + 12;
    } while (v72 < (v75 & 0x7fffffff) + v71);
    return;
}
