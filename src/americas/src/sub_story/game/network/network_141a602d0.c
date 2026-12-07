#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

uint64_t sub_141a602d0(struct s_141a602d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v6, v8, v9, v10, v12, v17, v18, v20, v28, v31, v34, v35, v36, v37, v38, v41, v46,
        v50, v55, v56, v62, v67, v71;
    struct s_141a602d0_33 *v2;
    uint32_t v4, v5, v11, v16, v24, v27, v30, v33, v40, v43, v44, v49, v52, v53, v57, v58, v60, v64, v65,
        v69, v70, v73, v74;
    int32_t v7;
    int64_t v13, v14, v15;
    uint8_t v19, v72;
    void *v21, *v22, *v26, *v29, *v32, *v42, *v45, *v47, *v51, *v54, *v59;
    uint16_t v23, v25;
    v256_t v39, v48;
    struct s_141a602d0_34 *v61;
    struct s_1414ddc10_0 *v63;
    struct s_141a602d0_35 *v66;
    struct s_1414ddc10_0 *v68;
    uint8_t local_198[16];
    uint8_t local_184[12];
    uint8_t local_178[112];
    uint8_t local_108[120];

    *(uint64_u *)&a1->f0x98_32 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 160) = 0xffffffff003fffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0x105_8 = a1->f0x105_8 & 0xef;
    a1->f0x34_32 = 2;
    a1->f0x39_8 = 255;
    a1->f0x80_32 = 0x3fffff;
    a1->f0x8c_32 = 0;
    v1 = a1->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    v2 = *(ptr_u *)(a1->f0x20_64 + 80);
    v3 = v2->f0x20_64;
    v4 = v2->f0x28_32;
    v5 = v2->f0x104_32;
    if (v5 == 0) {
        v6 = v2->f0x30_32;
    } else {
        v7 = a1->f0x13c_32;
        if (v7 > -1) {
            v8 = (uint32_t)v7;
        } else {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            v11 = (uint32_t)v10 & 0x7fff;
            a1->f0x13c_32 = v11;
            v8 = v11;
        }
        if (v5 != 1) {
            sub_144e523e0(local_108, v8);
            v12 = *(uint64_u *)local_108;
            v13 = ((uint32_t)(v12 >> 32) + (uint32_t)v12 * 0x5cdcfaa7) & 0x7fffffff;
            v14 = (int32_t)v2->f0x104_32;
            v15 = v13 / v14;
            if ((int32_t)v15 != v15) __trap("de");
            v6 = *(uint32_u *)(v2->f0x108_64 + ((uint64_t)(uint32_t)(v13 % v14) << 2));
        } else {
            v6 = *(uint32_u *)v2->f0x108_64;
        }
    }
    *(ptr_u *)&local_184[4] = (void *)a1 + 128;
    if (v3 == 0) {
        if (v4 == 0) {
            if ((uint32_t)v6 != 0) {
                if (a2 != 0) {
                    v16 = v2->f0x34_32;
                    if (v16 != 0) {
                        a1->f0x104_8 = a1->f0x104_8 | 0x80;
                        v6 = v16;
                    }
                }
                if ((int32_t)a1->f0x13c_32 <= -1) {
                    v17 = *(uint64_u *)&g_146df5b88;
                    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    *(uint64_u *)&g_146df5b88 = v18;
                    a1->f0x13c_32 = (uint32_t)v18 & 0x7fff;
                }
                a1->f0x34_32 = 1;
                v19 = (uint8_t)sub_1407957a0(v6);
                a1->f0x39_8 = v19;
                if (v19 == 255) goto L_b18;
                v20 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)v19 * 72;
                v21 = (void *)(v20 + 32);
                v22 = (void *)(v20 + 40);
                v23 = *(uint16_u *)v22;
                if (v23 == 0) {
                    v24 = v23;
                    v25 = v23;
                } else {
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                    v27 = a1->f0x8c_32;
                    if (v27 != 0) {
                        memcpy(v26, a1->f0x90_64, (uint64_t)v27 << 2);
                    }
                    v28 = a1->f0x90_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    a1->f0x90_64 = (uint64_t)v26;
                    a1->f0x88_32 = v23;
                    v24 = *(uint16_u *)v22;
                    v25 = v24;
                }
                a1->f0x144_32 = 0;
                if (a1->f0x140_32 < v24) {
                    v29 = (void *)sub_144d9c140(4, (uint64_t)((uint32_t)v25 << 3) * 9);
                    v30 = a1->f0x144_32;
                    if (v30 != 0) {
                        memcpy(v29, a1->f0x148_64, ((uint64_t)v30 << 3) + ((uint64_t)v30 << 6));
                    }
                    v31 = a1->f0x148_64;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                    a1->f0x148_64 = (uint64_t)v29;
                    a1->f0x140_32 = v24;
                    v24 = *(uint16_u *)v22;
                    v25 = v24;
                }
                a1->f0x154_32 = 0;
                if (a1->f0x150_32 < v24) {
                    v32 = (void *)sub_144d9c140(4, (uint32_t)v25 << 2);
                    v33 = a1->f0x154_32;
                    if (v33 != 0) {
                        memcpy(v32, a1->f0x158_64, (uint64_t)v33 << 2);
                    }
                    v34 = a1->f0x158_64;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                    a1->f0x158_64 = (uint64_t)v32;
                    a1->f0x150_32 = v24;
                    v25 = *(uint16_u *)v22;
                }
                if (v25 != 0) {
                    *(v256_u *)&local_178[80] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                    v35 = 8;
                    v36 = 0;
                    do {
                        v37 = *(uint64_u *)v21 + v35;
                        v38 = *(uint64_u *)(v37 - 8);
                        *(uint32_u *)local_198 = 0x3fffff;
                        sub_1400bf810(v38, local_198, 0);
                        if (*(uint32_u *)v37 != 0) {
                            v39 = *(v256_u *)&local_178[80];
                            *(uint32_u *)local_184 = 0x3fffff;
                            *(v256_u *)local_178 = v39;
                            *(v256_u *)&local_178[32] = v39;
                            *(uint64_u *)&local_178[64] = 0xffffffff00000000;
                            sub_145155ab0(local_108);
                            if ((uint8_t)sub_143118cf0(*(uint32_u *)v37, a1->f0x13c_32 + (uint32_t)v36, local_178, local_184, local_108) != 0) {
                                *(uint32_u *)local_198 = *(uint32_u *)local_184;
                                v40 = a1->f0x144_32;
                                if (v40 != a1->f0x140_32) {
                                    v41 = v40;
                                    v42 = (void *)a1->f0x148_64;
                                } else {
                                    v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                                    v42 = (void *)sub_144d9c140(4, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 6));
                                    v44 = a1->f0x144_32;
                                    if (v44 != 0) {
                                        v45 = (void *)a1->f0x148_64;
                                        *(ptr_u *)&local_198[8] = v42;
                                        memcpy(v42, v45, ((uint64_t)v44 << 3) + ((uint64_t)v44 << 6));
                                        v42 = *(ptr_u *)&local_198[8];
                                    }
                                    v46 = a1->f0x148_64;
                                    if (v46 != 0) {
                                        *(ptr_u *)&local_198[8] = v42;
                                        sub_144d9c130(v46);
                                        v42 = *(ptr_u *)&local_198[8];
                                    }
                                    a1->f0x148_64 = (uint64_t)v42;
                                    a1->f0x140_32 = v43;
                                    v41 = a1->f0x144_32;
                                }
                                a1->f0x144_32 = v41 + 1;
                                v47 = v42 + (uint64_t)(uint32_t)v41 * 72;
                                *(uint64_u *)(v47 + 64) = *(uint64_u *)&local_178[64];
                                v48 = *(v256_u *)local_178;
                                *(v256_u *)(v47 + 32) = *(v256_u *)&local_178[32];
                                *(v256_u *)v47 = v48;
                                v49 = a1->f0x154_32;
                                if (v49 != a1->f0x150_32) {
                                    v50 = v49;
                                    v51 = (void *)a1->f0x158_64;
                                } else {
                                    v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                                    v51 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
                                    v53 = a1->f0x154_32;
                                    if (v53 != 0) {
                                        v54 = (void *)a1->f0x158_64;
                                        *(ptr_u *)&local_198[8] = v51;
                                        memcpy(v51, v54, (uint64_t)v53 << 2);
                                        v51 = *(ptr_u *)&local_198[8];
                                    }
                                    v55 = a1->f0x158_64;
                                    if (v55 != 0) {
                                        *(ptr_u *)&local_198[8] = v51;
                                        sub_144d9c130(v55);
                                        v51 = *(ptr_u *)&local_198[8];
                                    }
                                    a1->f0x158_64 = (uint64_t)v51;
                                    a1->f0x150_32 = v52;
                                    v50 = a1->f0x154_32;
                                }
                                a1->f0x154_32 = v50 + 1;
                                *(uint32_u *)(v51 + ((uint64_t)(uint32_t)v50 << 2)) = *(uint32_u *)&local_108[72];
                            }
                            *(uint32_u *)&local_108[108] = 0;
                            v56 = *(uint64_u *)&local_108[112];
                            if (v56 != 0) {
                                sub_144d9c130(v56);
                            }
                            *(uint32_u *)&local_108[104] = 0;
                            *(uint64_u *)&local_108[112] = 0;
                            sub_145224170(*(uint64_u *)&local_108[88]);
                        }
                        v57 = *(uint32_u *)local_198;
                        if ((~v57 & 0x3fffff) == 0) goto continue_b73;
                        v58 = a1->f0x8c_32;
                        v59 = (void *)a1->f0x90_64;
                        a1->f0x8c_32 = v58 + 1;
                        if (v59 == NULL) {
                            v60 = v57;
                        } else {
                            *(uint32_u *)(v59 + ((uint64_t)v58 << 2)) = 0x3fffff;
                            v60 = *(uint32_u *)local_198;
                        }
                        *(uint32_u *)(v59 + ((uint64_t)v58 << 2)) = v60;
                    continue_b73:
                        v36 = v36 + 1;
                        v35 = v35 + 40;
                    } while (v36 < *(uint16_u *)v22);
                }
            }
        } else {
            v61 = *(ptr_u *)&g_14a9ec8e0;
            v62 = sub_1452afef0(v61, 2, v4);
            if ((int32_t)v62 >= 0) {
                v63 = *(ptr_u *)(v61->f0x90_64 + ((uint64_t)(uint32_t)v62 << 3));
                sub_1407cdb40(local_108);
                *(uint8_t *)&local_108[117] = 1;
                *(v256_u *)local_178 = v256(0, 0, 0, 0);
                sub_1406b6070(v63, local_198, local_178, local_108);
                v64 = *(uint32_u *)local_198;
                a1->f0x80_32 = v64;
                a1->f0x98_32 = v62;
                a1->f0x9c_32 = (uint32_t)sub_140950110((uint32_t)v62, v64, local_198, 0);
            }
        }
    } else {
        sub_1400bf810(v3, (void *)a1 + 128, 0);
    }
    if (a1->f0x34_32 == 2) {
        v65 = v2->f0x2c_32;
        if (v65 != 0) {
            v66 = *(ptr_u *)&g_14a9ec8e0;
            v67 = sub_1452afef0(v66, 2, v65);
            if ((int32_t)v67 >= 0) {
                v68 = *(ptr_u *)(v66->f0x90_64 + ((uint64_t)(uint32_t)v67 << 3));
                sub_1407cdb40(local_108);
                *(uint8_t *)&local_108[117] = 1;
                *(v256_u *)local_178 = v256(0, 0, 0, 0);
                sub_1406b6070(v68, local_198, local_178, local_108);
                v69 = *(uint32_u *)local_198;
                a1->f0xa0_32 = v69;
                a1->f0xa4_32 = v67;
                a1->f0xa8_32 = (uint32_t)sub_140950110((uint32_t)v67, v69, local_198, 0);
            }
        }
    }
L_b18:
    v70 = a1->f0x30_32;
    if (v70 == 0) {
        ((void (*)(FD_ANYARGS))sub_1407e2850)(a1,   &v71);
        return v71;
    }
    if (v70 != a1->f0x34_32) {
        return v70;
    }
    if (v70 == 1) {
        v72 = a1->f0x38_8;
        v71 = ((uint64_t)v70 & 0xffffffffffffff00) | v72;
        if (v72 != 255 && v72 == a1->f0x39_8) {
            return v71;
        }
    } else {
        if (v70 != 2) {
            return v70;
        }
        v73 = a1->f0x3c_32 & 0x3fffff;
        if (v73 != 0x3fffff) {
            v74 = *(uint32_u *)*(uint64_u *)&local_184[4] & 0x3fffff;
            if (v73 == v74) {
                return v74;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_1407e2850)(a1,   &v71);
    return v71;
}
