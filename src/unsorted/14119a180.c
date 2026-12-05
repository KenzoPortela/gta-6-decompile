#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14119a180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/14006e640.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e51210.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/144f66640.h"
#include "unsorted/14503f4f0.h"
#include "unsorted/14528d8a0.h"
#include "unsorted/14528d980.h"
#include "unsorted/145abfd10.h"

int8_t sub_14119a180(void)
{
    sub_14119a1a0(*(uint64_u *)&g_14a9e88c0);
    return 1;
}

void sub_14119a1a0(void *a1)
{
    void *v1, *v2, *v12, *v13, *v14, *v17, *v22, *v25, *v26, *v27, *v30, *v32, *v33, *v41, *v44, *v46,
        *v47, *v48, *v51, *v53, *v56, *v57;
    uint64_t v3, v4, v5, v7, v16, v18, v21, v24, v34, v35, v45, v49, v55;
    uint32_t v6, v10, v11, v15, v19, v20, v23, v29, v31, v36, v37, v39, v42, v43, v50, v52, v54, v58;
    uint8_t v8, v28;
    int32_t v9;
    struct s_14119a1a0_32 *v38;
    struct s_14119a1a0_33 *v40;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint32_t local_5c;

    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) == 0) {
        v1 = (void *)((uint64_t)a1 + 0x13004c);
        if (*(uint32_u *)v1 != 0) {
            v2 = (void *)((uint64_t)a1 + 0x131770);
            *(ptr_u *)&local_6c[4] = v2;
            v3 = 0;
            do {
                v4 = *(uint64_u *)((uint64_t)a1 + 0x130050) + v3 * 20;
                v5 = *(int32_u *)(v4 + 8);
                v6 = *(uint32_u *)v4;
                v7 = *(int32_u *)(v4 + 12) + (v5 * 80 + ((uint64_t)a1 + 0x130068));
                v8 = *(uint8_t *)v7;
                if (v8 > 1) {
                    v9 = *(uint32_u *)(v4 + 4);
                    if (*(uint64_u *)(a1 + ((int64_t)v9 << 3) + 3120) != 0) goto continue_b58;
                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v6);
                    v10 = *(uint32_u *)local_6c & 0xfffffff;
                    sub_144da2320(((uint64_t)(v10 == 0xfffffff ? 0xffffffff : v10) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
                    if ((uint8_t)sub_144da2360(&local_70) == 0) {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, v6);
                        v11 = local_5c;
                        local_70 = v11;
                        if ((uint8_t)sub_144e51f40(v11) != 0) {
                            if ((uint8_t)sub_144da2360(&local_70) == 0) goto continue_b58;
                        }
                        v12 = (void *)((uint64_t)a1 + 0x131768);
                        v13 = *(ptr_u *)v12;
                        v14 = (void *)((uint64_t)a1 + 0x131764);
                        v15 = *(uint32_u *)v14;
                        if (v15 != 0) {
                            v16 = 0;
                            do {
                                if (v3 == *(uint32_u *)(v13 + v16)) goto continue_b58;
                                v16 = v16 + 4;
                            } while ((uint64_t)v15 << 2 != v16);
                        }
                        v17 = (void *)((uint64_t)a1 + 0x131760);
                        if (v15 != *(uint32_u *)v17) {
                            v18 = v15;
                        } else {
                            v19 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                            v13 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                            v20 = *(uint32_u *)v14;
                            if (v20 != 0) {
                                memcpy(v13, *(uint64_u *)v12, (uint64_t)v20 << 2);
                            }
                            v21 = *(uint64_u *)v12;
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                            *(ptr_u *)v12 = v13;
                            *(uint32_u *)v17 = v19;
                            v18 = *(uint32_u *)v14;
                        }
                        *(uint32_u *)v14 = (uint32_t)v18 + 1;
                        *(uint32_u *)(v13 + (v18 << 2)) = v3;
                    } else {
                        v22 = (void *)((uint64_t)a1 + 0x131774);
                        v23 = *(uint32_u *)v22;
                        if (v23 == *(uint32_u *)v2) {
                            sub_145abfe50(*(uint64_u *)&local_6c[4], (v23 < 2 ? 1 : v23 >> 1) + v23);
                            v24 = *(uint32_u *)v22;
                        } else {
                            v24 = v23;
                        }
                        v25 = *(ptr_u *)((uint64_t)a1 + 0x131778);
                        *(uint32_u *)v22 = v24 + 1;
                        v26 = v25 + (uint64_t)(uint32_t)v24 * 24;
                        if (v25 != NULL) {
                            *(uint128_u *)(v26 + 8) = 0;
                        }
                        *(uint32_u *)v26 = v9;
                        *(uint64_u *)(v26 + 8) = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v6);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v6);
                        sub_14044a6e0(local_70, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
                        *(uint8_t *)(v4 + 16) = 0;
                        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v6) == 0) {
                            sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, v6, 2);
                        }
                    }
                } else {
                    v27 = (void *)(v4 + 16);
                    if (*(uint8_t *)v27 != 0) {
                        v28 = v8;
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v6);
                        sub_144f66640(local_70, 1);
                        *(uint8_t *)v27 = 1;
                        v28 = *(uint8_t *)v7;
                    }
                    if (v28 != 1) {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v6);
                        v29 = *(uint32_u *)local_6c & 0xfffffff;
                        sub_144da2320(((uint64_t)(v29 == 0xfffffff ? 0xffffffff : v29) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
                        if ((uint8_t)sub_144da2360(&local_70) != 0) {
                            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v6) != 0) {
                                sub_14528d980(*(uint32_u *)&g_14abcc4c0, v6, 2);
                            }
                        }
                    }
                    v30 = (void *)((uint64_t)a1 + 0x131764);
                    v31 = *(uint32_u *)v30;
                    if (v31 == 0) goto continue_b58;
                    v32 = *(ptr_u *)((uint64_t)a1 + 0x131768);
                    v33 = v32;
                    v34 = (uint64_t)v31 << 2;
                    for (;;) {
                        if (v3 == *(uint32_u *)v33) break;
                        if (v34 == 4) goto continue_b58;
                        v33 = v33 + 4;
                        v34 = v34 - 4;
                    }
                    v35 = (uint64_t)v33 - (uint64_t)v32;
                    if ((uint32_t)(v35 >> 2) == -1) goto continue_b58;
                    v36 = v31 - 1;
                    if (v36 == (uint32_t)(v35 >> 2)) {
                        v37 = v35 >> 2;
                    } else {
                        *(uint32_u *)(v32 + ((uint64_t)(uint32_t)(v35 >> 2) << 2)) = *(uint32_u *)(v32 + ((uint64_t)v36 << 2));
                        v37 = *(uint32_u *)v30 - 1;
                    }
                    *(uint32_u *)v30 = v37;
                }
            continue_b58:
                v3 = v3 + 1;
            } while (v3 < *(uint32_u *)v1);
        }
        sub_144ec8b40();
        v38 = (struct s_14119a1a0_32 *)sub_144ec8b50();
        if ((uint8_t)sub_14006e640(v38->f0x20_64, v38->f0x28_16, 0x8646b488) != 0) {
            v39 = 0x7fffffff;
        } else {
            sub_144ec8b40();
            v40 = (struct s_14119a1a0_33 *)sub_144ec8b50();
            v39 = (uint8_t)sub_14006e640(v40->f0x20_64, v40->f0x28_16, 0x1c46ad2) != 0 ? (uint32_t)0x7fffffff : 5;
        }
        for (;;) {
            v41 = (void *)((uint64_t)a1 + 0x131764);
            v42 = *(uint32_u *)v41;
            if (v42 == 0) {
                return;
            }
            v43 = v42 - 1;
            v44 = *(ptr_u *)((uint64_t)a1 + 0x130050);
            v45 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x131768) + ((uint64_t)v43 << 2));
            *(uint32_u *)v41 = v43;
            v46 = v44 + v45 * 20;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, *(uint32_u *)v46);
            sub_14044a6e0(local_70, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
            *(uint8_t *)(v46 + 16) = 0;
            if (v39 == 1) {
                return;
            }
            v39 = v39 - 1;
        }
    }
    v47 = (void *)((uint64_t)a1 + 0x13132c);
    if (*(uint32_u *)v47 == 0) {
        return;
    }
    v48 = (void *)((uint64_t)a1 + 0x131770);
    *(ptr_u *)&local_6c[4] = v48;
    v49 = 0;
    do {
        v50 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x130060) + (v49 << 2));
        if ((~v50 & 0x3fffff) == 0) goto continue_b4;
        v51 = (void *)((uint64_t)a1 + 0x131330);
        if (*(uint8_t *)(*(uint64_u *)v51 + v49) > 1) {
            if (*(uint8_t *)(*(uint64_u *)((uint64_t)a1 + 0x131340) + v49) != 0) goto continue_b4;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v50);
            sub_14044a6e0(local_70, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v50);
            v52 = *(uint32_u *)local_6c & 0xfffffff;
            sub_144da2320(((uint64_t)(v52 == 0xfffffff ? 0xffffffff : v52) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
            if ((uint8_t)sub_144da2360(&local_70) == 0) goto continue_b4;
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v50) == 0) {
                sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, v50, 2);
            }
            v53 = (void *)((uint64_t)a1 + 0x131774);
            v54 = *(uint32_u *)v53;
            if (v54 == *(uint32_u *)v48) {
                sub_145abfe50(*(uint64_u *)&local_6c[4], (v54 < 2 ? 1 : v54 >> 1) + v54);
                v55 = *(uint32_u *)v53;
            } else {
                v55 = v54;
            }
            v56 = *(ptr_u *)((uint64_t)a1 + 0x131778);
            *(uint32_u *)v53 = v55 + 1;
            v57 = v56 + (uint64_t)(uint32_t)v55 * 24;
            if (v56 != NULL) {
                *(uint128_u *)(v57 + 8) = 0;
            }
            *(uint32_u *)v57 = v49;
            *(uint64_u *)(v57 + 16) = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v50);
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v50);
            sub_144f66640(local_70, 1);
            if (*(uint8_t *)(*(uint64_u *)v51 + v49) == 1) goto continue_b4;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v50);
            v58 = *(uint32_u *)local_6c & 0xfffffff;
            sub_144da2320(((uint64_t)(v58 == 0xfffffff ? 0xffffffff : v58) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
            if ((uint8_t)sub_144da2360(&local_70) == 0) goto continue_b4;
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v50) != 0) {
                sub_14528d980(*(uint32_u *)&g_14abcc4c0, v50, 2);
            }
        }
    continue_b4:
        v49 = v49 + 1;
    } while (v49 < *(uint32_u *)v47);
    return;
}
