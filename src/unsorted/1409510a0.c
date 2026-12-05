#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409510a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140309840.h"
#include "unsorted/140465670.h"
#include "unsorted/140555560.h"
#include "unsorted/143ec96a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/145206a00.h"
#include "unsorted/14542a280.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/1458f96f0.h"

void sub_1409510a0(void)
{
    if ((uint8_t)sub_14542a280() == 0) {
        sub_1402675a0(&g_146c69a78, 1, __noarg, 540, 0xac3032bb, 0);
        return;
    }
    sub_1409510f0(*(uint64_u *)&g_1498fa218); return;
}

uint64_t sub_1409510f0(struct s_1409510f0_0 *a1)
{
    uint64_t v1, v4, v8, v22, v23, v27, v28, v29, v30, v31, v32, v33, v39, v40, v41, v44, v52;
    uint32_t v2, v3, v5, v6, v9, v11, v13, v38, v42, v43, v45, v46, v50, v51, v53, v54;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18, v26;
    uint16_t v20;
    void *v21, *v35, *v47;
    uint8_t v24, v34, v37, v49;
    struct s_1457d1ec0_0 *v25;
    struct class_14655da68 *v36;
    struct class_14655da68 *v48;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144e4ba80();
    v2 = a1->f0xe0_32 + 1000;
    v3 = (uint32_t)v1 | 1;
    if (v3 <= v2) {
        v4 = v2;
    } else {
        sub_145206a00(&local_48, 0);
        v5 = *(uint32_u *)&g_1498fa128;
        for (;;) {
            if ((v5 & 0x10000ff) == 0) {
                v6 = *(uint32_u *)&g_1498fa128;
                v7 = v5 == v6;
                *(uint32_u *)&g_1498fa128 = v7 ? v5 | 0x1000000 : v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = *(uint32_u *)&g_1498fa128;
                v10 = v5 == v9;
                *(uint32_u *)&g_1498fa128 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_1498fa138 >> 7) & 0xffffff;
                v12 = *(uint64_u *)&g_1498fa138;
                v13 = v11;
                while (v13 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_1498fa138;
                    } else {
                        v14 = *(uint64_u *)&g_1498fa138;
                        v15 = v12 == v14;
                        *(uint64_u *)&g_1498fa138 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b17;
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_1498fa138;
                do {
                    local_50 = v17;
                    for (; v17 <= 4294967295; v17 = local_50) {
                        if ((uint8_t)sub_140006180(&g_1498fa138, 1, &local_50) != 0) goto L_b17;
                    }
                    v18 = *(uint64_u *)&g_1498fa138;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_1498fa138 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_50 != (uint64_t)v17);
            L_b17:
                v5 = v8;
            }
        }
        v20 = a1->f0x88_16;
        if (v20 != 0) {
            v21 = (void *)a1->f0x80_64;
            v22 = local_48;
            v23 = 0;
            do {
                sub_143ec9820(*(uint64_u *)(v21 + v23), v22);
                v23 = v23 + 8;
            } while ((uint32_t)v20 << 3 != v23);
        }
        a1->f0xe0_32 = v3;
        v4 = sub_140465670(&g_1498fa128);
    }
    if (a1->f0xe5_8 != 1) {
        return v4;
    }
    sub_143eca9f0();
    v24 = *(uint8_t *)&g_1498fa0e0;
    local_50 = (uint64_t)&g_14655da68;
    if (v24 == 2) {
        v25 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v26 = 5;
        v27 = 362;
        v28 = 0xc95574d4;
    } else {
        v29 = sub_14512a480(0);
        v30 = sub_14512a480(1);
        v31 = *(uint64_u *)&g_1498fa0f8;
        v32 = *(uint64_u *)&g_1498fa118;
        if (((v31 != 0) & (uint8_t)v29) == 1) {
            sub_140004b40(&g_1498fa0b8);
            sub_1458f96f0(&g_1498fa0e8, &local_50);
            sub_144d9dab0(&g_1498fa0b8);
            v33 = *(uint64_u *)&g_1498fa118;
        } else {
            v33 = v32;
        }
        v34 = (v33 != 0) & (uint8_t)v30;
        if (v34 == 1) {
            sub_140004b40(&g_1498fa0b8);
            sub_1458f96f0(&g_1498fa108, &local_50);
            v4 = sub_144d9dab0(&g_1498fa0b8);
        } else {
            v4 = (v33 & 0xffffffffffffff00) | v34;
        }
        if (*(uint32_u *)&g_1498fa0e4 != -1) {
            if (((uint8_t)v29 | (v31 == 0)) == 0) {
                v35 = *(ptr_u *)&g_1498fa0d8;
                if (v35 != NULL) {
                    v36 = (struct class_14655da68 *)sub_140104070(v35, 8);
                    if (v36 != NULL) {
                        v37 = 1;
                        goto L_b32;
                    }
                }
                v36 = (struct class_14655da68 *)sub_144f97130(8);
                if (v36 == NULL) {
                    v38 = *(uint32_u *)&g_1498fa084;
                    local_60 = 8;
                    local_70 = 83;
                    local_78 = 0xc52ca8ea;
                    v39 = (uint64_t)&g_146dd5b58;
                    v40 = 4;
                    v41 = 406;
                    goto L_b44;
                }
                v37 = 0;
            L_b32:
                v36->vt = (void *)&g_14655da68;
                sub_140004b40(&g_149a434f0);
                v42 = *(uint32_u *)&g_1498fa0e4;
                v43 = *(uint32_u *)&g_149a43524;
                if (v43 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(&g_149a43520, (v43 > 1 ? v43 >> 1 : 1) + v43);
                }
                v44 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v44 = v36;
                *(uint32_u *)(v44 + 8) = v42;
                *(uint8_t *)(v44 + 12) = v37;
                v45 = *(uint32_u *)&g_149a4352c;
                v46 = *(uint32_u *)&g_149a43520;
                *(uint32_u *)&g_149a4352c = v45 + (uint64_t)-(v45 + 1 >= v46 ? v46 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v4 = sub_144d9dab0(&g_149a434f0);
            }
            if (((uint8_t)v30 | (v32 == 0)) != 0) {
                a1->f0xe5_8 = 0;
                return v4;
            }
            v47 = *(ptr_u *)&g_1498fa0d8;
            if (v47 != NULL) {
                v48 = (struct class_14655da68 *)sub_140104070(v47, 8);
                if (v48 != NULL) {
                    v49 = 1;
                    goto L_b40;
                }
            }
            v48 = (struct class_14655da68 *)sub_144f97130(8);
            if (v48 == NULL) {
                v38 = *(uint32_u *)&g_1498fa084;
                local_60 = 8;
                local_70 = 83;
                local_78 = 0xeb968b3f;
                v39 = (uint64_t)&g_146dd5b58;
                v40 = 4;
                v41 = 421;
                goto L_b44;
            }
            v49 = 0;
        L_b40:
            v48->vt = (void *)&g_14655da68;
            sub_140004b40(&g_149a434f0);
            v50 = *(uint32_u *)&g_1498fa0e4;
            v51 = *(uint32_u *)&g_149a4353c;
            if (v51 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(&g_149a43538, (v51 > 1 ? v51 >> 1 : 1) + v51);
            }
            v52 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v52 = v48;
            *(uint32_u *)(v52 + 8) = v50;
            *(uint8_t *)(v52 + 12) = v49;
            v53 = *(uint32_u *)&g_149a43544;
            v54 = *(uint32_u *)&g_149a43538;
            *(uint32_u *)&g_149a43544 = v53 + (uint64_t)-(v53 + 1 >= v54 ? v54 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            v4 = sub_144d9dab0(&g_149a434f0);
            a1->f0xe5_8 = 0;
            return v4;
        }
        v25 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v26 = 1;
        v27 = 400;
        v28 = 0xeb46f5a0;
    }
    v4 = sub_1457d1ec0(v25, v26, v27, v28);
    a1->f0xe5_8 = 0;
    return v4;
L_b44:
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v39, v40, __noarg, v41, local_78, local_70, v38);
    a1->f0xe5_8 = 0;
    return v4;
}
