#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403464c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_1450655e0.h"
#include "americas/src/sub_story/game/physics/physics_1455a2f90.h"

uint64_t sub_1403464c0(struct s_1403464c0_0 *a1, uint64_t a2)
{
    void *v1, *v7, *v12, *v17, *v27, *v32, *v37, *v45, *v52, *v57, *v66, *v73, *v78;
    struct s_1403464c0_32 *v2, *v22, *v42, *v63;
    uint64_t v3, v5, v10, v15, v20, v23, v25, v30, v35, v40, v43, v44, v46, v50, v55, v60, v62, v64, v65,
        v67, v71, v76, v81;
    int32_t v4, v24;
    struct s_1403464c0_36 *v6;
    struct s_1403464c0_37 *v8;
    uint32_t v9, v14, v19, v29, v34, v39, v49, v54, v59, v70, v75, v80;
    struct s_1403464c0_39 *v11;
    struct s_1403464c0_40 *v13;
    struct s_1403464c0_42 *v16;
    struct s_1403464c0_43 *v18;
    struct s_1450655e0_1 *v21;
    struct s_1403464c0_48 *v26;
    struct s_1403464c0_49 *v28;
    struct s_1403464c0_51 *v31;
    struct s_1403464c0_52 *v33;
    struct s_1403464c0_54 *v36;
    struct s_1403464c0_55 *v38;
    struct s_1450655e0_1 *v41;
    struct s_1403464c0_57 *v47;
    struct s_1403464c0_58 *v48;
    struct s_1403464c0_60 *v51;
    struct s_1403464c0_61 *v53;
    struct s_1403464c0_63 *v56;
    struct s_1403464c0_64 *v58;
    struct s_1455a2f90_1 *v61;
    struct s_1403464c0_66 *v68;
    struct s_1403464c0_67 *v69;
    struct s_1403464c0_69 *v72;
    struct s_1403464c0_70 *v74;
    struct s_1403464c0_72 *v77;
    struct s_1403464c0_73 *v79;
    struct s_1455a2f90_1 *v82;
    uint64_t local_a8;
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[28];

    v1 = ((char *)((void *)a1)) + 0x5e90;
    local_a8 = a2;
    if ((uint8_t)sub_144df8360(v1, 2) != 0) {
        v2 = (struct s_1403464c0_32 *)a1->f0x20_64;
        v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v2->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_60))->ctor_2(v2, (uint8_t)v3, 0);
        *(ptr_u *)local_60 = (void *)&g_14669bc60;
        v4 = (uint32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_60)));
        v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 0x3b30) + 16) + 128))), *(uint32_u *)(g_14669f8d8 + ((int64_t)v4 << 2)));
        v6 = ((struct s_1403464c0_36 *)(*(ptr_u *)&local_60[8]));
        v7 = *(ptr_u *)local_60;
        *(ptr_u *)local_70 = v6;
        *(uint32_u *)&local_70[8] = v5;
        v8 = (struct s_1403464c0_37 *)v6->f0x3b30_64;
        v9 = *(uint32_u *)(g_14669f8d0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v7, 1))(local_60)   << 2));
        v10 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v8->f0x10_64 + 128))), v9);
        v11 = ((struct s_1403464c0_39 *)(*(ptr_u *)&local_60[8]));
        v12 = *(ptr_u *)local_60;
        *(ptr_u *)local_80 = v11;
        *(uint32_u *)&local_80[8] = v10;
        v13 = (struct s_1403464c0_40 *)v11->f0x3b30_64;
        v14 = *(uint32_u *)(g_14669bc50 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v12, 1))(local_60)   << 2));
        v15 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v13->f0x10_64 + 128))), v14);
        v16 = ((struct s_1403464c0_42 *)(*(ptr_u *)&local_60[8]));
        v17 = *(ptr_u *)local_60;
        *(ptr_u *)local_90 = v16;
        *(uint32_u *)&local_90[8] = v15;
        v18 = (struct s_1403464c0_43 *)v16->f0x3b30_64;
        v19 = *(uint32_u *)(g_14669f8c8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v17, 1))(local_60)   << 2));
        v20 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v18->f0x10_64 + 128))), v19);
        v21 = (struct s_1450655e0_1 *)local_a8;
        *(uint64_u *)local_a0 = *(uint64_u *)&local_60[8];
        *(uint32_u *)&local_a0[8] = v20;
        ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->vf10(v21, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_70)), v4);
    }
    if ((uint8_t)sub_144df8360(v1, 3) != 0) {
        v22 = (struct s_1403464c0_32 *)a1->f0x20_64;
        v23 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v22->f0x3b30_64)), 3);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_60))->ctor_2(v22, (uint8_t)v23, 1);
        *(ptr_u *)local_60 = (void *)&g_14669bc60;
        v24 = (uint32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_60)));
        v25 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 0x3b30) + 16) + 128))), *(uint32_u *)(g_14669f8d8 + ((int64_t)v24 << 2)));
        v26 = ((struct s_1403464c0_48 *)(*(ptr_u *)&local_60[8]));
        v27 = *(ptr_u *)local_60;
        *(ptr_u *)local_70 = v26;
        *(uint32_u *)&local_70[8] = v25;
        v28 = (struct s_1403464c0_49 *)v26->f0x3b30_64;
        v29 = *(uint32_u *)(g_14669f8d0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v27, 1))(local_60)   << 2));
        v30 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v28->f0x10_64 + 128))), v29);
        v31 = ((struct s_1403464c0_51 *)(*(ptr_u *)&local_60[8]));
        v32 = *(ptr_u *)local_60;
        *(ptr_u *)local_80 = v31;
        *(uint32_u *)&local_80[8] = v30;
        v33 = (struct s_1403464c0_52 *)v31->f0x3b30_64;
        v34 = *(uint32_u *)(g_14669bc50 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v32, 1))(local_60)   << 2));
        v35 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v33->f0x10_64 + 128))), v34);
        v36 = ((struct s_1403464c0_54 *)(*(ptr_u *)&local_60[8]));
        v37 = *(ptr_u *)local_60;
        *(ptr_u *)local_90 = v36;
        *(uint32_u *)&local_90[8] = v35;
        v38 = (struct s_1403464c0_55 *)v36->f0x3b30_64;
        v39 = *(uint32_u *)(g_14669f8c8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v37, 1))(local_60)   << 2));
        v40 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v38->f0x10_64 + 128))), v39);
        v41 = (struct s_1450655e0_1 *)local_a8;
        *(uint64_u *)local_a0 = *(uint64_u *)&local_60[8];
        *(uint32_u *)&local_a0[8] = v40;
        ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->vf10(v41, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_70)), v24);
    }
    if ((uint8_t)sub_144df8360(v1, 4) != 0) {
        v42 = (struct s_1403464c0_32 *)a1->f0x20_64;
        v43 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v42->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_60))->ctor_2(v42, (uint8_t)v43, 0);
        *(ptr_u *)local_60 = (void *)&g_14669fee0;
        v44 = sub_1450141d0(((struct class_1465ec0c0 *)(local_60)));
        v45 = *(ptr_u *)&local_60[8];
        v46 = VCALL(v45, 4)(v45, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_60[24] << 2)), (uint32_t)v43, 0);
        v47 = ((struct s_1403464c0_57 *)(*(ptr_u *)&local_60[8]));
        *(uint64_u *)local_70 = (uint32_t)v46 != -1 ? (uint64_t)v45 : 0;
        *(uint32_u *)&local_70[8] = v46;
        v48 = (struct s_1403464c0_58 *)v47->f0x3b30_64;
        v49 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_60, 1))(local_60)   << 2));
        v50 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v48->f0x10_64 + 128))), v49);
        v51 = ((struct s_1403464c0_60 *)(*(ptr_u *)&local_60[8]));
        v52 = *(ptr_u *)local_60;
        *(ptr_u *)local_80 = v51;
        *(uint32_u *)&local_80[8] = v50;
        v53 = (struct s_1403464c0_61 *)v51->f0x3b30_64;
        v54 = *(uint32_u *)(g_14669fec8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v52, 1))(local_60)   << 2));
        v55 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v53->f0x10_64 + 128))), v54);
        v56 = ((struct s_1403464c0_63 *)(*(ptr_u *)&local_60[8]));
        v57 = *(ptr_u *)local_60;
        *(ptr_u *)local_90 = v56;
        *(uint32_u *)&local_90[8] = v55;
        v58 = (struct s_1403464c0_64 *)v56->f0x3b30_64;
        v59 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v57, 1))(local_60)   << 2));
        v60 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v58->f0x10_64 + 128))), v59);
        v61 = (struct s_1455a2f90_1 *)local_a8;
        *(uint64_u *)local_a0 = *(uint64_u *)&local_60[8];
        *(uint32_u *)&local_a0[8] = v60;
        sub_1455a2f90(a1, v61, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_70)), (uint32_t)v44);
    }
    v62 = sub_144df8360(v1, 5);
    if ((uint8_t)v62 != 0) {
        v63 = (struct s_1403464c0_32 *)a1->f0x20_64;
        v64 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v63->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_60))->ctor_2(v63, (uint8_t)v64, 1);
        *(ptr_u *)local_60 = (void *)&g_14669fee0;
        v65 = sub_1450141d0(((struct class_1465ec0c0 *)(local_60)));
        v66 = *(ptr_u *)&local_60[8];
        v67 = VCALL(v66, 4)(v66, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_60[24] << 2)), (uint32_t)v64, 1);
        v68 = ((struct s_1403464c0_66 *)(*(ptr_u *)&local_60[8]));
        *(uint64_u *)local_70 = (uint32_t)v67 != -1 ? (uint64_t)v66 : 0;
        *(uint32_u *)&local_70[8] = v67;
        v69 = (struct s_1403464c0_67 *)v68->f0x3b30_64;
        v70 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_60, 1))(local_60, v68)   << 2));
        v71 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v69->f0x10_64 + 128))), v70);
        v72 = ((struct s_1403464c0_69 *)(*(ptr_u *)&local_60[8]));
        v73 = *(ptr_u *)local_60;
        *(ptr_u *)local_80 = v72;
        *(uint32_u *)&local_80[8] = v71;
        v74 = (struct s_1403464c0_70 *)v72->f0x3b30_64;
        v75 = *(uint32_u *)(g_14669fec8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v73, 1))(local_60)   << 2));
        v76 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v74->f0x10_64 + 128))), v75);
        v77 = ((struct s_1403464c0_72 *)(*(ptr_u *)&local_60[8]));
        v78 = *(ptr_u *)local_60;
        *(ptr_u *)local_90 = v77;
        *(uint32_u *)&local_90[8] = v76;
        v79 = (struct s_1403464c0_73 *)v77->f0x3b30_64;
        v80 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v78, 1))(local_60)   << 2));
        v81 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v79->f0x10_64 + 128))), v80);
        v82 = (struct s_1455a2f90_1 *)local_a8;
        *(uint64_u *)local_a0 = *(uint64_u *)&local_60[8];
        *(uint32_u *)&local_a0[8] = v81;
        v62 = sub_1455a2f90(a1, v82, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_70)), (uint32_t)v65);
    }
    return v62;
}
