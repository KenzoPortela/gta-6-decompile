#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de3af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_1443d0450.h"
#include "americas/src/sub_story/game/audio/audio_1443d0600.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

void sub_140de3af0(struct s_140de3af0_0 *a1, struct s_140de3af0_1 *a2)
{
    struct s_140de3f30_0 *v1;
    uint32_t v2, v3, v4, v11, v16;
    int32_t v5;
    uint64_t v6, v7, v13, v14, v15;
    void *v8, *v12;
    struct s_144dd3550_0 *v9;
    struct s_140de3c80_0 *v10;
    uint8_t local_228[44];
    uint32_t local_1fc;
    uint8_t local_1f8[12];
    uint8_t local_1d8[408];

    a2->f0x4_32 = 0;
    v1 = (struct s_140de3f30_0 *)sub_140de3ef0(a1->f0x83_32);
    if (v1 == NULL) {
        v2 = a1->f0x0_32;
        if (v2 != -1) {
            sub_145367850(local_1d8, v2);
            v3 = *(uint32_u *)local_1d8;
            if (v3 <= 0xfffffffd) {
                v4 = a2->f0x4_32;
                a2->f0x4_32 = v4 + 1;
                *(uint32_u *)((void *)a2 + ((uint64_t)v4 << 2) + 8) = v3;
            }
        }
    } else {
        *(uint32_u *)&local_1d8[384] = 0;
        *(uint128_u *)&local_1d8[392] = 0;
        sub_140de3f30(v1, local_1d8);
        v5 = *(uint32_u *)&local_1d8[384];
        if (v5 != 0) {
            v6 = (uint64_t)local_228 + ((int64_t)v5 << 3) + 80;
            v7 = (uint64_t)local_1d8;
            do {
                v8 = *(ptr_u *)v7;
                v9 = (struct s_144dd3550_0 *)sub_144ddb100(1);
                sub_144dd3330(*(uint32_u *)v8, local_1f8);
                v10 = (struct s_140de3c80_0 *)sub_144dd3550(v9, *(uint32_u *)local_1f8, 68);
                if (v10 == NULL) goto continue_b7;
                *(uint64_u *)local_1f8 = 0;
                *(uint32_u *)&local_1f8[8] = 0;
                sub_140de3c80(v10, local_1f8);
                v11 = *(uint32_u *)&local_1f8[8];
                if (v11 == 0) goto continue_b7;
                v12 = *(ptr_u *)local_1f8;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)(v12 + v14), &local_1fc);
                    sub_140de3cb0(local_1fc, a2);
                    v14 = v14 + 8;
                } while (v13 != v14);
            continue_b7:
                v7 = v7 + 8;
            } while (v7 != v6);
        }
        v15 = a2->f0x4_32;
        sub_140de4000((void *)a2 + 8, (void *)a2 + (v15 << 2) + 8, v15);
    }
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 0)) {
        sub_144e65ca0(local_1d8, 0xffffffff);
        v16 = a2->f0x4_32;
        a2->f0x4_32 = v16 + 1;
        *(uint32_u *)((void *)a2 + ((uint64_t)v16 << 2) + 8) = *(uint32_u *)local_1d8;
    }
    return;
}

void sub_140de3c80(struct s_140de3c80_0 *a1, struct s_140de3c80_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 18;
    v1 = (void *)a1 + 19;
    v2 = a1->f0x12_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 19) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}

void sub_140de3cb0(uint32_t a1, struct s_140de3cb0_1 *a2)
{
    struct s_140de3cb0_32 *v1, *v4, *v6;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v7, v8, v11, v14, v17, v18;
    uint64_t v5, v9, v10, v13, v19, v20;
    void *v12;
    struct s_144dd3550_0 *v15;
    struct s_140de3cb0_33 *v16;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[12];

    *(uint128_t *)local_68 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144dd3360(sub_144ddb100(1), a1, local_68) == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)local_68;
    v2 = *(ptr_u *)&local_68[8];
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 != 69), 0)) {
        if (v3 != 71) {
            return;
        }
        v4 = (uint8_t)sub_144dd33e0(v1, v2, 71, 1) != 0 ? v1 : NULL;
        if (v4->f0xd_8 != 0) {
            v5 = 0;
            do {
                sub_144dd3330(*(uint32_u *)((void *)v4 + (v5 << 3) + 14), &local_70);
                sub_140de3cb0(local_70, a2);
                v5 = v5 + 1;
            } while (v5 < v4->f0xd_8);
        }
    } else {
        v6 = (uint8_t)sub_144dd33e0(v1, v2, 69, 1) != 0 ? v1 : NULL;
        sub_145367850(&local_6c, v6->f0x5_32);
        v7 = local_6c;
        if (v7 <= 0xfffffffd) {
            v8 = a2->f0x4_32;
            v9 = (uint64_t)v8 << 2;
            if (v8 != 0) {
                v10 = 0;
                do {
                    if (*(uint32_u *)((void *)a2 + v10 + 8) == v7) goto L_b9;
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
            a2->f0x4_32 = v8 + 1;
            *(uint32_u *)((void *)a2 + v9 + 8) = v7;
        }
    L_b9:
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 0;
        sub_140de3eb0(v6, local_50);
        v11 = *(uint32_u *)&local_50[8];
        if (v11 == 0) {
            return;
        }
        v12 = *(ptr_u *)local_50;
        v13 = ((uint64_t)v11 << 4) - ((uint64_t)v11 << 1) + (uint64_t)v12;
        for (;;) {
            v14 = *(uint32_u *)v12;
            v15 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_144dd3330(v14, &local_74);
            v16 = (struct s_140de3cb0_33 *)sub_144dd3550(v15, local_74, 70);
            if (v16 != NULL) {
                sub_145367850(&local_74, v16->f0x5_32);
                v17 = local_74;
                if (v17 <= 0xfffffffd) {
                    v18 = a2->f0x4_32;
                    v19 = (uint64_t)v18 << 2;
                    if (v18 != 0) {
                        v20 = 0;
                        for (;;) {
                            if (*(uint32_u *)((void *)a2 + v20 + 8) == v17) goto L_b18;
                            v20 = v20 + 4;
                            if (v19 == v20) break;
                        }
                    }
                    a2->f0x4_32 = v18 + 1;
                    *(uint32_u *)((void *)a2 + v19 + 8) = v17;
                }
            }
        L_b18:
            v12 = v12 + 14;
            if ((uint64_t)v12 == v13) break;
        }
    }
    return;
}

void sub_140de3eb0(struct s_140de3eb0_0 *a1, struct s_140de3eb0_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 42;
    v1 = (void *)a1 + 43;
    v2 = a1->f0x2a_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (((uint32_t)v2 << 4) - (uint64_t)v2 - v2) + 43) - (uint64_t)a1;
    return;
}

uint64_t sub_140de3ef0(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_144dd3330((uint32_t)a1, &local_1c);
    return sub_144dd3550(v1, local_1c, 67);
}

void sub_140de3f30(struct s_140de3f30_0 *a1, struct s_140de3f30_1 *a2)
{
    struct s_140de3fd0_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_68[32];

    a2->f0x188_64 = 5;
    if (a1->f0x5_8 != 0) {
        v1 = (void *)a1 + 6;
        v2 = 0;
        for (;;) {
            v3 = a2->f0x180_32;
            a2->f0x180_32 = v3 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_140de3fd0(v1, local_68);
            v1 = (void *)v1 + *(uint64_u *)&local_68[24];
            v4 = v2 + 1;
            if (v4 >= a1->f0x5_8) {
                a2->f0x190_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = (void *)a1 + 6;
    a2->f0x190_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_140de3fd0(struct s_140de3fd0_0 *a1, struct s_140de3fd0_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 8;
    v1 = (void *)a1 + 9;
    v2 = a1->f0x8_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 5 + 9) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}

void sub_140de4000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v10, v17, v18, v19, v24, v26, v29, v31, v32, v35, v37, v40, v42, v43, v44, v47,
        v49, v53, v60, v62, v65, v67, v75, v84, v87, v88, v93, v99, v101;
    uint64_t v2, v4, v13, v86;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v20, *v21, *v54, *v56, *v58, *v68, *v69, *v71,
        *v76, *v80, *v81, *v85, *v89, *v90, *v96, *v97, *v102, *v103;
    uint32_t v22, v23, v27, v28, v33, v34, v38, v39, v45, v46, v50, v51, v55, v57, v59, v63, v64, v70,
        v72, v73, v74, v77, v78, v79, v82, v83, v91, v92, v95, v98;
    bool v25, v30, v36, v41, v48, v52, v61, v66, v94, v100;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        local_58 = a3;
        local_70 = (uint64_t)a1;
        local_50 = (uint64_t)a2;
        for (;;) {
            v2 = local_58;
            local_60 = (uint64_t)a2;
            if (__builtin_expect(!!(v2 < 1), 1)) {
                v4 = (v1 >> 3) - 1;
                v3 = v1 >> 2;
                for (;;) {
                    v5 = (void *)local_70;
                    local_48 = *(uint32_u *)(v5 + (v4 << 2));
                    sub_1443d0450(v5, v4, v3, &local_48);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v6 = (void *)local_60;
                v7 = (uint64_t)v6 - local_70;
                if ((int64_t)v7 < 5) {
                    return;
                }
                v8 = v6 - 4;
                do {
                    v9 = (void *)local_70;
                    v7 = v7 - 4;
                    *(uint32_u *)v8 = *(uint32_u *)v9;
                    local_44 = *(uint32_u *)v8;
                    sub_1443d0450(v9, 0, (int64_t)v7 >> 2, &local_44);
                    v8 = v8 - 4;
                } while ((int64_t)v7 > 4);
                return;
            }
            v10 = local_70;
            v11 = (void *)(v10 + (v1 >> 3 << 2));
            v12 = (void *)(local_60 - 4);
            v13 = (int64_t)((uint64_t)v12 - v10) >> 2;
            if (v13 < 41) {
                v14 = (void *)local_70;
                v15 = v12;
            } else {
                v16 = (void *)local_70;
                v17 = v13 + 1;
                v19 = v17 >> 3 << 2;
                v18 = v17 & 0xfffffffffffffff8;
                v14 = v16 + v19;
                sub_1443d0600(v16, v14, v16 + v18);
                sub_1443d0600(v11 - v19, v11, v11 + v19);
                v15 = v12 - v19;
                sub_1443d0600(v12 - v18, v15, v12);
            }
            sub_1443d0600(v14, v11, v15);
            v20 = v11;
            for (;;) {
                v21 = v20 - 4;
                v22 = *(uint32_u *)v21;
                v23 = *(uint32_u *)v20;
                v24 = sub_14003bd50(sub_140048a40(v22), "Extra");
                v25 = v24 != 0;
                if ((sub_14003bd50(sub_140048a40(v23), "Extra") == 0) ^ v25) {
                    v26 = sub_140048780(v22, 0, 0);
                    if ((uint32_t)v26 < (uint32_t)sub_140048780(v23, 0, 0)) break;
                } else if (v24 == 0) break;
                v27 = *(uint32_u *)v20;
                v28 = *(uint32_u *)v21;
                v29 = sub_14003bd50(sub_140048a40(v27), "Extra");
                v30 = v29 != 0;
                if ((sub_14003bd50(sub_140048a40(v28), "Extra") == 0) ^ v30) {
                    v31 = sub_140048780(v27, 0, 0);
                    if ((uint32_t)v31 < (uint32_t)sub_140048780(v28, 0, 0)) break;
                } else if (v29 == 0) break;
                if (__builtin_expect(!!((uint64_t)v21 <= local_70), 1)) {
                    v20 = v21;
                    break;
                }
                v20 = v21;
            }
            v32 = (uint64_t)v11 + 4;
            local_78 = v32;
            if (v32 < local_60) {
                do {
                    v34 = *(uint32_u *)local_78;
                    v33 = *(uint32_u *)v20;
                    v35 = sub_14003bd50(sub_140048a40(v34), "Extra");
                    v36 = v35 != 0;
                    if ((sub_14003bd50(sub_140048a40(v33), "Extra") == 0) ^ v36) {
                        v37 = sub_140048780(v34, 0, 0);
                        if ((uint32_t)v37 < (uint32_t)sub_140048780(v33, 0, 0)) break;
                    } else if (v35 == 0) break;
                    v39 = *(uint32_u *)local_78;
                    v38 = *(uint32_u *)v20;
                    v40 = sub_14003bd50(sub_140048a40(v38), "Extra");
                    v41 = v40 != 0;
                    if ((sub_14003bd50(sub_140048a40(v39), "Extra") == 0) ^ v41) {
                        v42 = sub_140048780(v38, 0, 0);
                        if ((uint32_t)v42 < (uint32_t)sub_140048780(v39, 0, 0)) break;
                    } else if (v40 == 0) break;
                    v43 = local_78 + 4;
                    local_78 = v43;
                } while (v43 < local_60);
            }
            v44 = local_78;
            local_68 = (uint64_t)v20;
            for (;;) {
                if (__builtin_expect(!!(v44 < local_60), 0)) {
                    v45 = *(uint32_u *)v20;
                    v46 = *(uint32_u *)v44;
                    v47 = sub_14003bd50(sub_140048a40(v45), "Extra");
                    v48 = v47 != 0;
                    if (__builtin_expect(!!((sub_14003bd50(sub_140048a40(v46), "Extra") == 0) ^ v48), 1)) {
                        v49 = sub_140048780(v45, 0, 0);
                        if ((uint32_t)v49 < (uint32_t)sub_140048780(v46, 0, 0)) {
                            v44 = v44 + 4;
                            continue;
                        }
                    } else if (v47 == 0) {
                        v44 = v44 + 4;
                        continue;
                    }
                    v50 = *(uint32_u *)v44;
                    v51 = *(uint32_u *)v20;
                    v52 = sub_14003bd50(sub_140048a40(v50), "Extra") != 0;
                    if ((sub_14003bd50(sub_140048a40(v51), "Extra") == 0) ^ v52) {
                        v53 = sub_140048780(v50, 0, 0);
                        if ((uint32_t)v53 < (uint32_t)sub_140048780(v51, 0, 0)) goto L_b48;
                    } else if (!v52) goto L_b48;
                    if (v44 == local_78) {
                        local_78 = local_78 + 4;
                        v44 = v44 + 4;
                        continue;
                    }
                    v54 = (void *)local_78;
                    *(uint32_u *)v54 = *(uint32_u *)v44;
                    v55 = *(uint32_u *)v54;
                    local_78 = (uint64_t)v54 + 4;
                    *(uint32_u *)v44 = v55;
                    v44 = v44 + 4;
                    continue;
                }
            L_b48:
                if (local_68 > local_70) {
                    do {
                        v56 = (void *)local_68;
                        v57 = *(uint32_u *)v20;
                        v58 = v56 - 4;
                        v59 = *(uint32_u *)v58;
                        local_68 = (uint64_t)v58;
                        v60 = sub_14003bd50(sub_140048a40(v59), "Extra");
                        v61 = v60 != 0;
                        if ((sub_14003bd50(sub_140048a40(v57), "Extra") == 0) ^ v61) {
                            v62 = sub_140048780(v59, 0, 0);
                            if ((uint32_t)v62 >= (uint32_t)sub_140048780(v57, 0, 0)) goto L_b55;
                        } else if (v60 != 0) goto L_b55;
                        continue;
                    L_b55:
                        v63 = *(uint32_u *)v20;
                        v64 = *(uint32_u *)local_68;
                        v65 = sub_14003bd50(sub_140048a40(v63), "Extra");
                        v66 = v65 != 0;
                        if ((sub_14003bd50(sub_140048a40(v64), "Extra") == 0) ^ v66) {
                            v67 = sub_140048780(v63, 0, 0);
                            if (__builtin_expect(!!((uint32_t)v67 < (uint32_t)sub_140048780(v64, 0, 0)), 1)) {
                                local_68 = (uint64_t)v56;
                                goto L_b63;
                            }
                        } else if (v65 == 0) {
                            local_68 = (uint64_t)v56;
                            goto L_b63;
                        }
                        v68 = v20 - 4;
                        if (v56 == v20) {
                            v20 = v68;
                        } else {
                            v69 = (void *)local_68;
                            v70 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = *(uint32_u *)v69;
                            *(uint32_u *)v69 = v70;
                            v20 = v68;
                        }
                    } while (local_68 > local_70);
                }
            L_b63:
                if (v44 == local_60 && local_68 == local_70) break;
                if (__builtin_expect(!!(local_68 == local_70), 0)) {
                    if (local_78 != v44) {
                        v71 = (void *)local_78;
                        v72 = *(uint32_u *)v20;
                        *(uint32_u *)v20 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = v72;
                    }
                    v73 = *(uint32_u *)v44;
                    local_78 = local_78 + 4;
                    *(uint32_u *)v20 = v73;
                    v74 = *(uint32_u *)v20;
                    *(uint32_u *)v44 = v74;
                    v44 = v44 + 4;
                    v20 = v20 + 4;
                } else {
                    v75 = local_68 - 4;
                    if (__builtin_expect(!!(v44 == local_60), 0)) {
                        v76 = v20 - 4;
                        v77 = *(uint32_u *)v76;
                        if (local_68 == (uint64_t)v20) {
                            v78 = v77;
                        } else {
                            *(uint32_u *)v75 = v77;
                            v79 = *(uint32_u *)v75;
                            *(uint32_u *)v76 = v79;
                            v78 = v79;
                        }
                        v80 = (void *)local_78;
                        local_68 = v75;
                        v81 = v80 - 4;
                        *(uint32_u *)v81 = v78;
                        *(uint32_u *)v76 = *(uint32_u *)v81;
                        local_78 = (uint64_t)v81;
                        v20 = v76;
                    } else {
                        v82 = *(uint32_u *)v44;
                        v83 = *(uint32_u *)v75;
                        local_68 = v75;
                        *(uint32_u *)v44 = v83;
                        *(uint32_u *)v75 = v82;
                        v44 = v44 + 4;
                    }
                }
            }
            v84 = local_58;
            v85 = v20 - local_70;
            v86 = local_50 - local_78;
            local_58 = (v84 >> 2) + (v84 >> 1);
            if (__builtin_expect(!!((int64_t)v85 >= v86), 1)) {
                sub_140de4000(local_78, local_60, local_58);
                v87 = local_70;
                local_50 = (uint64_t)v20;
                local_60 = (uint64_t)v20;
                local_78 = v87;
            } else {
                sub_140de4000(local_70, v20, local_58);
                v88 = local_60;
                local_70 = local_78;
                local_50 = v88;
            }
            v1 = local_50 - local_70;
            a2 = (void *)local_60;
            if (__builtin_expect(!!((int64_t)v1 < 129), 1)) {
                a1 = (void *)local_78;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v89 = a1 + 4;
    if (v89 == a2) {
        return;
    }
    local_60 = (uint64_t)a2;
    v90 = a1;
    for (;;) {
        v91 = *(uint32_u *)a1;
        v92 = *(uint32_u *)(v90 + 4);
        v93 = sub_14003bd50(sub_140048a40(v92), "Extra");
        v94 = v93 != 0;
        if (__builtin_expect(!!((sub_14003bd50(sub_140048a40(v91), "Extra") == 0) ^ v94), 0)) {
            v95 = (uint32_t)sub_140048780(v92, 0, 0);
            if (v95 >= (uint32_t)sub_140048780(v91, 0, 0)) {
                v96 = v89;
                goto L_b6;
            }
        } else if (v93 != 0) {
            v96 = v89;
            goto L_b6;
        }
        sub_140301860(a1, v89, v90 + 8);
        v96 = a1;
        goto continue_b9;
        for (;;) {
        L_b6:
            v97 = v96 - 4;
            v98 = *(uint32_u *)v97;
            v99 = sub_14003bd50(sub_140048a40(v92), "Extra");
            v100 = v99 != 0;
            if (!((sub_14003bd50(sub_140048a40(v98), "Extra") == 0) ^ v100)) {
                if (v99 != 0) break;
                *(uint32_u *)v96 = *(uint32_u *)v97;
                v96 = v97;
            } else {
                v101 = sub_140048780(v92, 0, 0);
                if ((uint32_t)v101 >= (uint32_t)sub_140048780(v98, 0, 0)) break;
                *(uint32_u *)v96 = *(uint32_u *)v97;
                v96 = v97;
            }
        }
    continue_b9:
        v102 = (void *)local_60;
        v103 = v89 + 4;
        *(uint32_u *)v96 = v92;
        if (__builtin_expect(!!(v103 == v102), 1)) {
            return;
        }
        v90 = v89;
        v89 = v103;
    }
}
