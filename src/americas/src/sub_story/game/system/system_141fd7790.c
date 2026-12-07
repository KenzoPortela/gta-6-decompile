#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd7790.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1500.h"

int8_t sub_141fd7790(struct s_141fd7790_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55;
    uint64_t v2, v6;
    struct s_141fd7790_32 *v4;
    void *v5, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48, *v51,
        *v54, *v57;
    struct s_141fd7790_33 *v8;
    struct s_141fd7790_34 *v11;
    struct s_141fd7790_35 *v14;
    struct s_141fd7790_36 *v17;
    struct s_141fd7790_37 *v20;
    struct s_141fd7790_38 *v23;
    struct s_141fd7790_39 *v26;
    struct s_141fd7790_40 *v29;
    struct s_141fd7790_41 *v32;
    struct s_141fd7790_42 *v35;
    struct s_141fd7790_43 *v38;
    struct s_141fd7790_44 *v41;
    struct s_141fd7790_45 *v44;
    struct s_141fd7790_46 *v47;
    struct s_141fd7790_47 *v50;
    struct s_141fd7790_48 *v53;
    struct s_141fd7790_49 *v56;

    if ((int32_t)a2 > 700) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x20_32;
    v2 = a2 >> 5;
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (v1 != 0) {
        v4 = *(ptr_u *)&g_1492c7410;
        v5 = (void *)sub_1452a1500(v4->f0x28_64, v4->f0x30_16, v1);
        if (v5 != NULL) {
            v6 = sub_1452a14f0(v5);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v7 = a1->f0x24_32;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1492c7410;
        v9 = (void *)sub_1452a1500(v8->f0x28_64, v8->f0x30_16, v7);
        if (v9 != NULL) {
            v6 = sub_1452a14f0(v9);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v10 = a1->f0x28_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1492c7410;
        v12 = (void *)sub_1452a1500(v11->f0x28_64, v11->f0x30_16, v10);
        if (v12 != NULL) {
            v6 = sub_1452a14f0(v12);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v13 = a1->f0x2c_32;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1492c7410;
        v15 = (void *)sub_1452a1500(v14->f0x28_64, v14->f0x30_16, v13);
        if (v15 != NULL) {
            v6 = sub_1452a14f0(v15);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v16 = a1->f0x30_32;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1492c7410;
        v18 = (void *)sub_1452a1500(v17->f0x28_64, v17->f0x30_16, v16);
        if (v18 != NULL) {
            v6 = sub_1452a14f0(v18);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v19 = a1->f0x34_32;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1492c7410;
        v21 = (void *)sub_1452a1500(v20->f0x28_64, v20->f0x30_16, v19);
        if (v21 != NULL) {
            v6 = sub_1452a14f0(v21);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v22 = a1->f0x38_32;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1492c7410;
        v24 = (void *)sub_1452a1500(v23->f0x28_64, v23->f0x30_16, v22);
        if (v24 != NULL) {
            v6 = sub_1452a14f0(v24);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v25 = a1->f0x3c_32;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1492c7410;
        v27 = (void *)sub_1452a1500(v26->f0x28_64, v26->f0x30_16, v25);
        if (v27 != NULL) {
            v6 = sub_1452a14f0(v27);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v28 = a1->f0x40_32;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1492c7410;
        v30 = (void *)sub_1452a1500(v29->f0x28_64, v29->f0x30_16, v28);
        if (v30 != NULL) {
            v6 = sub_1452a14f0(v30);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v31 = a1->f0x44_32;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1492c7410;
        v33 = (void *)sub_1452a1500(v32->f0x28_64, v32->f0x30_16, v31);
        if (v33 != NULL) {
            v6 = sub_1452a14f0(v33);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v34 = a1->f0x48_32;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1492c7410;
        v36 = (void *)sub_1452a1500(v35->f0x28_64, v35->f0x30_16, v34);
        if (v36 != NULL) {
            v6 = sub_1452a14f0(v36);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v37 = a1->f0x4c_32;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1492c7410;
        v39 = (void *)sub_1452a1500(v38->f0x28_64, v38->f0x30_16, v37);
        if (v39 != NULL) {
            v6 = sub_1452a14f0(v39);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v40 = a1->f0x50_32;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1492c7410;
        v42 = (void *)sub_1452a1500(v41->f0x28_64, v41->f0x30_16, v40);
        if (v42 != NULL) {
            v6 = sub_1452a14f0(v42);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v43 = a1->f0x54_32;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1492c7410;
        v45 = (void *)sub_1452a1500(v44->f0x28_64, v44->f0x30_16, v43);
        if (v45 != NULL) {
            v6 = sub_1452a14f0(v45);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v46 = a1->f0x58_32;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1492c7410;
        v48 = (void *)sub_1452a1500(v47->f0x28_64, v47->f0x30_16, v46);
        if (v48 != NULL) {
            v6 = sub_1452a14f0(v48);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v49 = a1->f0x5c_32;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1492c7410;
        v51 = (void *)sub_1452a1500(v50->f0x28_64, v50->f0x30_16, v49);
        if (v51 != NULL) {
            v6 = sub_1452a14f0(v51);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v52 = a1->f0x60_32;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_1492c7410;
        v54 = (void *)sub_1452a1500(v53->f0x28_64, v53->f0x30_16, v52);
        if (v54 != NULL) {
            v6 = sub_1452a14f0(v54);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    v55 = a1->f0x64_32;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_1492c7410;
        v57 = (void *)sub_1452a1500(v56->f0x28_64, v56->f0x30_16, v55);
        if (v57 != NULL) {
            v6 = sub_1452a14f0(v57);
            if ((*(uint32_u *)(v6 + (v2 << 2)) & v3) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
