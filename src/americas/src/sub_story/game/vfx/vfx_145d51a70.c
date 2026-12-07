#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51a70.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/network/network_141912460.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"
#include "americas/src/sub_story/game/system/system_145d518d0.h"

void sub_145d51a70(struct s_145d51a70_0 *a1, struct s_145d51a70_1 *a2)
{
    uint64_t v1, v18, v22, v23, v34, v46, v47, v48, v65, v66, v67, v68;
    uint16_t v2, v28;
    void *v3, *v4, *v7, *v12, *v21, *v27, *v30, *v32, *v38, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64;
    uint32_t v5, v6, v8, v10, v11, v14, v15, v16, v17, v19, v20, v26, v29, v31, v33, v36, v37, v40, v41,
        v42, v43, v44, v45, v69;
    uint128_t v9, v13, v35, v39;
    struct s_145d51a70_32 *v24;
    struct s_145d51a70_33 *v25;
    struct s_140203db0_0 *v70;
    uint8_t local_78[16];
    uint8_t local_68[17];
    uint32_t local_50;
    uint8_t local_44[12];

    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((uint32_t)v1 != 82) {
        if ((int32_t)v1 < 68) {
            if ((int32_t)v1 <= 44) {
                if ((uint32_t)v1 == 39) {
                    a1->f0x78_8 = 0;
                    return;
                }
                if ((uint32_t)v1 != 44) {
                    return;
                }
                sub_1401807d0(local_68, 0x2395b4b5, a2->f0x10_32, 0);
                sub_1433119a0(local_68, a2->f0x14_32);
                sub_1401807d0(local_78, 0x77c40f64, a2->f0x10_32, 0);
                sub_1457dd180(local_78, a2->f0x14_32 != 0);
                sub_1401807d0(&local_50, 0x8cca7ddb, a2->f0x10_32, 0);
                sub_1433119d0(&local_50, a2->f0x14_8);
                sub_1401807d0(local_44, 0xeda60da2, a2->f0x10_32, 0);
                sub_145d518d0(local_44, a2->f0x18_32);
                return;
            }
            if ((uint32_t)v1 == 45) {
                *(uint128_t *)local_78 = 0;
                v2 = a2->f0x18_16;
                if (v2 != 0) {
                    v3 = (void *)a2->f0x10_64;
                    v4 = v3 + ((uint64_t)v2 << 2);
                    do {
                        v5 = *(uint32_u *)v3;
                        v6 = *(uint32_u *)local_78;
                        local_50 = v5;
                        if (v6 != 0) {
                            v7 = *(ptr_u *)&local_78[8];
                            v8 = v6 - 1;
                            v9 = (uint8_t)v5 & 0x7f;
                            v10 = v5 >> 7;
                            for (;;) {
                                v11 = v10 & v8;
                                v12 = v7 + (uint64_t)v11 * 144;
                                v13 = *(uint128_t *)v12;
                                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v14 != 0) {
                                    v15 = (uint16_t)v14;
                                    do {
                                        v16 = ctz32(v15);
                                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_145d51c3a;
                                        v17 = (v11 << 4) | v16;
                                        if (v17 == -1) goto break_b25;
                                        v18 = (uint64_t)v7 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20;
                                        *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                                        goto continue_b28;
                                    continue_145d51c3a:
                                        v19 = (v15 - 1) & v15;
                                        v15 = v19;
                                    } while (v15 != 0);
                                }
                                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                                v10 = v11 + 1;
                            }
                        }
                    break_b25:
                        sub_143311a00(local_78, local_68, &local_50);
                        v20 = *(uint32_u *)&local_68[12];
                        v21 = *(ptr_u *)local_68;
                        v22 = v20 & 0xf;
                        v23 = v20 >> 4;
                        if (*(uint8_t *)&local_68[16] == 1) {
                            *(uint32_u *)(v21 + v23 * 144 + (v22 << 3) + 16) = v5;
                        }
                        *(uint32_u *)(v21 + v23 * 144 + (v22 << 3) + 20) = 1;
                    continue_b28:
                        v3 = v3 + 4;
                    } while (v3 != v4);
                }
                v24 = (struct s_145d51a70_32 *)sub_140203e00();
                v25 = (struct s_145d51a70_33 *)sub_143307f40(v24->f0x2c8_64, v24->f0x2d0_16, 0xf0a5dc8b);
                if (v25 == NULL) {
                    v26 = *(uint32_u *)local_78;
                    v27 = *(ptr_u *)&local_78[8];
                } else {
                    v28 = v25->f0x18_16;
                    v27 = *(ptr_u *)&local_78[8];
                    v29 = *(uint32_u *)local_78;
                    if (v28 == 0) {
                        v26 = v29;
                    } else {
                        v30 = (void *)v25->f0x10_64;
                        v31 = v29 - 1;
                        v32 = v30 + ((uint64_t)v28 << 2);
                        do {
                            v33 = *(uint32_u *)v30;
                            sub_1401807d0(local_68, 0xeda60da2, v33, 0xd609028b);
                            v34 = ((uint64_t (*)(FD_ANYARGS))sub_143311cd0)(local_68, 162);
                            if (v29 != 0) {
                                v35 = (uint8_t)v33 & 0x7f;
                                v36 = v33 >> 7;
                                for (;;) {
                                    v37 = v36 & v31;
                                    v38 = v27 + (uint64_t)v37 * 144;
                                    v39 = *(uint128_t *)v38;
                                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v40 != 0) {
                                        v41 = (uint16_t)v40;
                                        do {
                                            v42 = ctz32(v41);
                                            if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) != v33) goto continue_145d51e5d;
                                            v43 = (v37 << 4) | v42;
                                            if (v43 == -1) goto break_b53;
                                            v44 = *(uint32_u *)(v27 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20);
                                            if (v44 == (uint32_t)v34) goto continue_b55;
                                            sub_145d518d0(local_68, v44);
                                            goto continue_b55;
                                        continue_145d51e5d:
                                            v45 = (v41 - 1) & v41;
                                            v41 = v45;
                                        } while (v41 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                                    v36 = v37 + 1;
                                }
                            }
                        break_b53:
                            if ((uint32_t)v34 != 0) {
                                sub_143311d00(local_68);
                            }
                        continue_b55:
                            v30 = v30 + 4;
                        } while (v30 != v32);
                        v26 = v29;
                    }
                }
                if (v26 != 0) {
                    v46 = v26;
                    v47 = (v46 << 4) + (v46 << 7);
                    v48 = 0;
                    do {
                        v49 = v27 + v48;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = v49 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = v49 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = v49 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = v49 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = v49 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = v49 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v56 = v49 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                        }
                        v57 = v49 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                        }
                        v58 = v49 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                            *(uint8_t *)v58 = 128;
                        }
                        v59 = v49 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                            *(uint8_t *)v59 = 128;
                        }
                        v60 = v49 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                            *(uint8_t *)v60 = 128;
                        }
                        v61 = v49 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v62 = v49 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v63 = v49 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                            *(uint8_t *)v63 = 128;
                        }
                        v64 = v49 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                            *(uint8_t *)v64 = 128;
                        }
                        v48 = v48 + 144;
                    } while (v47 != v48);
                }
                if (v27 == NULL) {
                    return;
                }
                sub_144d9c130(v27);
                return;
            }
            if ((uint32_t)v1 == 64) {
                a1->f0x78_8 = 0;
                return;
            }
            if ((uint32_t)v1 != 65) {
                return;
            }
            sub_1409620b0((void *)a1 + 104, 1);
            v65 = (uint64_t)local_68;
            v66 = a1->f0x68_32;
            v67 = a2->f0x10_32;
            v68 = a1->f0x70_32;
        } else {
            v69 = v1 - 68;
            if (v69 <= 25) {
                if (((uint32_t)337 >> (v69 & 0x1f)) & 1) {
                    a1->f0x78_8 = 0;
                    return;
                }
                if (v69 == 15) {
                    a1->f0x78_8 = a2->f0x10_8;
                    return;
                }
                if (v69 == 25) {
                    sub_1401807d0(local_68, 0xbb8d6a51, a2->f0x14_32, 0xd609028b);
                    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141912460)(local_68, 81)   != 0) {
                        return;
                    }
                    sub_1457dd180(local_68, 1);
                    sub_1409620b0((void *)a1 + 88, 1);
                    v65 = (uint64_t)local_78;
                    v66 = a1->f0x58_32;
                    v67 = a2->f0x10_32;
                    v68 = a1->f0x60_32;
                    goto L_b37;
                }
            }
            if ((uint32_t)v1 != 197) {
                if ((uint32_t)v1 != 238) {
                    return;
                }
                v70 = (void *)a1 + 72;
                sub_1409620b0(v70, 1); return;
            }
            v65 = (uint64_t)local_68;
            v66 = 0xf65ba7ad;
            v67 = a2->f0x14_32;
            v68 = 0;
        }
    L_b37:
        sub_1401807d0(v65, v66, v67, v68);
        sub_141795010(v65, 1);
        return;
    }
    if (a1->f0x78_8 != 0) {
        return;
    }
    v70 = (void *)a1 + 56;
    sub_1409620b0(v70, 1); return;
}
