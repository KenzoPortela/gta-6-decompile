#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t class_146387380::vf4()
{
    struct s_14079ddc0_32 *v1;
    uint32_t v2, v6, v9, v14, v21, v22, v23, v26, v31, v34, v39, v46, v47, v48, v49, v54, v59, v61, v66,
        v73, v74, v75, v76, v79, v83;
    struct s_141421c80_0 *v3;
    struct s_14079ddc0_33 *v4, *v5;
    struct s_14079ddc0_35 *v7;
    struct s_14079ddc0_34 *v8, *v15;
    void *v10, *v11, *v17, *v18, *v25, *v29, *v30, *v35, *v36, *v42, *v43, *v51, *v53, *v57, *v58, *v62,
        *v63, *v69, *v70, *v78;
    uint64_t v12, v13, v19, v20, v27, v37, v38, v44, v45, v50, v55, v64, v65, v71, v72, v77, v80, v81,
        v82, v84, v85;
    int32_t v16, v41, v68;
    uint16_t v24, v28, v52, v56;
    struct s_14079ddc0_36 *v32;
    struct s_14079ddc0_37 *v33, *v40;
    struct s_14079ddc0_38 *v60;
    struct s_14079ddc0_39 *v67;
    uint8_t local_48[16];

    v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (struct s_14079ddc0_33 *)sub_141421c80(v3, v2);
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v4 = v5->f0x19_8 != 0 ? v5 : NULL;
            }
        }
    } else {
        v4 = NULL;
    }
    this->f0x48_64 = (uint64_t)v4;
    v6 = v1->f0x2c_32;
    if (v6 != 0) {
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82080));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v9 = v7->f0x14_32;
                if (v9 == 0) {
                    v8 = NULL;
                    goto L_b4;
                }
                v10 = (void *)v7->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(((char *)(v10)) + v13);
                    v15 = ((struct s_140049890_34 *)(((char *)(v11)) + v14));
                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v6) break;
                    v13 = v13 + 4;
                    if (v12 == v13) {
                        v8 = NULL;
                        goto L_b4;
                    }
                }
            } else {
                v16 = v7->f0x14_32 - 1;
                if (v16 < 0) {
                    v8 = NULL;
                    goto L_b4;
                }
                v17 = (void *)v7->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                    v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                    if (v23 == v6) break;
                    if (v23 > v6) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) {
                        v8 = NULL;
                        goto L_b4;
                    }
                }
            }
            if (v15 == NULL) {
                v8 = NULL;
            } else {
                v8 = v15->f0x19_8 != 0 ? v15 : NULL;
            }
        }
    } else {
        v8 = NULL;
    }
L_b4:
    this->f0x50_64 = (uint64_t)v8;
    v24 = v1->f0x40_16;
    if (this->f0x38_32 < v24) {
        v25 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
        v26 = this->f0x3c_32;
        if (v26 != 0) {
            memcpy(v25, ((void *)(this->f0x40_64)), (uint64_t)v26 << 3);
        }
        v27 = this->f0x40_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x40_64 = (uint64_t)v25;
        this->f0x38_32 = v24;
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        v28 = v1->f0x40_16;
    } else {
        v28 = v24;
    }
    if (v28 != 0) {
        v29 = (void *)v1->f0x38_64;
        v30 = ((char *)(v29)) + ((uint64_t)v28 << 2);
        for (;;) {
            v31 = *(uint32_u *)v29;
            if (v31 != 0) {
                v32 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f8));
                if (v32 == NULL) {
                    v33 = NULL;
                } else {
                    if (v32->f0x20_8 != 1 || v32->f0x21_8 == 1) {
                        v34 = v32->f0x14_32;
                        if (v34 == 0) {
                            v33 = NULL;
                            goto L_b31;
                        }
                        v35 = (void *)v32->f0x18_64;
                        v36 = *(ptr_u *)&g_14ab83ec0;
                        v37 = (uint64_t)v34 << 2;
                        v38 = 0;
                        for (;;) {
                            v39 = *(uint32_u *)(((char *)(v35)) + v38);
                            v40 = ((struct s_140049890_34 *)(((char *)(v36)) + v39));
                            if (*(uint32_u *)((v39 != 0 ? (uint64_t)v40 : (uint64_t)v39) + 32) == v31) break;
                            v38 = v38 + 4;
                            if (v37 == v38) {
                                v33 = NULL;
                                goto L_b31;
                            }
                        }
                    } else {
                        v41 = v32->f0x14_32 - 1;
                        if (v41 < 0) {
                            v33 = NULL;
                            goto L_b31;
                        }
                        v42 = (void *)v32->f0x18_64;
                        v43 = *(ptr_u *)&g_14ab83ec0;
                        v44 = 0;
                        v45 = (uint32_t)v41;
                        for (;;) {
                            v46 = (uint32_t)(v44 + v45) >> 1;
                            v47 = *(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 2));
                            v40 = ((struct s_140049890_34 *)(((char *)(v43)) + v47));
                            v48 = *(uint32_u *)((v47 != 0 ? (uint64_t)v40 : (uint64_t)v47) + 32);
                            if (v48 == v31) break;
                            if (v48 > v31) {
                                v45 = v46 - 1;
                            } else {
                                v44 = v46 + 1;
                            }
                            if ((int32_t)v44 > (int32_t)v45) {
                                v33 = NULL;
                                goto L_b31;
                            }
                        }
                    }
                    if (v40 == NULL) {
                        v33 = NULL;
                    } else {
                        v33 = v40->f0x19_8 == 0 ? NULL : v40;
                    }
                }
            L_b31:
                v49 = this->f0x3c_32;
                if (v49 == this->f0x38_32) {
                    sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 56)), (v49 < 2 ? 1 : v49 >> 1) + v49);
                    v50 = this->f0x3c_32;
                } else {
                    v50 = v49;
                }
                v51 = (void *)this->f0x40_64;
                this->f0x3c_32 = v50 + 1;
                *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v33;
            }
            v29 = ((char *)(v29)) + 4;
            if (v29 == v30) break;
        }
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
    }
    v52 = v1->f0x50_16;
    if (this->f0x28_32 < v52) {
        v53 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
        v54 = this->f0x2c_32;
        if (v54 != 0) {
            memcpy(v53, ((void *)(this->f0x30_64)), (uint64_t)v54 << 3);
        }
        v55 = this->f0x30_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        this->f0x30_64 = (uint64_t)v53;
        this->f0x28_32 = v52;
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        v56 = v1->f0x50_16;
    } else {
        v56 = v52;
    }
    if (v56 != 0) {
        v57 = (void *)v1->f0x48_64;
        v58 = ((char *)(v57)) + ((uint64_t)v56 << 2);
        for (;;) {
            v59 = *(uint32_u *)v57;
            if (v59 != 0) {
                v60 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
                if (v60 != NULL) {
                    if (v60->f0x20_8 != 1 || v60->f0x21_8 == 1) {
                        v61 = v60->f0x14_32;
                        if (v61 == 0) goto L_b81;
                        v62 = (void *)v60->f0x18_64;
                        v63 = *(ptr_u *)&g_14ab83ec0;
                        v64 = (uint64_t)v61 << 2;
                        v65 = 0;
                        for (;;) {
                            v66 = *(uint32_u *)(((char *)(v62)) + v65);
                            v67 = ((struct s_140049890_34 *)(((char *)(v63)) + v66));
                            if (*(uint32_u *)((v66 != 0 ? (uint64_t)v67 : (uint64_t)v66) + 32) == v59) break;
                            v65 = v65 + 4;
                            if (v64 == v65) goto L_b81;
                        }
                    } else {
                        v68 = v60->f0x14_32 - 1;
                        if (v68 < 0) goto L_b81;
                        v69 = (void *)v60->f0x18_64;
                        v70 = *(ptr_u *)&g_14ab83ec0;
                        v71 = 0;
                        v72 = (uint32_t)v68;
                        for (;;) {
                            v73 = (uint32_t)(v71 + v72) >> 1;
                            v74 = *(uint32_u *)(((char *)(v69)) + ((uint64_t)v73 << 2));
                            v67 = ((struct s_140049890_34 *)(((char *)(v70)) + v74));
                            v75 = *(uint32_u *)((v74 != 0 ? (uint64_t)v67 : (uint64_t)v74) + 32);
                            if (v75 == v59) break;
                            if (v75 > v59) {
                                v72 = v73 - 1;
                            } else {
                                v71 = v73 + 1;
                            }
                            if ((int32_t)v71 > (int32_t)v72) goto L_b81;
                        }
                    }
                    if (v67 != NULL && v67->f0x19_8 == 1) {
                        v76 = this->f0x2c_32;
                        if (v76 == this->f0x28_32) {
                            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 40)), (v76 < 2 ? 1 : v76 >> 1) + v76);
                            v77 = this->f0x2c_32;
                        } else {
                            v77 = v76;
                        }
                        v78 = (void *)this->f0x30_64;
                        this->f0x2c_32 = v77 + 1;
                        *(ptr_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 3)) = v67;
                    }
                }
            }
        L_b81:
            v57 = ((char *)(v57)) + 4;
            if (v57 == v58) break;
        }
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
    }
    this->f0x58_64 = 0;
    v79 = v1->f0x10_32;
    if (v79 != 0) {
        v80 = ((uint64_t)(sub_144da8040(1, v79)));
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        if (v80 != 0) {
            sub_1453c8340(((struct s_140008d40_0 *)(local_48)), ((void *)("Slider_%s")), sub_144da8040(1, v1->f0x10_32));
            v81 = *(uint64_u *)local_48;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v81 != 0 ? v81 : (uint64_t)&g_14678d1bb),   &v82);
            this->f0x58_32 = v82;
            sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
            v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        }
    }
    v83 = v1->f0x14_32;
    if (v83 != 0) {
        if (sub_144da8040(1, v83) != 0) {
            sub_1453c8340(((struct s_140008d40_0 *)(local_48)), ((void *)("Slider_%s")), sub_144da8040(1, *(uint32_u *)(this->f0x10_64 + 20)));
            v84 = *(uint64_u *)local_48;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v84 != 0 ? v84 : (uint64_t)&g_14678d1bb),   &v85);
            this->f0x5c_32 = v85;
            sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
        }
    }
    return 1;
}
