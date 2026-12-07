#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e00480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/audio/audio_141cd33d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_141e00480(struct class_1466605f0 *a1)
{
    struct s_1450cb0e0_0 *v1, *v80;
    struct s_141e00480_32 *v2, *v73;
    struct s_141e00480_33 *v3, *v74;
    uint32_t v4, v5, v75, v76;
    struct class_1463cbb20 *v6;
    struct s_141e00480_34 *v7, *v8;
    bool v9, v20, v32, v45, v56;
    void *v10, *v21, *v33;
    struct s_141e00480_35 *v11;
    struct s_141e00480_36 *v12;
    struct s_141e00480_37 *v13, *v14;
    struct s_141e00480_38 *v15, *v16;
    struct s_141e00480_39 *v17;
    struct s_141e00480_41 *v18, *v19;
    struct s_141e00480_42 *v22;
    struct s_141e00480_43 *v23;
    struct s_141e00480_44 *v24, *v28;
    struct s_141e00480_53 *v25, *v27;
    struct s_141e00480_66 *v26;
    struct s_1450cb0e0_0 *v29;
    struct s_141e00480_45 *v30, *v31;
    struct s_141e00480_46 *v34;
    struct s_141e00480_47 *v35;
    struct s_141e00480_48 *v36, *v37;
    struct s_141e00480_49 *v38, *v39;
    struct s_141e00480_50 *v40;
    uint64_t v41, v44, v53, v55, v64, v67, v71, v72, v78;
    struct s_1452e2b10_0 *v42;
    struct s_141e00480_54 *v43, *v48, *v49;
    struct s_141e00480_55 *v46;
    struct s_141e00480_56 *v47;
    struct s_141e00480_57 *v50, *v51;
    struct s_141e00480_58 *v52;
    struct s_141e00480_60 *v54, *v59, *v60;
    struct s_141e00480_61 *v57;
    struct s_141e00480_62 *v58;
    struct s_141e00480_63 *v61, *v62;
    struct s_141e00480_64 *v63;
    struct s_1450cb0e0_0 *v65;
    struct s_1450cb0e0_0 *v66;
    struct s_1452e2b10_0 *v68;
    struct s_141e00480_52 *v69;
    uint16_t v70, v77;
    struct s_1450cb0e0_0 *v79;

    a1->f0x5f0_64 = 0;
    if (a1->f0x128_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1450cb0e0_0 *)a1->f0x128_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 296);
        }
        a1->f0x128_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = (struct s_141e00480_32 *)a1->f0x188_64;
    if (v2 != NULL) {
        v3 = (struct s_141e00480_33 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x188_64 = 0;
    }
    a1->f0x948_32 = 0x1ffff;
    a1->f0x600_32 = 0x1ffff;
    v6 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1);
    }
    a1->f0x7d0_64 = 0;
    v7 = (struct s_141e00480_34 *)a1->f0xa40_64;
    if (v7 != NULL) {
        v8 = (struct s_141e00480_34 *)atomic_cas64((uint64_t)&a1->f0xa40_64, (uint64_t)v7, 0);
        v9 = v7 == v8;
        if ((uint64_t)v7 == (v9 ? (uint64_t)v7 : (uint64_t)v8)) {
            v10 = ((char *)((void *)a1)) + 2592;
            v11 = (struct s_141e00480_35 *)v7->f0x18_64;
            for (; v11 != NULL; v11 = ((struct s_141e00480_35 *)(v11->f0x0_64))) {
                v12 = (struct s_141e00480_36 *)v11->f0x8_64;
                if (((v10 == v12) & ((uint64_t)v12 != v11->f0x18_64)) == 1) {
                    v11->f0x8_64 = v12->f0x10_64;
                    v11->f0x28_8 = v11->f0x28_8 & 0xfe;
                }
            }
            v13 = (struct s_141e00480_37 *)v7->f0x0_64;
            if (v13 == v10) {
                v7->f0x0_64 = v13->f0x10_64;
                a1->f0xa30_64 = 0;
                v14 = (struct s_141e00480_37 *)v7->f0x0_64;
                if (v14 != NULL) {
                    v14->f0x18_64 = 0;
                } else {
                    v7->f0x8_64 = 0;
                }
            } else {
                v15 = (struct s_141e00480_38 *)v7->f0x8_64;
                if (v15 == v10) {
                    v7->f0x8_64 = v15->f0x18_64;
                    a1->f0xa38_64 = 0;
                    v16 = (struct s_141e00480_38 *)v7->f0x8_64;
                    if (v16 != NULL) {
                        v16->f0x10_64 = 0;
                    }
                } else {
                    v17 = (struct s_141e00480_39 *)a1->f0xa30_64;
                    *(ptr_u *)(a1->f0xa38_64 + 16) = v17;
                    v17->f0x18_64 = a1->f0xa38_64;
                    *(uint128_t *)&a1->f0xa30_64 = 0;
                }
            }
            v7->f0x10_64 = v7->f0x10_64 - 1;
        }
    }
    v18 = (struct s_141e00480_41 *)a1->f0xa18_64;
    if (v18 != NULL) {
        v19 = (struct s_141e00480_41 *)atomic_cas64((uint64_t)&a1->f0xa18_64, (uint64_t)v18, 0);
        v20 = v18 == v19;
        if ((uint64_t)v18 == (v20 ? (uint64_t)v18 : (uint64_t)v19)) {
            v21 = ((char *)((void *)a1)) + 2552;
            v22 = (struct s_141e00480_42 *)v18->f0x18_64;
            for (; v22 != NULL; v22 = ((struct s_1409a1c30_49 *)(v22->f0x0_64))) {
                v23 = (struct s_141e00480_43 *)v22->f0x8_64;
                if (((v21 == v23) & ((uint64_t)v23 != v22->f0x18_64)) == 1) {
                    v22->f0x8_64 = v23->f0x10_64;
                    v22->f0x28_8 = v22->f0x28_8 & 0xfe;
                }
            }
            v24 = (struct s_141e00480_44 *)v18->f0x0_64;
            if (v24 != v21) {
                v25 = (struct s_141e00480_53 *)v18->f0x8_64;
                if (v25 != v21) {
                    v26 = (struct s_141e00480_66 *)a1->f0xa08_64;
                    *(ptr_u *)(a1->f0xa10_64 + 16) = v26;
                    v26->f0x18_64 = a1->f0xa10_64;
                    *(uint128_u *)&a1->f0xa08_64 = 0;
                } else {
                    v18->f0x8_64 = v25->f0x18_64;
                    a1->f0xa10_64 = 0;
                    v27 = (struct s_141e00480_53 *)v18->f0x8_64;
                    if (v27 != NULL) {
                        v27->f0x10_64 = 0;
                    }
                }
            } else {
                v18->f0x0_64 = v24->f0x10_64;
                a1->f0xa08_64 = 0;
                v28 = (struct s_141e00480_44 *)v18->f0x0_64;
                if (v28 != NULL) {
                    v28->f0x18_64 = 0;
                } else {
                    v18->f0x8_64 = 0;
                }
            }
            v18->f0x10_64 = v18->f0x10_64 - 1;
        }
    }
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 2520)));
    v29 = (struct s_1450cb0e0_0 *)a1->f0x940_64;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, ((char *)((void *)a1)) + 2368);
    }
    a1->f0x940_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1976)));
    v30 = (struct s_141e00480_45 *)a1->f0x7b0_64;
    if (v30 != NULL) {
        v31 = (struct s_141e00480_45 *)atomic_cas64((uint64_t)&a1->f0x7b0_64, (uint64_t)v30, 0);
        v32 = v30 == v31;
        if ((uint64_t)v30 == (v32 ? (uint64_t)v30 : (uint64_t)v31)) {
            v33 = ((char *)((void *)a1)) + 1936;
            v34 = (struct s_141e00480_46 *)v30->f0x18_64;
            for (; v34 != NULL; v34 = ((struct s_141e00480_46 *)(v34->f0x0_64))) {
                v35 = (struct s_141e00480_47 *)v34->f0x8_64;
                if (((v33 == v35) & ((uint64_t)v35 != v34->f0x18_64)) == 1) {
                    v34->f0x8_64 = v35->f0x10_64;
                    v34->f0x28_8 = v34->f0x28_8 & 0xfe;
                }
            }
            v36 = (struct s_141e00480_48 *)v30->f0x0_64;
            if (v36 == v33) {
                v30->f0x0_64 = v36->f0x10_64;
                a1->f0x7a0_64 = 0;
                v37 = (struct s_141e00480_48 *)v30->f0x0_64;
                if (v37 != NULL) {
                    v37->f0x18_64 = 0;
                } else {
                    v30->f0x8_64 = 0;
                }
            } else {
                v38 = (struct s_141e00480_49 *)v30->f0x8_64;
                if (v38 == v33) {
                    v30->f0x8_64 = v38->f0x18_64;
                    a1->f0x7a8_64 = 0;
                    v39 = (struct s_141e00480_49 *)v30->f0x8_64;
                    if (v39 != NULL) {
                        v39->f0x10_64 = 0;
                    }
                } else {
                    v40 = (struct s_141e00480_50 *)a1->f0x7a0_64;
                    *(ptr_u *)(a1->f0x7a8_64 + 16) = v40;
                    v40->f0x18_64 = a1->f0x7a8_64;
                    *(uint128_t *)&a1->f0x7a0_64 = 0;
                }
            }
            v30->f0x10_64 = v30->f0x10_64 - 1;
        }
    }
    a1->f0x670_64 = (uint64_t)&g_1466e4b68;
    a1->f0x76c_32 = 0;
    v41 = a1->f0x770_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x768_32 = 0;
    a1->f0x770_64 = 0;
    v42 = (struct s_1452e2b10_0 *)a1->f0x760_64;
    if (v42 != NULL) {
        sub_1452e2b10(v42, a1->f0x758_16);
    }
    a1->f0x760_64 = 0;
    if (a1->f0x660_64 != 0) {
        for (;;) {
            v43 = (struct s_141e00480_54 *)a1->f0x650_64;
            if (v43 == NULL) continue;
            v44 = atomic_cas64((uint64_t)&v43->f0x20_64, (uint64_t)&a1->f0x650_64, 0);
            v45 = (uint64_t)&a1->f0x650_64 == v44;
            if ((uint64_t)&a1->f0x650_64 == (v45 ? (uint64_t)&a1->f0x650_64 : v44)) {
                v46 = (struct s_141e00480_55 *)a1->f0x668_64;
                for (; v46 != NULL; v46 = ((struct s_141e00480_55 *)(v46->f0x0_64))) {
                    v47 = (struct s_141e00480_56 *)v46->f0x8_64;
                    if ((void *)v47 == v43 && (uint64_t)v47 != v46->f0x18_64) {
                        v46->f0x8_64 = v47->f0x10_64;
                        v46->f0x28_8 = v46->f0x28_8 & 0xfe;
                    }
                }
                v48 = (struct s_141e00480_54 *)a1->f0x650_64;
                if (v48 == v43) {
                    a1->f0x650_64 = v48->f0x10_64;
                    v43->f0x10_64 = 0;
                    v49 = (struct s_141e00480_54 *)a1->f0x650_64;
                    if (v49 == NULL) {
                        a1->f0x658_64 = 0;
                    } else {
                        v49->f0x18_64 = 0;
                    }
                } else {
                    v50 = (struct s_141e00480_57 *)a1->f0x658_64;
                    if ((void *)v50 == v43) {
                        a1->f0x658_64 = v50->f0x18_64;
                        v43->f0x18_64 = 0;
                        v51 = (struct s_141e00480_57 *)a1->f0x658_64;
                        if (v51 != NULL) {
                            v51->f0x10_64 = 0;
                        }
                    } else {
                        v52 = (struct s_141e00480_58 *)v43->f0x10_64;
                        *(ptr_u *)(v43->f0x18_64 + 16) = v52;
                        v52->f0x18_64 = v43->f0x18_64;
                        *(uint128_u *)&v43->f0x10_64 = 0;
                    }
                }
                v53 = a1->f0x660_64 - 1;
                a1->f0x660_64 = v53;
            } else {
                v53 = a1->f0x660_64;
            }
            if (v53 == 0) break;
        }
    }
    if (a1->f0x640_64 != 0) {
        for (;;) {
            v54 = (struct s_141e00480_60 *)a1->f0x630_64;
            if (v54 == NULL) continue;
            v55 = atomic_cas64((uint64_t)&v54->f0x20_64, (uint64_t)&a1->f0x630_64, 0);
            v56 = (uint64_t)&a1->f0x630_64 == v55;
            if ((uint64_t)&a1->f0x630_64 == (v56 ? (uint64_t)&a1->f0x630_64 : v55)) {
                v57 = (struct s_141e00480_61 *)a1->f0x648_64;
                for (; v57 != NULL; v57 = ((struct s_141e00480_61 *)(v57->f0x0_64))) {
                    v58 = (struct s_141e00480_62 *)v57->f0x8_64;
                    if ((void *)v58 == v54 && (uint64_t)v58 != v57->f0x18_64) {
                        v57->f0x8_64 = v58->f0x10_64;
                        v57->f0x28_8 = v57->f0x28_8 & 0xfe;
                    }
                }
                v59 = (struct s_141e00480_60 *)a1->f0x630_64;
                if (v59 == v54) {
                    a1->f0x630_64 = v59->f0x10_64;
                    v54->f0x10_64 = 0;
                    v60 = (struct s_141e00480_60 *)a1->f0x630_64;
                    if (v60 == NULL) {
                        a1->f0x638_64 = 0;
                    } else {
                        v60->f0x18_64 = 0;
                    }
                } else {
                    v61 = (struct s_141e00480_63 *)a1->f0x638_64;
                    if ((void *)v61 == v54) {
                        a1->f0x638_64 = v61->f0x18_64;
                        v54->f0x18_64 = 0;
                        v62 = (struct s_141e00480_63 *)a1->f0x638_64;
                        if (v62 != NULL) {
                            v62->f0x10_64 = 0;
                        }
                    } else {
                        v63 = (struct s_141e00480_64 *)v54->f0x10_64;
                        *(ptr_u *)(v54->f0x18_64 + 16) = v63;
                        v63->f0x18_64 = v54->f0x18_64;
                        *(uint128_u *)&v54->f0x10_64 = 0;
                    }
                }
                v64 = a1->f0x640_64 - 1;
                a1->f0x640_64 = v64;
            } else {
                v64 = a1->f0x640_64;
            }
            if (v64 == 0) break;
        }
    }
    v65 = (struct s_1450cb0e0_0 *)a1->f0x560_64;
    if (v65 != NULL) {
        sub_1450cb0e0(v65, ((char *)((void *)a1)) + 1376);
    }
    a1->f0x560_64 = 0;
    v66 = (struct s_1450cb0e0_0 *)a1->f0x528_64;
    if (v66 != NULL) {
        sub_1450cb0e0(v66, ((char *)((void *)a1)) + 1320);
    }
    a1->f0x528_64 = 0;
    a1->f0x1c0_64 = (uint64_t)&g_1466e4b68;
    a1->f0x2bc_32 = 0;
    v67 = a1->f0x2c0_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    v68 = (struct s_1452e2b10_0 *)a1->f0x2b0_64;
    if (v68 != NULL) {
        sub_1452e2b10(v68, a1->f0x2a8_16);
    }
    a1->f0x2b0_64 = 0;
    a1->f0x190_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x1a8_64 != 0) {
        v69 = (struct s_141e00480_52 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 400)));
        if (v69 != NULL) {
            v70 = a1->f0x1a0_16;
            if (v70 != 0) {
                v71 = 0;
                do {
                    sub_1453b5fd0(v69->f0x1790_32, ((void *)(v69->f0x1798_64)), *(uint32_u *)(a1->f0x198_64 + (v71 << 2)), a1->f0x1a8_64);
                    v71 = v71 + 1;
                } while (v70 != v71);
            }
        }
    }
    a1->f0x1a0_16 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x190_64 = (uint64_t)&g_146187b70;
    if (a1->f0x1a2_16 != 0) {
        v72 = a1->f0x198_64;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
    }
    v73 = (struct s_141e00480_32 *)a1->f0x188_64;
    if (v73 != NULL) {
        v74 = (struct s_141e00480_33 *)v73->f0x18_64;
        v75 = atomic_add32((uint64_t)&v73->f0x10_32, 0xffffffff);
        if (v75 == 1) {
            VCALL(v73, 0)(v73, 1);
        }
        if (v74 != NULL) {
            v76 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
            if (v76 == 1) {
                VCALL(v74, 0)(v74, 1);
            }
        }
    }
    v77 = a1->f0x17a_16;
    if (v77 != 0) {
        sub_141cd33d0(((void *)(a1->f0x170_64)), v77);
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 328)));
    v78 = a1->f0x138_64;
    if (v78 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 144);
    }
    v79 = (struct s_1450cb0e0_0 *)a1->f0x130_64;
    if (v79 != NULL) {
        sub_1450cb0e0(v79, ((char *)((void *)a1)) + 304);
    }
    a1->f0x130_64 = 0;
    v80 = (struct s_1450cb0e0_0 *)a1->f0x128_64;
    if (v80 != NULL) {
        sub_1450cb0e0(v80, ((char *)((void *)a1)) + 296);
    }
    a1->f0x128_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
