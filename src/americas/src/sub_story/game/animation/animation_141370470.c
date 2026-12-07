#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141370470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140c4c6d0.h"
#include "americas/src/sub_story/game/task/ai_1412f7f30.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/scene/scene_141fda8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b050.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142cfd820.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_141370470(struct class_1463445a0 *a1)
{
    struct s_141370470_32 *v1;
    uint32_t v2, v8, v9, v12, v18, v21, v22, v23, v30, v33, v34, v62, v63, v67, v69;
    struct s_141370470_33 *v3;
    bool v4;
    uint8_t v5, v6, v15, v16, v26, v27, v28;
    struct s_141370470_34 *v7;
    struct s_141370470_35 *v10;
    void *v11, *v24, *v25, *v35, *v60, *v61, *v68, *v72, *v73;
    uint64_t v13, v19, v38, v40, v41, v43, v44, v46, v47, v48, v50, v51, v55, v57;
    struct s_141370470_36 *v14;
    struct s_141370470_37 *v17, *v39, *v52, *v56;
    struct s_141370470_38 *v20;
    struct s_142c2b7f0_0 *v29, *v31;
    struct s_141370470_39 *v32;
    struct s_1451d0260_0 *v36;
    struct s_145224ba0_1 *v37;
    int64_t v42, v45, v49;
    struct s_1452e2b10_0 *v53;
    struct s_1452e2b10_0 *v54;
    struct s_1452e2b10_0 *v58;
    struct s_1452e2b10_0 *v59;
    struct s_14532e230_0 *v64;
    struct s_141370470_40 *v65;
    struct s_141370470_41 *v66;
    struct s_141370470_42 *v70;
    struct s_141370470_43 *v71;
    uint64_t local_1e8;
    uint8_t local_1d8[269];
    uint8_t local_c8[128];

    v1 = (struct s_141370470_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141370470_33 *)sub_144d9f7c0(v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_141370470_34 *)v3->f0x1e68_64;
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
            v7 = NULL;
        } else {
            v5 = v7->f0x14_8;
            v6 = 1;
        }
    }
    if ((uint8_t)sub_1401ea7c0(a1) == 0) {
        return;
    }
    if ((a1->f0x1e1_8 & 0x10) != 0 || v5 != 0) {
        v8 = 2;
    } else {
        v8 = (uint32_t)(uint8_t)sub_144f8be40(v2, 0, 0) << 1;
    }
    v9 = a1->f0x290_32;
    a1->f0x290_32 = ((v9 & 1) | ((-(uint32_t)v5 ^ v9) & 0x20)) ^ ((v9 & 0xfffffffd) | v8) ^ 1;
    v10 = (struct s_141370470_35 *)((void * (*)(FD_ANYARGS))sub_1404e8910)(a1, 0xffffffff, __noarg);
    if (v10 == NULL) {
        return;
    }
    v11 = (void *)v10->f0x348_64;
    if (v11 != NULL) {
        VCALL(v11, 11)(v11);
    }
    v10->f0x11ca_8 = v10->f0x11ca_8 & 0xfd;
    v12 = (a1->f0x290_32 & 0xfffffffb) + ((uint64_t)((a1->f0x1e0_32 >> 19) & 1) << 2);
    a1->f0x290_32 = v12;
    if (a1->f0x27f_8 == 1) {
        a1->f0x290_32 = v12 | 0x40;
    }
    if (a1->f0x283_8 != 1) {
        v13 = __clobbered_r9;
    } else {
        v14 = (struct s_141370470_36 *)a1->f0x18_64;
        if (v14 == NULL) {
            v15 = 0;
            v13 = __clobbered_r9;
            a1->f0x283_8 = v15;
        } else {
            if ((v14->f0xd0_32 & 0x7ff) != 18) {
                v16 = 0;
                v13 = __clobbered_r9;
            } else {
                v17 = (struct s_141370470_37 *)v14->f0x570_64;
                if (v17 == NULL) {
                    v16 = 0;
                    v13 = __clobbered_r9;
                } else {
                    v18 = v17->f0x0_32;
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 == 0x1ffff) {
                        v16 = 0;
                        v13 = __clobbered_r9;
                    } else {
                        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                        if (v20 == NULL) {
                            v16 = 0;
                            v13 = __clobbered_r9;
                        } else {
                            v21 = v20->f0x30_32;
                            v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                            v23 = ((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21);
                            v16 = (v20->f0x0_64 != 0) & (v23 == 0);
                            v13 = v21;
                        }
                    }
                }
            }
            a1->f0x283_8 = v16;
        }
    }
    v24 = (void *)v10->f0x348_64;
    if (v24 != NULL) {
        VCALL(v24, 11)(v24);
        v25 = (void *)v10->f0x348_64;
        if (v25 == NULL) {
            v13 = __clobbered_r9;
        } else {
            VCALL(v25, 11)(v25);
            v13 = __clobbered_r9;
        }
    }
    v26 = v10->f0x11ca_8;
    if ((v26 & 2) != 0 || v10->f0x11cd_8 != 0) {
        if ((v26 & 4) != 0) {
            v27 = (uint8_t)sub_14254b050(v10, v1);
        } else if (v10->f0x1058_8 == 5) {
            v27 = (uint8_t)sub_14254b050(v10, v1);
        } else {
            if (v10->f0x11cc_8 == 0) goto L_141370682;
            v27 = (uint8_t)sub_14254b050(v10, v1);
        }
        v28 = 0;
        goto L_b61;
    }
L_141370682:
    v29 = (void *)a1 + 648;
    if (v4 || ((v6 ^ 1) | ((v3->f0x173_8 & 4) == 0)) != 0) {
        v30 = a1->f0x198_32;
        v31 = (struct s_142c2b7f0_0 *)((uint64_t)v30 & 0x1ffff);
        if ((uint64_t)v31 != 0x1ffff) {
            v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
            if (v32 != NULL) {
                v33 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v31 << 2));
                if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                    v34 = v32->f0x30_32;
                    if ((v33 & v34) == v34) {
                        v35 = (void *)v32->f0x0_64;
                        if (v35 != NULL) {
                            v31 = (struct s_142c2b7f0_0 *)(uint64_t)((uint32_t)(uint64_t)v31 * v32->f0x8_32);
                            v36 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
                            if (v36 != NULL) {
                                v37 = (struct s_145224ba0_1 *)sub_141fda8e0(v36, v35 + (uint64_t)v31);
                                if (v37 != NULL) {
                                    sub_14013d820(local_c8, v37, 0);
                                    *(uint128_t *)&local_c8[112] = 0;
                                    if (a1->f0x283_8 == 1) {
                                        v38 = a1->f0x18_64 + 1392;
                                        sub_142c3c030(*(uint64_u *)v38);
                                        v39 = *(ptr_u *)v38;
                                        *(uint32_u *)&local_1d8[32] = 0;
                                        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_1d8[44] = 0xffffffff00000000;
                                        *(uint16_u *)&local_1d8[72] = 2;
                                        *(uint64_u *)&local_1d8[36] = 0xbf8000003f800000;
                                        *(uint64_u *)&local_1d8[56] = 0xffffffffffffffff;
                                        *(uint64_u *)&local_1d8[64] = 0;
                                        *(uint8_t *)&local_1d8[74] = *(uint8_t *)&local_1d8[74] & 0xfc;
                                        *(uint64_u *)&local_1d8[168] = 0;
                                        *(uint64_u *)&local_1d8[184] = 0;
                                        *(uint32_u *)&local_1d8[192] = 0;
                                        *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_1d8[208] = 0xffffffff;
                                        *(uint64_u *)&local_1d8[196] = 0xffffffffffffffff;
                                        *(uint64_u *)&local_1d8[212] = 0x3fffff;
                                        *(uint8_t *)&local_1d8[220] = 1;
                                        *(uint64_u *)&local_1d8[224] = 0;
                                        *(uint64_u *)&local_1d8[232] = 0xbf800000bf800000;
                                        *(uint64_u *)&local_1d8[240] = 0xff7fffff;
                                        *(uint64_u *)&local_1d8[248] = 0xbf8000003f800000;
                                        *(uint32_u *)&local_1d8[260] = 0;
                                        *(uint8_t *)&local_1d8[264] = 0;
                                        *(uint32_u *)&local_1d8[265] = 257;
                                        sub_142c3c040(v39, local_1d8);
                                        v40 = (uint64_t)local_1d8;
                                        v41 = (uint64_t)local_c8;
                                        v42 = a1->f0x384_32;
                                        v43 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x370_8;
                                        goto L_b50;
                                    }
                                    v44 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x370_8;
                                    v45 = a1->f0x384_32;
                                    local_1e8 = 0;
                                    v46 = (uint64_t)local_c8;
                                    v31 = v29;
                                    v47 = sub_142c2b7f0(v29, v46, v45, v44, local_1e8);
                                    goto L_b93;
                                }
                                v13 = __clobbered_r9;
                            }
                        }
                    }
                }
            }
        }
        if (a1->f0x283_8 != 1) {
            v48 = (v13 & 0xffffffffffffff00) | a1->f0x370_8;
            v49 = a1->f0x384_32;
            local_1e8 = 0;
            v50 = (uint64_t)a1 + 336;
            v47 = sub_142c2b7f0(v29, v50, v49, v48, local_1e8);
            goto L_b93;
        }
        v51 = a1->f0x18_64 + 1392;
        sub_142c3c030(*(uint64_u *)v51);
        v52 = *(ptr_u *)v51;
        *(uint32_u *)&local_1d8[32] = 0;
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d8[44] = 0xffffffff00000000;
        *(uint16_u *)&local_1d8[72] = 2;
        *(uint64_u *)&local_1d8[36] = 0xbf8000003f800000;
        *(uint64_u *)&local_1d8[56] = 0xffffffffffffffff;
        *(uint64_u *)&local_1d8[64] = 0;
        *(uint8_t *)&local_1d8[74] = 0;
        *(uint64_u *)&local_1d8[168] = 0;
        *(uint64_u *)&local_1d8[184] = 0;
        *(uint32_u *)&local_1d8[192] = 0;
        *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1d8[208] = 0xffffffff;
        *(uint64_u *)&local_1d8[196] = 0xffffffffffffffff;
        *(uint64_u *)&local_1d8[212] = 0x3fffff;
        *(uint8_t *)&local_1d8[220] = 1;
        *(uint64_u *)&local_1d8[224] = 0;
        *(uint64_u *)&local_1d8[232] = 0xbf800000bf800000;
        *(uint64_u *)&local_1d8[240] = 0xff7fffff;
        *(uint64_u *)&local_1d8[248] = 0xbf8000003f800000;
        *(uint8_t *)&local_1d8[264] = 0;
        *(uint32_u *)&local_1d8[260] = 0;
        *(uint32_u *)&local_1d8[265] = 257;
        sub_142c3c040(v52, local_1d8);
        v40 = (uint64_t)local_1d8;
        v41 = (uint64_t)a1 + 336;
        v42 = a1->f0x384_32;
        v43 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x370_8;
    L_b50:
        v47 = sub_142c2b7f0(v29, v41, v42, v43, v40);
        v53 = *(ptr_u *)(v40 + 184);
        v31 = (struct s_142c2b7f0_0 *)(uint64_t)(uint32_t)v47;
        if (v53 != NULL) {
            sub_1452e2b10(v53, *(uint16_u *)&local_1d8[176]);
        }
        *(uint64_u *)&local_1d8[184] = 0;
        v54 = *(ptr_u *)&local_1d8[168];
        if (v54 != NULL) {
            sub_1452e2b10(v54, *(uint16_u *)&local_1d8[160]);
        }
    L_b93:
        if ((uint8_t)v47 == 0) {
            v27 = 0;
            v28 = 0;
        } else {
            a1->f0x283_8 = 0;
            v28 = 1;
            v27 = 0;
        }
    } else {
        *(uint128_t *)local_1d8 = *(uint128_t *)((void *)v7 + 80);
        sub_141814b40(local_c8, local_1d8);
        *(uint128_t *)&local_c8[112] = 0;
        if (a1->f0x283_8 != 1) {
            v28 = (uint8_t)sub_142c2b7f0(v29, local_c8, a1->f0x384_32, a1->f0x370_8, 0);
            v27 = 0;
        } else {
            v55 = a1->f0x18_64 + 1392;
            sub_142c3c030(*(uint64_u *)v55);
            v56 = *(ptr_u *)v55;
            *(uint32_u *)&local_1d8[32] = 0;
            *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1d8[44] = 0xffffffff00000000;
            *(uint16_u *)&local_1d8[72] = 2;
            *(uint64_u *)&local_1d8[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_1d8[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_1d8[64] = 0;
            *(uint8_t *)&local_1d8[74] = *(uint8_t *)&local_1d8[74] & 0xfc;
            *(uint64_u *)&local_1d8[168] = 0;
            *(uint64_u *)&local_1d8[184] = 0;
            *(uint32_u *)&local_1d8[192] = 0;
            *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1d8[208] = 0xffffffff;
            *(uint64_u *)&local_1d8[196] = 0xffffffffffffffff;
            *(uint64_u *)&local_1d8[212] = 0x3fffff;
            *(uint8_t *)&local_1d8[220] = 1;
            *(uint64_u *)&local_1d8[224] = 0;
            *(uint64_u *)&local_1d8[232] = 0xbf800000bf800000;
            *(uint64_u *)&local_1d8[240] = 0xff7fffff;
            *(uint64_u *)&local_1d8[248] = 0xbf8000003f800000;
            *(uint8_t *)&local_1d8[264] = 0;
            *(uint32_u *)&local_1d8[260] = 0;
            *(uint32_u *)&local_1d8[265] = 257;
            sub_142c3c040(v56, local_1d8);
            v57 = sub_142c2b7f0(v29, local_c8, a1->f0x384_32, a1->f0x370_8, local_1d8);
            a1->f0x283_8 = 0;
            v28 = v57;
            v58 = *(ptr_u *)&local_1d8[184];
            if (v58 != NULL) {
                sub_1452e2b10(v58, *(uint16_u *)&local_1d8[176]);
            }
            *(uint64_u *)&local_1d8[184] = 0;
            v59 = *(ptr_u *)&local_1d8[168];
            if (v59 == NULL) {
                v27 = 0;
            } else {
                sub_1452e2b10(v59, *(uint16_u *)&local_1d8[160]);
                v27 = 0;
            }
        }
    }
L_b61:
    v60 = (void *)v10->f0x348_64;
    if (v60 != NULL) {
        VCALL(v60, 11)(v60);
    }
    v10->f0x11cc_8 = 0;
    v61 = (void *)v10->f0x348_64;
    if (v61 != NULL) {
        VCALL(v61, 11)(v61);
    }
    v10->f0x11cd_8 = 0;
    if ((v27 | v28) != 1) {
        return;
    }
    a1->f0x370_8 = 0;
    v62 = a1->f0x1e0_32;
    if (((v6 ^ 1) | (((uint8_t)v62 & 0x40) == 0)) == 0 && v7->f0x14_8 == 1) {
        a1->f0x1e0_32 = v62 & 0xffffffbf;
        a1->f0x372_8 = 1;
    }
    v63 = v1->f0x9c_32;
    if ((v28 & (uint8_t)sub_1452cd3a0(v63)) == 1) {
        v64 = (struct s_14532e230_0 *)sub_144f013e0(v63);
        if (v64 != NULL) {
            v65 = (struct s_141370470_40 *)sub_14532e230(v64);
            if (v65 != NULL && v65->f0x1250_32 == 38) {
                sub_142cfd820(v65->f0xfe8_64);
            }
        }
    }
    if (v6 != 0) {
        *(uint8_t *)((void *)v7 + (int32_t)a1->f0x384_32 + 48) = 1;
    }
    v66 = (struct s_141370470_41 *)sub_1451cada0(v1->f0x9c_32);
    if ((uint8_t)sub_1405fdc00(v66->f0x1420_64) == 0) {
        a1->f0x384_64 = 0;
    } else {
        v67 = a1->f0x384_32;
        v68 = (void *)v66 + 5136;
        v69 = 1 - v67;
        v70 = (struct s_141370470_42 *)sub_1452ce3c0(v68, v67);
        v71 = (struct s_141370470_43 *)sub_1452ce3c0(v68, v69);
        if (((v71 == NULL) | (v70 == NULL)) == 0) {
            if ((uint8_t)sub_1401eadd0(v71) != 0) {
                if (v71->f0x1058_8 != 5 && (v71->f0x11ca_8 & 4) == 0 && v71->f0x11cc_8 == 0) goto L_b89;
                v72 = (void *)v71->f0x348_64;
                if (v72 != NULL) {
                    VCALL(v72, 11)(v72);
                    v73 = (void *)v71->f0x348_64;
                    if (v73 != NULL) {
                        VCALL(v73, 11)(v73);
                    }
                }
                if ((v71->f0x11ca_8 & 2) == 0 && v71->f0x11cd_8 == 0) goto L_b89;
            }
            a1->f0x388_32 = v69;
            a1->f0x384_32 = v69;
            v70->f0x11ce_8 = v70->f0x11ce_8 & 0xef;
            v71->f0x11ce_8 = v71->f0x11ce_8 | 0x10;
        }
    }
L_b89:
    sub_140c4c6d0(v1);
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        sub_14197c930(v1, v10);
    }
    return;
}
