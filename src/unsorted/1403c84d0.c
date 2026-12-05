#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140754e20.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/14120a4f0.h"
#include "unsorted/14120a580.h"
#include "unsorted/14121f370.h"
#include "unsorted/1412ea250.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/14151d280.h"
#include "unsorted/14151d2b0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1417b6c00.h"
#include "unsorted/14182d400.h"
#include "unsorted/141aea490.h"
#include "unsorted/141bd6730.h"
#include "unsorted/141ff7a10.h"
#include "unsorted/142fb0350.h"
#include "unsorted/143032d40.h"
#include "unsorted/144de6230.h"
#include "unsorted/144f9f020.h"
#include "unsorted/14546d520.h"

void sub_1403c84d0(struct s_1403c84d0_0 *a1)
{
    struct s_1403c84d0_32 *v1;
    struct s_1403c84d0_33 *v2;
    uint64_t v3, v10;
    uint32_t v4, v6, v7, v8, v14, v16, v17, v18, v26, v30, v34, v37, v42, v43, v45, v46, v47;
    struct s_1403c84d0_39 *v5;
    void *v9, *v19, *v20;
    struct s_1403c84d0_34 *v11;
    struct s_1403c84d0_35 *v12;
    struct s_1403c84d0_36 *v13;
    struct s_1403c84d0_40 *v15;
    struct s_1403c84d0_37 *v21;
    uint16_t v22, v23;
    struct s_1403c84d0_38 *v24;
    uint8_t v25, v35, v38, v40, v48;
    struct s_141220200_2 *v27;
    struct s_143039a60_0 *v28;
    struct s_141220200_1 *v29;
    struct s_1403c84d0_41 *v31;
    struct s_1417b6c00_0 *v32;
    struct s_1403c84d0_42 *v33;
    struct s_1403c84d0_43 *v36;
    struct s_1403c84d0_44 *v39;
    struct s_1403c84d0_45 *v41;
    struct s_1403c84d0_46 *v44;
    uint128_t local_a8;
    uint8_t local_8f;
    uint8_t local_8e[1];
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[36];
    uint8_t local_60[32];

    if ((uint8_t)VCALL(a1, 36)(a1, 0)   == 0) {
        return;
    }
    v1 = (struct s_1403c84d0_32 *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403c84d0_33 *)v1->f0x350_64;
    if (v2 == NULL) {
        if (v1->f0x390_32 == 0) goto L_b8;
    } else if (v2->f0x30_32 == 0) goto L_b8;
    v3 = a1->f0x2948_64;
    if ((v3 >> 21) & 1) {
        return;
    }
    v4 = a1->f0x2988_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_147f0aa30;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) <= 0x1ffff) {
            v8 = v5->f0x30_32;
            if ((v7 & v8) == v8) {
                v9 = (void *)v5->f0x0_64;
                if (v9 != NULL) {
                    if ((uint8_t)sub_14151d280(v9 + v6 * v5->f0x8_32) != 0) {
                        a1->f0x2948_64 = v3 | 0x800;
                        return;
                    }
                }
            }
        }
    }
L_b8:
    if ((a1->f0x294a_8 & 1) != 0 && (v1->f0x3b5_8 & 0x10) != 0) {
        return;
    }
    if ((uint8_t)sub_1412ea250(a1) != 0) {
        return;
    }
    local_8f = 1;
    v10 = a1->f0x2948_64;
    v11 = (struct s_1403c84d0_34 *)sub_141bd6870(v10, v1, &local_8f);
    if ((uint8_t)sub_14182f020(v11) == 0) {
        return;
    }
    a1->f0x2948_64 = v10 | 0x800;
    v12 = (struct s_1403c84d0_35 *)sub_14177cf10(a1, v11->f0x44_8 & 1);
    v13 = (struct s_1403c84d0_36 *)sub_14134cfa0(a1, (a1->f0x2940_8 & 2) >> 1);
    if (v13 == NULL || ((a1->f0x2940_8 & 2) != 0 && v13->f0x30_8 == 3) || v12 == NULL || (void *)v12 == v13) {
        return;
    }
    if ((uint8_t)sub_141bd6830(v1, v13) != 0) {
        return;
    }
    if ((uint64_t)v13 == sub_14134d000(a1)) {
        if ((uint8_t)sub_14134d040(a1->f0x80_64) != 0) {
            return;
        }
    }
    v14 = a1->f0x2988_32;
    if (v14 != 0x1ffff) {
        v15 = *(ptr_u *)&g_147f0aa30;
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v14 ^ v17) <= 0x1ffff && (v18 = v15->f0x30_32, (v17 & v18) == v18)) {
            v19 = (void *)v15->f0x0_64;
            if (v19 != NULL) {
                v20 = v19 + v16 * v15->f0x8_32;
                if ((uint8_t)sub_14151d2b0(v20) != 0) {
                    sub_141ff7a10(v20);
                }
            }
        }
    }
    if ((v1->f0x3b7_8 & 1) == 0) {
        v21 = (struct s_1403c84d0_37 *)sub_141aea490(a1->f0x80_64);
        if (v21 != NULL) {
            if ((uint8_t)sub_141315fd0(v11->f0x0_32) != 0) {
                v22 = 16;
                v21->f0x14_16 = v21->f0x14_16 | v22;
            } else if ((uint8_t)sub_140dcf0f0(v11->f0x0_32) != 0) {
                v23 = 32;
                v21->f0x14_16 = v21->f0x14_16 | v23;
            }
        }
    }
    v24 = (struct s_1403c84d0_38 *)sub_1412eaae0(a1->f0x80_64);
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = v24->f0x154_8 & 1;
    }
    if ((v1->f0x3b6_8 & 0x20) == 0) {
        v26 = 0;
    } else {
        v27 = (struct s_141220200_2 *)sub_14546d520(v13);
        v28 = (struct s_143039a60_0 *)sub_1413144c0(*(uint64_u *)&g_14ab7f988, v13, v27, v12);
        v29 = (struct s_141220200_1 *)sub_143039a60(v28, v1->f0x360_32);
        if (v29 == NULL) {
            v26 = 0;
        } else {
            sub_141220200(local_60, v29, v27, v13);
            v30 = *(uint32_u *)local_60;
            if (v30 == 0) {
                v26 = 0;
            } else {
                v31 = *(ptr_u *)&g_14ab7f650;
                *(uint64_u *)local_88 = 0;
                v32 = (struct s_1417b6c00_0 *)sub_1400ff260(v31->f0x160_64, v31->f0x168_16, v30);
                local_a8 = 0;
                if ((uint8_t)sub_1417b6c00(v32, v12, v13, 1, local_88, local_8d, local_8e, 0, __unset(stack_48), __unset(stack_50), 0) == 0) {
                    v26 = 0;
                } else {
                    sub_14120a580(&local_8c, *(uint64_u *)local_88);
                    v26 = local_8c;
                }
            }
        }
    }
    v33 = (struct s_1403c84d0_42 *)sub_144de6230(v13->f0x9c_32);
    if (v33 == NULL) {
        v34 = 0x1ffff;
    } else if ((uint8_t)sub_144f9f020(v33->f0x9c_32) == 0) {
        v34 = 0x1ffff;
    } else {
        a1->f0x294c_8 = a1->f0x294c_8 | 2;
        v35 = v33->f0x30_8;
        v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
        v37 = (uint32_t)(((uint64_t)v33 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        v34 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
    }
    v38 = v13->f0x30_8;
    v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
    v40 = v12->f0x30_8;
    v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3));
    v42 = (uint32_t)(((uint64_t)v13 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
    v43 = (((uint32_t)v38 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
    v44 = *(ptr_u *)&g_1499a9fe0;
    v45 = (uint32_t)(((uint64_t)v12 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
    v46 = (((uint32_t)v40 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
    v47 = (uint32_t)(((uint64_t)a1 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
    v48 = local_8f;
    *(uint32_u *)local_88 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
    *(uint32_u *)&local_88[4] = v43;
    *(uint32_u *)&local_88[8] = v46;
    *(ptr_u *)&local_88[16] = v11;
    *(uint8_t *)&local_88[24] = v48;
    *(uint8_t *)&local_88[25] = v25;
    *(uint32_u *)&local_88[28] = v26;
    *(uint32_u *)&local_88[32] = v34;
    *(ptr_u *)local_60 = local_88;
    *(ptr_u *)&local_60[8] = (void *)sub_142fb7a30;
    *(ptr_u *)&local_60[16] = (void *)sub_142fb7f60;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(17, local_60);
    return;
}
