#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d995e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/system/system_141d6c3b0.h"
#include "americas/src/sub_story/game/scene/scene_141d9a190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89fa0.h"

int32_t sub_141d995e0(struct s_141d995e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v21, v23, v24, v26, v34, v46, v51, v60, v61, v70, v71, v72, v73, v75, v76, v77, v78,
        v82, v94, v96, v98, v99, v104, v106, v111, v113, v118, v119, v122, v125, v129, v130;
    uint32_t v2, v4, v14, v15, v18, v20, v25, v28, v29, v31, v32, v33, v37, v38, v39, v42, v44, v48, v49,
        v50, v52, v55, v57, v58, v59, v63, v64, v66, v68, v81, v87, v89, v90, v92, v105, v108, v110, v117,
        v121, v126, v127, v128;
    void *v5, *v8, *v16, *v17, *v19, *v22, *v27, *v30, *v36, *v43, *v45, *v47, *v56, *v65, *v74, *v79,
        *v84, *v85, *v86, *v95, *v97, *v100, *v101, *v109, *v112, *v116, *v123, *v124;
    struct s_141d995e0_33 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    struct s_141d995e0_34 *v35;
    bool v40;
    struct s_141d995e0_35 *v41;
    struct s_141d995e0_37 *v53;
    struct s_141d995e0_38 *v54;
    struct s_141d995e0_42 *v62;
    struct s_141d995e0_39 *v67;
    struct s_141d995e0_40 *v69;
    struct s_141d995e0_41 *v80;
    uint8_t v83, v107;
    struct s_141d995e0_43 *v88;
    struct s_141d995e0_44 *v91, *v93;
    struct s_141d995e0_45 *v102;
    int32_t v103;
    struct s_141d995e0_46 *v114, *v115;
    struct s_141d995e0_47 *v120;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[32];
    uint8_t local_168[272];

    ((struct class_14667d140 *)((struct class_14667d140 *)local_188))->ctor();
    *(uint8_t *)&local_188[20] = *(uint8_t *)&local_188[20] | 4;
    v1 = sub_144f97130(48);
    if (v1 != 0) {
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)a1)) + 8, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0xc_32;
    }
    v5 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v3 + 1;
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v6 = ((struct s_141d995e0_33 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 - 1) << 3))));
    memset(local_168, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_168, 260, ((void *)(a2)));
        a2 = (uint64_t)local_168;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, ((void *)(a2)), ((void *)("zmt"))) != 0) {
        v8 = (void *)"zmt";
    } else {
        v9 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v9, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v8 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v8 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v8 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v8 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0) {
                            v14 = 0;
                            goto L_b144;
                        }
                        v8 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145b89fa0(((void *)(a2)), v8, v6) == 0) {
        v14 = 0;
    } else {
        v15 = v6->f0x4_32;
        if (v15 != 0) {
            v16 = (void *)v6->f0x8_64;
            v17 = v16;
            v18 = v15;
            v19 = v16;
            do {
                if (*(int32_u *)(((char *)(v16)) + 36) < *(int32_u *)(((char *)(v16)) + 68)) goto continue_b19;
                v20 = a1->f0x34_32;
                if (v20 != a1->f0x30_32) {
                    v21 = v20;
                } else {
                    sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 48)), (v20 < 2 ? 1 : v20 >> 1) + v20);
                    v21 = a1->f0x34_32;
                }
                v22 = (void *)a1->f0x38_64;
                a1->f0x34_32 = v21 + 1;
                *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v17;
                v18 = v6->f0x4_32;
                v19 = (void *)v6->f0x8_64;
            continue_b19:
                v16 = ((char *)(v16)) + 80;
                v17 = ((char *)(v17)) + 80;
            } while ((uint64_t)v16 != (uint64_t)v18 * 80 + (uint64_t)v19);
            v1 = 1;
        }
        if (v6->f0x14_32 != 0) {
            v23 = v6->f0x18_64;
            v24 = v23;
            do {
                v25 = a1->f0x44_32;
                if (v25 != a1->f0x40_32) {
                    v26 = v25;
                } else {
                    sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 64)), (v25 < 2 ? 1 : v25 >> 1) + v25);
                    v26 = a1->f0x44_32;
                }
                v27 = (void *)a1->f0x48_64;
                v23 = v23 + 32;
                a1->f0x44_32 = v26 + 1;
                *(uint64_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 3)) = v24;
                v24 = v24 + 32;
            } while (v23 != ((uint64_t)v6->f0x14_32 << 5) + v6->f0x18_64);
            v1 = 1;
        }
        v28 = v6->f0x24_32;
        if (v28 != 0) {
            v29 = v6->f0x20_32;
            v30 = (void *)v6->f0x28_64;
            local_1bc = 0;
            local_1b0 = (uint64_t)a1;
            local_1a8 = (uint64_t)v6;
            v31 = v28;
            do {
                v32 = v29 << 4;
                if (v32 == 0) {
                    v1 = 0;
                } else {
                    v1 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)((uint32_t)v1 >> 4) * 1168 + ((uint32_t)v1 & 0xf)))) break;
                        v33 = (uint32_t)v1 + 1;
                        if (v32 == v33) {
                            v1 = v32;
                            break;
                        }
                        v1 = v33;
                    }
                }
                v34 = (uint64_t)((uint32_t)v1 >> 4) * 1168 + ((uint32_t)v1 & 0xf) * 72;
                if (v34 == (uint64_t)(v29 & 0xfffffff) * 1168) continue;
                local_1c8 = (uint64_t)v30;
                local_1d4 = v32;
                v35 = ((struct s_1406508e0_33 *)(((char *)(v30)) + (v34 + 16)));
                v36 = v30;
                v37 = v32;
                do {
                    v38 = v35->f0x0_32;
                    v39 = a1->f0x20_32;
                    v40 = v39 == 0;
                    if (!v40) {
                        v41 = ((struct s_141d995e0_35 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v38 % v39) << 3))));
                        for (; v41 != NULL; v41 = ((struct s_141d995e0_35 *)(v41->f0x18_64))) {
                            if (v38 == v41->f0x0_32) goto L_b124;
                        }
                    }
                    v42 = v35->f0x1c_32;
                    local_1cc = v38;
                    local_1e4 = v1;
                    local_1e0 = (uint64_t)v35;
                    if (v42 != 0) {
                        v43 = (void *)a1->f0x18_64;
                        v44 = v29 << 4;
                        v45 = *(ptr_u *)(local_1e0 + 32);
                        v46 = (uint64_t)(v29 & 0xfffffff) * 1168 + 16;
                        v47 = ((char *)(v45)) + ((uint64_t)v42 << 2);
                        do {
                            v48 = *(uint32_u *)v45;
                            if (v48 == local_1cc) goto L_141d99a68;
                            if (v44 == 0) {
                                v49 = 0;
                            } else {
                                v49 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v49 >> 4) * 1168 + (v49 & 0xf)))) break;
                                    v50 = v49 + 1;
                                    if (v44 == v50) {
                                        v49 = v44;
                                        break;
                                    }
                                    v49 = v50;
                                }
                            }
                            v51 = (uint64_t)(v49 >> 4) * 1168 + (v49 & 0xf) * 72 + 16;
                            for (; v51 != v46; v51 = (uint64_t)(v52 >> 4) * 1168 + (v52 & 0xf) * 72 + 16, v49 = v52) {
                                if (*(uint32_u *)(((char *)(v30)) + v51) == v48) {
                                    if (!v40) {
                                        v53 = ((struct s_141d995e0_37 *)(*(ptr_u *)(((char *)(v43)) + ((uint64_t)(v48 % v39) << 3))));
                                        for (; v53 != NULL; v53 = ((struct s_141d995e0_37 *)(v53->f0x18_64))) {
                                            if (v48 == v53->f0x0_32) goto L_141d99a68;
                                        }
                                    }
                                    v37 = local_1d4;
                                    v1 = local_1e4;
                                    v36 = (void *)local_1c8;
                                    goto L_b124;
                                }
                                if (v49 == v44) {
                                    v52 = v44;
                                    continue;
                                }
                                v52 = v49 + 1;
                                for (;;) {
                                    if (v52 >= v44) {
                                        if (v52 == v44) {
                                            v52 = v44;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v52 >> 4) * 1168 + (v52 & 0xf)))) break;
                                    v52 = v52 + 1;
                                }
                            }
                        L_141d99a68:
                            v45 = ((char *)(v45)) + 4;
                        } while (v45 != v47);
                    }
                    v54 = (struct s_141d995e0_38 *)local_1e0;
                    v55 = v54->f0x38_32;
                    v56 = (void *)v54->f0x40_64;
                    v57 = v55 << 4;
                    if (v57 == 0) {
                        v58 = 0;
                    } else {
                        v58 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 656 + (v58 & 0xf)))) break;
                            v59 = v58 + 1;
                            if (v57 == v59) {
                                v58 = v57;
                                break;
                            }
                            v58 = v59;
                        }
                    }
                    v60 = (uint64_t)(v55 & 0xfffffff) * 656;
                    v61 = (uint64_t)(v58 >> 4) * 656 + (v58 & 0xf) * 40;
                    if (v61 == v60) {
                        a1 = (struct s_141d995e0_0 *)local_1b0;
                        v62 = (struct s_141d995e0_42 *)local_1e0;
                        local_1d0 = 0;
                        v63 = v42;
                        v64 = v39;
                        v65 = NULL;
                        v66 = 0;
                    } else {
                        v67 = ((struct s_141d995e0_39 *)(((char *)(v56)) + (v61 + 16)));
                        v66 = 0;
                        v68 = 0;
                        v65 = NULL;
                        do {
                            v69 = (struct s_141d995e0_40 *)v67->f0x20_64;
                            if (v69 != NULL) {
                                v70 = v69->f0x10_64;
                                local_1a0 = (uint64_t)v69;
                                local_198 = (uint64_t)v69 + 24;
                                local_190 = v70;
                            }
                            v71 = v67->f0x0_32;
                            v72 = v67->f0x8_64;
                            if (v68 != v66) {
                                local_1b8 = v66;
                            } else {
                                v73 = (v66 < 2 ? 1 : v66 >> 1) + v66;
                                local_1b8 = v73;
                                v74 = (void *)sub_144d9c140(8, (v73 << 3) + (v73 << 5));
                                if (v66 != 0) {
                                    v75 = v66;
                                    memcpy(v74, v65, (v75 << 3) + (v75 << 5));
                                }
                                if (v65 != NULL) {
                                    sub_144d9c130(((uint64_t)(v65)));
                                }
                                v68 = v66;
                                v65 = v74;
                            }
                            v76 = local_1a0;
                            v77 = local_190;
                            v78 = local_198;
                            v79 = ((char *)(v65)) + (uint64_t)v68 * 40;
                            *(uint64_u *)v79 = v71 << 32;
                            *(uint64_u *)(((char *)(v79)) + 8) = v72;
                            v66 = local_1b8;
                            *(uint64_u *)(((char *)(v79)) + 16) = v76;
                            *(uint64_u *)(((char *)(v79)) + 24) = v77;
                            *(uint64_u *)(((char *)(v79)) + 32) = v78;
                            if (v58 == v57) {
                                v60 = v57;
                                goto continue_b79;
                            }
                            v60 = v58 + 1;
                            for (;;) {
                                if ((uint32_t)v60 >= v57) {
                                    if ((uint32_t)v60 == v57) {
                                        v60 = v57;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)((uint32_t)v60 >> 4) * 656 + ((uint32_t)v60 & 0xf)))) break;
                                v60 = (uint32_t)v60 + 1;
                            }
                        continue_b79:
                            v80 = (struct s_141d995e0_41 *)local_1e0;
                            v81 = v68 + 1;
                            v82 = (uint64_t)((uint32_t)v60 >> 4) * 656 + (uint64_t)v56 + (uint64_t)((uint32_t)v60 & 0xf) * 40;
                            v67 = (struct s_141d995e0_39 *)(v82 + 16);
                            v68 = v81;
                            v58 = v60;
                        } while (v82 != (uint64_t)(v80->f0x38_32 & 0xfffffff) * 656 + v80->f0x40_64);
                        v62 = (struct s_141d995e0_42 *)local_1e0;
                        a1 = (struct s_141d995e0_0 *)local_1b0;
                        local_1d0 = v81;
                        v63 = v62->f0x1c_32;
                        v64 = a1->f0x20_32;
                    }
                    v83 = v63 == 0;
                    if (((v64 == 0) | v83) != 0) {
                        v84 = (void *)((v60 & 0xffffffffffffff00) | v83);
                    } else {
                        v85 = (void *)v62->f0x20_64;
                        v86 = v85;
                        do {
                            if (v64 == 0) goto continue_b102;
                            v87 = *(uint32_u *)v85;
                            v88 = ((struct s_141d995e0_43 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v87 % v64) << 3))));
                            if (v88 == NULL) goto continue_b102;
                            v89 = local_1d0;
                            while (v87 != v88->f0x0_32) {
                                v88 = (struct s_141d995e0_43 *)v88->f0x18_64;
                                if (v88 == NULL) goto continue_b102;
                            }
                            v90 = v88->f0xc_32;
                            if (v90 == 0) goto continue_b102;
                            v91 = (struct s_141d995e0_44 *)v88->f0x10_64;
                            local_1b8 = (uint64_t)v85;
                            v92 = v90;
                            v93 = v91;
                            do {
                                v94 = v89;
                                if (v89 != 0) {
                                    v95 = ((char *)(v65)) + v94 * 40;
                                    v96 = ((uint64_t)v91->f0x0_32 << 32) | v91->f0x4_32;
                                    v97 = v65;
                                    v98 = 0;
                                    do {
                                        v98 = (((uint64_t)*(uint32_u *)v97 << 32) | *(uint32_u *)(((char *)(v97)) + 4)) == v96 ? (uint64_t)v97 : v98;
                                        v97 = ((char *)(v97)) + 40;
                                    } while (v97 != v95);
                                    if (v98 != 0) {
                                        v89 = v94;
                                        goto continue_b100;
                                    }
                                    v89 = v94;
                                }
                                if (v89 != v66) {
                                    v99 = v66;
                                    v100 = v65;
                                } else {
                                    v99 = (v66 < 2 ? 1 : v66 >> 1) + v66;
                                    v100 = (void *)sub_144d9c140(8, (v99 << 3) + (v99 << 5));
                                    v94 = v89;
                                    if (v89 != 0) {
                                        memcpy(v100, v65, (v94 << 3) + (v94 << 5));
                                    }
                                    if (v65 != NULL) {
                                        sub_144d9c130(((uint64_t)(v65)));
                                    }
                                    v89 = v94;
                                }
                                v101 = ((char *)(v100)) + v94 * 40;
                                *(uint64_u *)(((char *)(v101)) + 32) = v91->f0x20_64;
                                *(v256_u *)v101 = *(v256_u *)v91;
                                v92 = v88->f0xc_32;
                                v93 = (struct s_141d995e0_44 *)v88->f0x10_64;
                                v89 = v89 + 1;
                                v65 = v100;
                                v66 = v99;
                            continue_b100:
                                v91 = ((struct s_141029cb0_0 *)(((char *)((void *)v91)) + 40));
                            } while ((uint64_t)v91 != (uint64_t)v93 + (uint64_t)v92 * 40);
                            v102 = (struct s_141d995e0_45 *)local_1e0;
                            v85 = (void *)local_1b8;
                            local_1d0 = v89;
                            v63 = v102->f0x1c_32;
                            v86 = (void *)v102->f0x20_64;
                        continue_b102:
                            a1 = (struct s_141d995e0_0 *)local_1b0;
                            v85 = ((char *)(v85)) + 4;
                            v84 = ((char *)(v86)) + ((uint64_t)v63 << 2);
                            v64 = a1->f0x20_32;
                        } while (v85 != v84);
                    }
                    local_1e0 = (uint64_t)v65;
                    if (v64 == 0) {
                        v103 = (uint32_t)sub_1400f6200(10);
                        a1->f0x20_32 = v103;
                        v104 = sub_144f97130(v103 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v103 << 3);
                        v1 = local_1e4;
                        v105 = local_1cc;
                        a1->f0x18_64 = v104;
                        if (v103 != 0) {
                            v106 = 0;
                            do {
                                *(uint64_u *)(a1->f0x18_64 + (v106 << 3)) = 0;
                                v106 = v106 + 1;
                            } while ((uint32_t)v103 != v106);
                        }
                        a1->f0x2f_8 = 1;
                        v64 = v103;
                        v107 = 0;
                    } else {
                        v107 = a1->f0x2f_8 == 0;
                        v105 = local_1cc;
                        v1 = local_1e4;
                    }
                    v108 = a1->f0x28_32 + 1;
                    a1->f0x28_32 = v108;
                    if (v108 != v64 || v107 != 0) {
                        v109 = (void *)a1->f0x18_64;
                    } else {
                        v110 = (uint32_t)sub_1400f6200(v64);
                        v111 = (uint64_t)v110 << 3;
                        v109 = (void *)sub_144f97130((int32_t)v110 < 0 ? 0xffffffffffffffff : v111);
                        memset(v109, 0, v111);
                        v112 = (void *)a1->f0x18_64;
                        if (v64 != 0) {
                            v113 = 0;
                            do {
                                v114 = ((struct s_141d995e0_46 *)(*(ptr_u *)(((char *)(v112)) + (v113 << 3))));
                                while (v114 != NULL) {
                                    v115 = (struct s_141d995e0_46 *)v114->f0x18_64;
                                    v116 = ((char *)(v109)) + ((uint64_t)(v114->f0x0_32 % v110) << 3);
                                    v114->f0x18_64 = *(uint64_u *)v116;
                                    *(ptr_u *)v116 = v114;
                                    v114 = v115;
                                }
                                v113 = v113 + 1;
                            } while (v113 != v64);
                        }
                        a1->f0x20_32 = v110;
                        if (v112 == NULL) {
                            v117 = v110;
                        } else {
                            sub_144d9c130(((uint64_t)(v112)));
                            v117 = a1->f0x20_32;
                        }
                        a1->f0x18_64 = (uint64_t)v109;
                        v64 = v117;
                    }
                    v118 = (uint64_t)(v105 % v64) << 3;
                    v119 = *(uint64_u *)(((char *)(v109)) + v118);
                    v120 = (struct s_141d995e0_47 *)sub_144f97130(32);
                    if (v120 != NULL) {
                        v121 = local_1d0;
                        v120->f0x0_32 = v105;
                        *(uint128_u *)&v120->f0x8_32 = 0;
                        if (v121 != 0) {
                            v122 = ((uint64_t)v121 << 3) + ((uint64_t)v121 << 5);
                            v123 = (void *)sub_144d9c140(8, v122);
                            v120->f0x10_64 = (uint64_t)v123;
                            if (v123 == NULL) {
                                __trap("bp");
                            }
                            v124 = (void *)local_1e0;
                            v120->f0x8_32 = v121;
                            memcpy(v123, v124, v122);
                            v120->f0xc_32 = v121;
                            v109 = (void *)a1->f0x18_64;
                        }
                        v120->f0x18_64 = v119;
                    }
                    local_1bc = local_1bc + 1;
                    v125 = local_1e0;
                    v37 = local_1d4;
                    *(ptr_u *)(((char *)(v109)) + v118) = v120;
                    if (v125 == 0) {
                        v36 = (void *)local_1c8;
                        v6 = (struct s_141d995e0_33 *)local_1a8;
                    } else {
                        sub_144d9c130(v125);
                        v36 = (void *)local_1c8;
                        v6 = (struct s_141d995e0_33 *)local_1a8;
                    }
                L_b124:
                    v126 = v37;
                    if ((uint32_t)v1 == v37) goto continue_b129;
                    v127 = (uint32_t)v1 + 1;
                    for (;;) {
                        if (v127 >= v37) {
                            if (v127 == v37) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v127 >> 4) * 1168 + (v127 & 0xf)))) {
                            v126 = v127;
                            break;
                        }
                        v127 = v127 + 1;
                    }
                continue_b129:
                    v128 = v6->f0x20_32;
                    v30 = (void *)v6->f0x28_64;
                    v1 = v126;
                    v129 = (uint64_t)(v126 >> 4) * 1168 + (uint64_t)v36 + (uint64_t)(v126 & 0xf) * 72;
                    v35 = (struct s_141d995e0_34 *)(v129 + 16);
                    v29 = v128;
                } while (v129 != (uint64_t)(v29 & 0xfffffff) * 1168 + (uint64_t)v30);
                v31 = v6->f0x24_32;
                v29 = v128;
            } while (local_1bc < v31);
        }
        v14 = (v1 & 0xffffffffffffff00) | 1;
    }
L_b144:
    *(ptr_u *)local_188 = (void *)&g_14667d140;
    v130 = *(uint64_u *)&local_188[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v130;
    return v14;
}
