#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054bf10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/scene/scene_1405364e0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"
#include "americas/src/sub_story/game/audio/audio_1451e4010.h"
#include "americas/src/sub_story/game/control/control_14528a190.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3810.h"
#include "americas/src/sub_story/game/task/ai_145312c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14546a680.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1466236a0 *class_1466236a0::ctor_2(void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v3, *v4, *v16, *v20, *v28, *v32, *v40, *v44, *v52, *v56, *v103, *v104, *v107;
    struct s_144ff0730_1 *v5;
    struct s_14054bf10_32 *v6;
    uint16_t v7, v15, v19, v27, v31, v39, v43, v51, v55, v64, v66, v68, v70, v74, v76, v78, v80, v84,
        v86, v88, v90, v94, v96, v98, v100;
    uint64_t v8, v9, v10, v11, v12, v17, v21, v22, v23, v24, v25, v29, v33, v34, v35, v36, v37, v41, v45,
        v46, v47, v48, v49, v53, v57, v58, v59, v60, v61, v65, v69, v71, v72, v75, v79, v81, v82, v85,
        v89, v91, v92, v95, v99, v101, v102, v105, v106;
    struct s_14054bf10_33 *v13, *v62;
    int32_t v14;
    struct s_14054bf10_34 *v18;
    struct s_14054bf10_35 *v26, *v73;
    struct s_14054bf10_36 *v30;
    struct s_14054bf10_37 *v38, *v83;
    struct s_14054bf10_38 *v42;
    struct s_14054bf10_39 *v50, *v93;
    struct s_14054bf10_40 *v54;
    uint32_t v63;
    struct s_14054bf10_41 *v67;
    struct s_14054bf10_42 *v77;
    struct s_14054bf10_43 *v87;
    struct s_14054bf10_44 *v97;
    struct class_1465a20b8 *v108;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    ((struct class_146623650 *)((struct class_146623650 *)this))->ctor_2();
    this->vt = ((struct class_1466236a0_vtbl *)((void *)&g_1466236a0));
    sub_1452f3810(((char *)((void *)this)) + 24);
    v1 = ((char *)((void *)this)) + 32;
    sub_144ec4dc0(((struct s_144ec4dc0_0 *)(v1)));
    sub_14546a680(((char *)((void *)this)) + 144);
    sub_145312c70(((char *)((void *)this)) + 176);
    v2 = *(ptr_u *)a2;
    v3 = ((char *)((void *)this)) + 160;
    *(ptr_u *)&local_58[8] = v3;
    sub_144db82a0(v2, v3);
    v4 = *(ptr_u *)a2;
    *(ptr_u *)local_58 = a2;
    sub_144da62a0(v4, ((char *)((void *)this)) + 168);
    v5 = (struct s_144ff0730_1 *)this->f0x10_64;
    if (v5 != NULL) {
        sub_144ff0730(((struct s_144ec4dc0_0 *)(v1)), v5);
        v6 = (struct s_14054bf10_32 *)this->f0xb0_64;
        if (v6 == NULL) {
            sub_14528a190(((struct s_144ec4dc0_0 *)(v1)), ((struct s_14003e7a0_35 *)(this->f0x10_64)));
        } else {
            v7 = v6->f0x38_16;
            *(ptr_u *)&local_58[16] = v1;
            v8 = (uint32_t)(((uint64_t)v7 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v9 = (uint64_t)local_58 - v8;
            v10 = (uint64_t)v7 << 2;
            v11 = (uint32_t)(v10 + 15) & 0xfffffff0;
            __chkstk();
            v12 = v9 - v11;
            memcpy(((void *)(v12)), ((void *)(v6->f0x30_64)), v10);
            v13 = (struct s_14054bf10_33 *)this->f0x50_64;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = v13->f0x8_16;
                if (v15 == 0) {
                    v14 = 0;
                } else {
                    v16 = (void *)v13->f0x0_64;
                    v17 = 0;
                    v14 = 0;
                    do {
                        v18 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                        if (v18 == NULL) goto continue_b10;
                        v19 = v18->f0x36_16;
                        if (v19 == 0) goto continue_b10;
                        v20 = (void *)v18->f0x8_64;
                        v21 = v14;
                        v22 = v9 + (v21 << 3);
                        v23 = 0;
                        for (;;) {
                            v24 = v23 << 3;
                            *(uint64_u *)(v22 + v24) = *(uint64_u *)(((char *)(v20)) + v24);
                            v25 = v23 + 1;
                            if (v19 != v25) {
                                v23 = v25;
                            } else {
                                break;
                            }
                        }
                        v14 = v21 + v23 + 1;
                    continue_b10:
                        v17 = v17 + 1;
                    } while (v17 != v15);
                }
            }
            v26 = (struct s_14054bf10_35 *)this->f0x58_64;
            if (v26 != NULL) {
                v27 = v26->f0x8_16;
                if (v27 != 0) {
                    v28 = (void *)v26->f0x0_64;
                    v29 = 0;
                    do {
                        v30 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3))));
                        if (v30 == NULL) goto continue_b19;
                        v31 = v30->f0x36_16;
                        if (v31 == 0) goto continue_b19;
                        v32 = (void *)v30->f0x8_64;
                        v33 = v14;
                        v34 = v9 + (v33 << 3);
                        v35 = 0;
                        for (;;) {
                            v36 = v35 << 3;
                            *(uint64_u *)(v34 + v36) = *(uint64_u *)(((char *)(v32)) + v36);
                            v37 = v35 + 1;
                            if (v31 != v37) {
                                v35 = v37;
                            } else {
                                break;
                            }
                        }
                        v14 = v33 + v35 + 1;
                    continue_b19:
                        v29 = v29 + 1;
                    } while (v29 != v27);
                }
            }
            v38 = (struct s_14054bf10_37 *)this->f0x60_64;
            if (v38 != NULL) {
                v39 = v38->f0x8_16;
                if (v39 != 0) {
                    v40 = (void *)v38->f0x0_64;
                    v41 = 0;
                    do {
                        v42 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v40)) + (v41 << 3))));
                        if (v42 == NULL) goto continue_b28;
                        v43 = v42->f0x36_16;
                        if (v43 == 0) goto continue_b28;
                        v44 = (void *)v42->f0x8_64;
                        v45 = v14;
                        v46 = v9 + (v45 << 3);
                        v47 = 0;
                        for (;;) {
                            v48 = v47 << 3;
                            *(uint64_u *)(v46 + v48) = *(uint64_u *)(((char *)(v44)) + v48);
                            v49 = v47 + 1;
                            if (v43 != v49) {
                                v47 = v49;
                            } else {
                                break;
                            }
                        }
                        v14 = v45 + v47 + 1;
                    continue_b28:
                        v41 = v41 + 1;
                    } while (v41 != v39);
                }
            }
            v50 = (struct s_14054bf10_39 *)this->f0x68_64;
            if (v50 != NULL) {
                v51 = v50->f0x8_16;
                if (v51 != 0) {
                    v52 = (void *)v50->f0x0_64;
                    v53 = 0;
                    do {
                        v54 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v52)) + (v53 << 3))));
                        if (v54 == NULL) goto continue_b37;
                        v55 = v54->f0x36_16;
                        if (v55 == 0) goto continue_b37;
                        v56 = (void *)v54->f0x8_64;
                        v57 = v14;
                        v58 = v9 + (v57 << 3);
                        v59 = 0;
                        for (;;) {
                            v60 = v59 << 3;
                            *(uint64_u *)(v58 + v60) = *(uint64_u *)(((char *)(v56)) + v60);
                            v61 = v59 + 1;
                            if (v55 != v61) {
                                v59 = v61;
                            } else {
                                break;
                            }
                        }
                        v14 = v57 + v59 + 1;
                    continue_b37:
                        v53 = v53 + 1;
                    } while (v53 != v51);
                }
            }
            sub_14528a190(((struct s_144ec4dc0_0 *)(*(uint64_u *)&local_58[16])), ((struct s_14003e7a0_35 *)(this->f0x10_64)));
            if (v7 != 0) {
                v62 = (struct s_14054bf10_33 *)this->f0x50_64;
                if (v62 == NULL) {
                    v63 = 0;
                } else {
                    v64 = v62->f0x8_16;
                    if (v64 == 0) {
                        v63 = 0;
                    } else {
                        v65 = 0;
                        v66 = v64;
                        v63 = 0;
                        do {
                            v67 = ((struct s_140446940_37 *)(*(ptr_u *)(v62->f0x0_64 + (v65 << 3))));
                            if (v67 == NULL) goto continue_b52;
                            v68 = v67->f0x36_16;
                            if (v68 == 0) goto continue_b52;
                            v69 = 0;
                            v70 = v68;
                            do {
                                v71 = *(uint64_u *)(v67->f0x8_64 + (v69 << 3));
                                v72 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v9 + (v72 << 3)) == v71) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v63 << 2)) = *(uint32_u *)(v12 + (v72 << 2));
                                        v70 = v67->f0x36_16;
                                        break;
                                    }
                                    v72 = v72 + 1;
                                    if (v7 == v72) break;
                                }
                                v63 = v63 + 1;
                                v69 = v69 + 1;
                            } while (v69 < v70);
                            v66 = v62->f0x8_16;
                        continue_b52:
                            v65 = v65 + 1;
                        } while (v65 < v66);
                    }
                }
                v73 = (struct s_14054bf10_35 *)this->f0x58_64;
                if (v73 != NULL) {
                    v74 = v73->f0x8_16;
                    if (v74 != 0) {
                        v75 = 0;
                        v76 = v74;
                        do {
                            v77 = ((struct s_140446940_37 *)(*(ptr_u *)(v73->f0x0_64 + (v75 << 3))));
                            if (v77 == NULL) goto continue_b66;
                            v78 = v77->f0x36_16;
                            if (v78 == 0) goto continue_b66;
                            v79 = 0;
                            v80 = v78;
                            do {
                                v81 = *(uint64_u *)(v77->f0x8_64 + (v79 << 3));
                                v82 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v9 + (v82 << 3)) == v81) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v63 << 2)) = *(uint32_u *)(v12 + (v82 << 2));
                                        v80 = v77->f0x36_16;
                                        break;
                                    }
                                    v82 = v82 + 1;
                                    if (v7 == v82) break;
                                }
                                v63 = v63 + 1;
                                v79 = v79 + 1;
                            } while (v79 < v80);
                            v76 = v73->f0x8_16;
                        continue_b66:
                            v75 = v75 + 1;
                        } while (v75 < v76);
                    }
                }
                v83 = (struct s_14054bf10_37 *)this->f0x60_64;
                if (v83 != NULL) {
                    v84 = v83->f0x8_16;
                    if (v84 != 0) {
                        v85 = 0;
                        v86 = v84;
                        do {
                            v87 = ((struct s_140446940_37 *)(*(ptr_u *)(v83->f0x0_64 + (v85 << 3))));
                            if (v87 == NULL) goto continue_b80;
                            v88 = v87->f0x36_16;
                            if (v88 == 0) goto continue_b80;
                            v89 = 0;
                            v90 = v88;
                            do {
                                v91 = *(uint64_u *)(v87->f0x8_64 + (v89 << 3));
                                v92 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v9 + (v92 << 3)) == v91) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v63 << 2)) = *(uint32_u *)(v12 + (v92 << 2));
                                        v90 = v87->f0x36_16;
                                        break;
                                    }
                                    v92 = v92 + 1;
                                    if (v7 == v92) break;
                                }
                                v63 = v63 + 1;
                                v89 = v89 + 1;
                            } while (v89 < v90);
                            v86 = v83->f0x8_16;
                        continue_b80:
                            v85 = v85 + 1;
                        } while (v85 < v86);
                    }
                }
                v93 = (struct s_14054bf10_39 *)this->f0x68_64;
                if (v93 != NULL) {
                    v94 = v93->f0x8_16;
                    if (v94 != 0) {
                        v95 = 0;
                        v96 = v94;
                        do {
                            v97 = ((struct s_140446940_37 *)(*(ptr_u *)(v93->f0x0_64 + (v95 << 3))));
                            if (v97 == NULL) goto continue_b94;
                            v98 = v97->f0x36_16;
                            if (v98 == 0) goto continue_b94;
                            v99 = 0;
                            v100 = v98;
                            do {
                                v101 = *(uint64_u *)(v97->f0x8_64 + (v99 << 3));
                                v102 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v9 + (v102 << 3)) == v101) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v63 << 2)) = *(uint32_u *)(v12 + (v102 << 2));
                                        v100 = v97->f0x36_16;
                                        break;
                                    }
                                    v102 = v102 + 1;
                                    if (v7 == v102) break;
                                }
                                v63 = v63 + 1;
                                v99 = v99 + 1;
                            } while (v99 < v100);
                            v96 = v93->f0x8_16;
                        continue_b94:
                            v95 = v95 + 1;
                        } while (v95 < v96);
                    }
                }
            }
        }
    }
    v103 = *(ptr_u *)local_58;
    v104 = *(ptr_u *)&local_58[8];
    if (this->f0x9c_16 == 0) {
        return this;
    }
    v105 = 0;
    v106 = 0;
    do {
        v107 = (void *)(*(uint64_u *)v104 + v105);
        if (*(uint64_u *)v107 == 0) goto continue_b102;
        sub_140038160(((void *)(*(uint64_u *)v103)), v107);
        v108 = ((struct class_1465a20b8 *)(*(ptr_u *)v107));
        if (v108 != NULL) {
            ((struct class_1465a20b8 *)(v108))->ctor(v103);
        }
    continue_b102:
        v106 = v106 + 1;
        v105 = v105 + 8;
    } while (v106 < this->f0x9c_16);
    return this;
}
