#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547f60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/stats/stats_140468c20.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/network/network_141c02c50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t class_1463e30f0::vf4()
{
    struct s_145547f60_33 *v1;
    struct s_145547f60_34 *v2;
    struct s_145547f60_32 *v3, *v21, *v24, *v27, *v46, *v49, *v52, *v55, *v74, *v77, *v80, *v83, *v102,
        *v105;
    uint32_t v4, v9, v16, v17, v19, v20, v22, v28, v29, v34, v41, v42, v43, v44, v47, v48, v50, v56, v57,
        v62, v69, v70, v71, v72, v75, v76, v78, v84, v85, v90, v97, v98, v99, v100, v104, v109, v110,
        v111, v115, v116, v117, v118, v122;
    void *v5, *v6, *v12, *v13, *v25, *v26, *v30, *v31, *v37, *v38, *v53, *v54, *v58, *v59, *v65, *v66,
        *v81, *v82, *v86, *v87, *v93, *v94, *v103, *v106, *v107, *v108, *v112, *v119, *v120, *v123;
    uint64_t v7, v8, v14, v15, v18, v23, v32, v33, v39, v40, v45, v51, v60, v61, v67, v68, v73, v79, v88,
        v89, v95, v96, v101, v113, v114, v121;
    struct s_145547f60_35 *v10;
    int32_t v11, v36, v64, v92;
    struct s_145547f60_36 *v35;
    struct s_145547f60_37 *v63;
    struct s_145547f60_38 *v91;
    uint64_t local_48;

    v1 = (struct s_145547f60_33 *)this->f0x10_64;
    sub_140198500(v1->f0x18_64, &local_48);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v2 != NULL) {
        v3 = (struct s_145547f60_32 *)local_48;
        if (v3 != NULL) {
            if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                v4 = v2->f0x14_32;
                if (v4 == 0) goto L_b20;
                v5 = (void *)v2->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v5)) + v8);
                    v10 = ((struct s_141698880_36 *)(((char *)(v6)) + v9));
                    if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == (uint64_t)v3) break;
                    v8 = v8 + 4;
                    if (v7 == v8) goto L_b20;
                }
            } else {
                v11 = v2->f0x14_32 - 1;
                if (v11 < 0) goto L_b20;
                v12 = (void *)v2->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_141698880_36 *)(((char *)(v13)) + v17));
                    v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == (uint64_t)v3) break;
                    if (v18 > (uint64_t)v3) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) goto L_b20;
                }
            }
            if (v10 != NULL && v10->f0x19_8 == 1) {
                sub_141c02c50(((struct s_140598160_0 *)(v10)), this);
                v1 = (struct s_145547f60_33 *)this->f0x10_64;
            }
        }
    }
L_b20:
    v19 = v1->f0x3c_32;
    if (this->f0x58_32 >= v19) {
        v20 = v19;
    } else {
        v21 = (struct s_145547f60_32 *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v22 = this->f0x5c_32;
        if (v22 != 0) {
            memcpy(v21, ((void *)(this->f0x60_64)), (uint64_t)v22 << 3);
        }
        v23 = this->f0x60_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        this->f0x60_64 = (uint64_t)v21;
        this->f0x58_32 = v19;
        v1 = (struct s_145547f60_33 *)this->f0x10_64;
        v20 = v1->f0x3c_32;
    }
    if (v20 != 0) {
        v24 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
        if (v24 != NULL) {
            v25 = (void *)v1->f0x40_64;
            v26 = ((char *)(v25)) + ((uint64_t)v20 << 2);
            v27 = v24;
            do {
                if (v24 != NULL) {
                    v28 = *(uint32_u *)v25;
                    if (v28 == 0) goto continue_b48;
                    if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
                        v29 = v24->f0x14_32;
                        if (v29 == 0) goto continue_b48;
                        v30 = (void *)v24->f0x18_64;
                        v31 = *(ptr_u *)&g_14ab83ec0;
                        v32 = (uint64_t)v29 << 2;
                        v33 = 0;
                        for (;;) {
                            v34 = *(uint32_u *)(((char *)(v30)) + v33);
                            v35 = ((struct s_140049890_34 *)(((char *)(v31)) + v34));
                            if (*(uint32_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) == v28) break;
                            v33 = v33 + 4;
                            if (v32 == v33) goto continue_b48;
                        }
                    } else {
                        v36 = v24->f0x14_32 - 1;
                        if (v36 < 0) goto continue_b48;
                        v37 = (void *)v24->f0x18_64;
                        v38 = *(ptr_u *)&g_14ab83ec0;
                        v39 = 0;
                        v40 = (uint32_t)v36;
                        for (;;) {
                            v41 = (uint32_t)(v39 + v40) >> 1;
                            v42 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 2));
                            v35 = ((struct s_140049890_34 *)(((char *)(v38)) + v42));
                            v43 = *(uint32_u *)((v42 != 0 ? (uint64_t)v35 : (uint64_t)v42) + 32);
                            if (v43 == v28) break;
                            if (v43 > v28) {
                                v40 = v41 - 1;
                            } else {
                                v39 = v41 + 1;
                            }
                            if ((int32_t)v39 > (int32_t)v40) goto continue_b48;
                        }
                    }
                    if (v35 == NULL || v35->f0x19_8 != 1) goto continue_b48;
                    v44 = this->f0x5c_32;
                    if (v44 == this->f0x58_32) {
                        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)), (v44 < 2 ? 1 : v44 >> 1) + v44);
                        v45 = this->f0x5c_32;
                        v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
                    } else {
                        v45 = v44;
                    }
                    v46 = (struct s_145547f60_32 *)this->f0x60_64;
                    this->f0x5c_32 = v45 + 1;
                    *(ptr_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v45 << 3)) = v35;
                    v24 = v27;
                }
            continue_b48:
                v25 = ((char *)(v25)) + 4;
            } while (v25 != v26);
            v1 = (struct s_145547f60_33 *)this->f0x10_64;
        }
    }
    v47 = v1->f0x4c_32;
    if (this->f0x48_32 >= v47) {
        v48 = v47;
    } else {
        v49 = (struct s_145547f60_32 *)sub_144d9c140(8, (uint64_t)v47 << 3);
        v50 = this->f0x4c_32;
        if (v50 != 0) {
            memcpy(v49, ((void *)(this->f0x50_64)), (uint64_t)v50 << 3);
        }
        v51 = this->f0x50_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        this->f0x50_64 = (uint64_t)v49;
        this->f0x48_32 = v47;
        v1 = (struct s_145547f60_33 *)this->f0x10_64;
        v48 = v1->f0x4c_32;
    }
    if (v48 != 0) {
        v52 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568238));
        if (v52 != NULL) {
            v53 = (void *)v1->f0x50_64;
            v54 = ((char *)(v53)) + ((uint64_t)v48 << 2);
            v55 = v52;
            do {
                if (v52 != NULL) {
                    v56 = *(uint32_u *)v53;
                    if (v56 == 0) goto continue_b78;
                    if (v52->f0x20_8 != 1 || v52->f0x21_8 == 1) {
                        v57 = v52->f0x14_32;
                        if (v57 == 0) goto continue_b78;
                        v58 = (void *)v52->f0x18_64;
                        v59 = *(ptr_u *)&g_14ab83ec0;
                        v60 = (uint64_t)v57 << 2;
                        v61 = 0;
                        for (;;) {
                            v62 = *(uint32_u *)(((char *)(v58)) + v61);
                            v63 = ((struct s_140049890_34 *)(((char *)(v59)) + v62));
                            if (*(uint32_u *)((v62 != 0 ? (uint64_t)v63 : (uint64_t)v62) + 32) == v56) break;
                            v61 = v61 + 4;
                            if (v60 == v61) goto continue_b78;
                        }
                    } else {
                        v64 = v52->f0x14_32 - 1;
                        if (v64 < 0) goto continue_b78;
                        v65 = (void *)v52->f0x18_64;
                        v66 = *(ptr_u *)&g_14ab83ec0;
                        v67 = 0;
                        v68 = (uint32_t)v64;
                        for (;;) {
                            v69 = (uint32_t)(v67 + v68) >> 1;
                            v70 = *(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 2));
                            v63 = ((struct s_140049890_34 *)(((char *)(v66)) + v70));
                            v71 = *(uint32_u *)((v70 != 0 ? (uint64_t)v63 : (uint64_t)v70) + 32);
                            if (v71 == v56) break;
                            if (v71 > v56) {
                                v68 = v69 - 1;
                            } else {
                                v67 = v69 + 1;
                            }
                            if ((int32_t)v67 > (int32_t)v68) goto continue_b78;
                        }
                    }
                    if (v63 == NULL || v63->f0x19_8 != 1) goto continue_b78;
                    v72 = this->f0x4c_32;
                    if (v72 == this->f0x48_32) {
                        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 72)), (v72 < 2 ? 1 : v72 >> 1) + v72);
                        v73 = this->f0x4c_32;
                        v55 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568238));
                    } else {
                        v73 = v72;
                    }
                    v74 = (struct s_145547f60_32 *)this->f0x50_64;
                    this->f0x4c_32 = v73 + 1;
                    *(ptr_u *)(((char *)((void *)v74)) + ((uint64_t)(uint32_t)v73 << 3)) = v63;
                    v52 = v55;
                }
            continue_b78:
                v53 = ((char *)(v53)) + 4;
            } while (v53 != v54);
            v1 = (struct s_145547f60_33 *)this->f0x10_64;
        }
    }
    v75 = v1->f0x2c_32;
    if (this->f0x68_32 >= v75) {
        v76 = v75;
    } else {
        v77 = (struct s_145547f60_32 *)sub_144d9c140(8, (uint64_t)v75 << 3);
        v78 = this->f0x6c_32;
        if (v78 != 0) {
            memcpy(v77, ((void *)(this->f0x70_64)), (uint64_t)v78 << 3);
        }
        v79 = this->f0x70_64;
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
        this->f0x70_64 = (uint64_t)v77;
        this->f0x68_32 = v75;
        v1 = (struct s_145547f60_33 *)this->f0x10_64;
        v76 = v1->f0x2c_32;
    }
    if (v76 != 0) {
        v80 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v80 != NULL) {
            v81 = (void *)v1->f0x30_64;
            v82 = ((char *)(v81)) + ((uint64_t)v76 << 2);
            v83 = v80;
            do {
                if (v80 != NULL) {
                    v84 = *(uint32_u *)v81;
                    if (v84 == 0) goto continue_b108;
                    if (v80->f0x20_8 != 1 || v80->f0x21_8 == 1) {
                        v85 = v80->f0x14_32;
                        if (v85 == 0) goto continue_b108;
                        v86 = (void *)v80->f0x18_64;
                        v87 = *(ptr_u *)&g_14ab83ec0;
                        v88 = (uint64_t)v85 << 2;
                        v89 = 0;
                        for (;;) {
                            v90 = *(uint32_u *)(((char *)(v86)) + v89);
                            v91 = ((struct s_140049890_34 *)(((char *)(v87)) + v90));
                            if (*(uint32_u *)((v90 != 0 ? (uint64_t)v91 : (uint64_t)v90) + 32) == v84) break;
                            v89 = v89 + 4;
                            if (v88 == v89) goto continue_b108;
                        }
                    } else {
                        v92 = v80->f0x14_32 - 1;
                        if (v92 < 0) goto continue_b108;
                        v93 = (void *)v80->f0x18_64;
                        v94 = *(ptr_u *)&g_14ab83ec0;
                        v95 = 0;
                        v96 = (uint32_t)v92;
                        for (;;) {
                            v97 = (uint32_t)(v95 + v96) >> 1;
                            v98 = *(uint32_u *)(((char *)(v93)) + ((uint64_t)v97 << 2));
                            v91 = ((struct s_140049890_34 *)(((char *)(v94)) + v98));
                            v99 = *(uint32_u *)((v98 != 0 ? (uint64_t)v91 : (uint64_t)v98) + 32);
                            if (v99 == v84) break;
                            if (v99 > v84) {
                                v96 = v97 - 1;
                            } else {
                                v95 = v97 + 1;
                            }
                            if ((int32_t)v95 > (int32_t)v96) goto continue_b108;
                        }
                    }
                    if (v91 == NULL || v91->f0x19_8 != 1) goto continue_b108;
                    v100 = this->f0x6c_32;
                    if (v100 == this->f0x68_32) {
                        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 104)), (v100 < 2 ? 1 : v100 >> 1) + v100);
                        v101 = this->f0x6c_32;
                        v83 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    } else {
                        v101 = v100;
                    }
                    v102 = (struct s_145547f60_32 *)this->f0x70_64;
                    this->f0x6c_32 = v101 + 1;
                    *(ptr_u *)(((char *)((void *)v102)) + ((uint64_t)(uint32_t)v101 << 3)) = v91;
                    v80 = v83;
                }
            continue_b108:
                v81 = ((char *)(v81)) + 4;
            } while (v81 != v82);
            v1 = (struct s_145547f60_33 *)this->f0x10_64;
        }
    }
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    v103 = ((char *)((void *)this)) + 120;
    *(v256_u *)v103 = v256(0, 0, 0, 0);
    v104 = v1->f0x94_32;
    if (v104 == 0) {
        return 1;
    }
    v105 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b8));
    if (v105 == NULL) {
        return 1;
    }
    v106 = (void *)v1->f0x98_64;
    v107 = *(ptr_u *)&g_14ab83ec0;
    v108 = ((char *)(v106)) + ((uint64_t)v104 << 2);
    do {
        v109 = *(uint32_u *)v106;
        if (v109 == 0) goto continue_145548575;
        if (v105->f0x20_8 == 0) {
            v110 = v105->f0x14_32;
        } else {
            v111 = v105->f0x14_32;
            if (v105->f0x21_8 == 1) {
                v110 = v111;
            } else {
                v112 = (void *)v105->f0x18_64;
                v113 = 0;
                v114 = v111 - 1;
                for (;;) {
                    v115 = (uint32_t)(v113 + v114) >> 1;
                    v116 = *(uint32_u *)(((char *)(v112)) + ((uint64_t)v115 << 2));
                    v117 = *(uint32_u *)((v116 == 0 ? (uint64_t)v116 : (uint64_t)v107 + v116) + 32);
                    if (v117 == v109) {
                        v118 = v115;
                        v119 = ((char *)(v103)) + ((uint64_t)(v118 >> 5) << 2);
                        *(uint32_u *)v119 = *(uint32_u *)v119 | ((uint32_t)1 << ((uint8_t)v118 & 0x1f));
                        goto continue_145548575;
                    }
                    if (v117 > v109) {
                        v114 = v115 - 1;
                    } else {
                        v113 = v115 + 1;
                    }
                    if ((uint32_t)v113 > (uint32_t)v114) goto continue_145548575;
                }
            }
        }
        if (v110 == 0) goto continue_145548575;
        v120 = (void *)v105->f0x18_64;
        v121 = 0;
        do {
            v122 = *(uint32_u *)(((char *)(v120)) + (v121 << 2));
            if (*(uint32_u *)((v122 == 0 ? (uint64_t)v122 : (uint64_t)v107 + v122) + 32) != v109) goto continue_145548556;
            if (v121 == 0xffffffff) break;
            v123 = ((char *)(v103)) + ((uint64_t)((uint32_t)v121 >> 5) << 2);
            *(uint32_u *)v123 = *(uint32_u *)v123 | ((uint32_t)1 << ((uint8_t)v121 & 0x1f));
            break;
        continue_145548556:
            v121 = v121 + 1;
        } while (v110 != v121);
    continue_145548575:
        v106 = ((char *)(v106)) + 4;
    } while (v106 != v108);
    return 1;
}
