#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412a9930.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2beb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f669d0.h"
#include "americas/src/sub_story/game/audio/audio_140fc54c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_141f66140.h"
#include "americas/src/sub_story/game/task/ai_141f66180.h"
#include "americas/src/sub_story/game/task/ai_141f661c0.h"
#include "americas/src/sub_story/game/task/ai_141f66200.h"
#include "americas/src/sub_story/game/task/ai_141f66230.h"
#include "americas/src/sub_story/game/task/ai_141f66260.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43000.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_1451d6b50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1412a9930(struct s_1412a9930_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v24, v26, v30, v35, v38, v39,
        v41, v45, v48, v49, v52, v55, v56, v58, v59, v60, v61, v62, v66, v68, v71, v72, v78, v80, v82,
        v92;
    uint64_t v2, v3, v5, v6, v8, v9, v21, v25, v27, v28, v29, v31, v32, v36, v40, v42, v43, v46, v50,
        v53, v57, v63, v65, v67, v69, v73, v79, v81, v84, v85, v86, v89, v90;
    uint8_t v7, v34, v51, v74, v75, v77, v87, v93;
    void *v19, *v23, *v37, *v47, *v54, *v64, *v70, *v83;
    struct s_1412a9930_33 *v33;
    struct s_1412a9930_32 *v44;
    struct s_1412a9930_36 *v76;
    struct s_1412a9930_38 *v88;
    bool v91;
    uint8_t local_10d8[78];
    uint8_t local_108a[4];
    uint8_t local_1086[6];
    uint8_t local_1080[16];
    uint64_t local_1070;
    uint8_t local_1068[24];
    uint8_t local_1050[8];
    uint8_t local_1048[2048];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    __chkstk();
    v1 = a1->f0x304_32;
    *(uint8_t *)&local_108a[2] = a2;
    *(uint8_t *)&local_108a[1] = a3;
    *(uint8_t *)local_1086 = 0;
    *(uint8_t *)local_108a = 1;
    v2 = a1->f0x8_64;
    *(uint32_u *)&local_1080[8] = v1;
    *(uint8_t *)&local_1086[1] = v1 == 0;
    v3 = v2 & 0xfffffffffffffff0;
    *(uint64_u *)local_1080 = v3;
    *(uint64_u *)&local_1068[16] = v3;
    v4 = *(uint32_u *)(v3 + 156);
    *(uint8_t *)&local_108a[3] = *(uint8_t *)(v3 + 48);
    local_1070 = sub_144e34680(v4);
    *(uint64_u *)local_848 = 256;
    *(uint64_u *)local_1050 = 256;
    a1->f0x4e9_8 = a1->f0x4e9_8 & 0x6f;
    a1->f0x48c_32 = 0;
    if ((uint8_t)sub_143d43000(a1, local_848, local_108a, local_1086) == 0) {
        v5 = 0;
    } else {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 8;
        v5 = (rbp & 0xffffffffffffff00) | 1;
    }
    v6 = sub_1451d6b50(a1, &local_1070, local_1050);
    if ((uint8_t)v6 != 0) {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 4;
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    v7 = a1->f0x4e9_8;
    v8 = (v6 & 0xffffffffffffff00) | v7;
    if ((v7 & 0x10) != 0) {
        *(ptr_u *)local_1068 = local_1080;
        *(ptr_u *)&local_1068[8] = a1;
        if ((a1->f0x3d4_32 | a1->f0x3d0_32) != 0 || (a1->f0x3dc_32 | a1->f0x3d8_32) != 0 || (a1->f0x3e4_32 | a1->f0x3e0_32) != 0 || (a1->f0x3ec_32 | a1->f0x3e8_32) != 0 || (a1->f0x3f4_32 | a1->f0x3f0_32) != 0 || (a1->f0x3fc_32 | a1->f0x3f8_32) != 0 || (a1->f0x404_32 | a1->f0x400_32) != 0 || (a1->f0x40c_32 | a1->f0x408_32) != 0 || (a1->f0x414_32 | a1->f0x410_32) != 0 || (a1->f0x41c_32 | a1->f0x418_32) != 0 || (a1->f0x424_32 | a1->f0x420_32) != 0 || (a1->f0x42c_32 | a1->f0x428_32) != 0 || (a1->f0x434_32 | a1->f0x430_32) != 0 || (a1->f0x43c_32 | a1->f0x438_32) != 0 || (a1->f0x444_32 | a1->f0x440_32) != 0 || (a1->f0x44c_32 | a1->f0x448_32) != 0 || a1->f0x450_32 != 0) {
            v9 = 0;
            do {
                v10 = *(uint32_u *)((void *)a1 + (v9 << 2) + 976);
                if (v10 == 0) goto continue_b11;
                v11 = (uint32_t)v9 << 5;
                v8 = clz32(v10);
                v12 = v10;
                do {
                    v13 = v11 - (uint32_t)v8 + 31;
                    sub_143d43500(local_1068, v13);
                    v14 = v12 & ~((uint32_t)1 << (v13 & 0x1f));
                    v8 = clz32(v14);
                    v12 = v14;
                } while (v12 != 0);
            continue_b11:
                v9 = v9 + 1;
            } while (v9 != 33);
            v8 = (v8 & 0xffffffffffffff00) | a1->f0x4e9_8;
            v5 = (uint32_t)v5;
        }
        a1->f0x4e9_8 = (uint8_t)v8 & 0xef;
    }
    if ((uint8_t)sub_143d43000(a1, local_848, local_108a, local_1086) != 0) {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 8;
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)local_1086 == 0) {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 0x40;
    }
    v15 = a1->f0x304_32;
    v16 = *(uint32_u *)&local_1050[4] + v15;
    if (a1->f0x300_32 >= v16) {
        v17 = v16;
        v18 = v15;
    } else {
        v19 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v20 = a1->f0x304_32;
        if (v20 != 0) {
            memcpy(v19, a1->f0x308_64, (uint64_t)v20 << 3);
        }
        v21 = a1->f0x308_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x308_64 = (uint64_t)v19;
        a1->f0x300_32 = v16;
        v22 = a1->f0x304_32;
        v17 = *(uint32_u *)&local_1050[4] + v22;
        v18 = v22;
    }
    if (a1->f0x278_32 < v17) {
        v23 = (void *)sub_144d9c140(1, v17);
        v24 = a1->f0x27c_32;
        if (v24 != 0) {
            memcpy(v23, a1->f0x280_64, v24);
        }
        v25 = a1->f0x280_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        a1->f0x280_64 = (uint64_t)v23;
        a1->f0x278_32 = v17;
        v18 = a1->f0x304_32;
    }
    *(uint32_u *)&local_1086[2] = v5;
    if (v18 == 0) {
        a1->f0x304_32 = 0;
        v26 = *(uint32_u *)&local_1050[4];
        if (v26 == 0) goto L_b79;
        v27 = (uint64_t)v26 << 3;
        if (a1->f0x300_32 < v26) {
            v28 = a1->f0x308_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a1->f0x308_64 = 0;
            a1->f0x300_32 = 0;
            v29 = sub_144d9c140(8, v27);
            a1->f0x308_64 = v29;
            if (v29 == 0) {
                __trap("bp");
            }
            a1->f0x300_32 = v26;
        }
        memcpy(a1->f0x308_64, local_1048, v27);
        a1->f0x304_32 = v26;
        v30 = *(uint32_u *)&local_1050[4];
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 3;
            v32 = 0;
            do {
                v33 = *(ptr_u *)(local_10d8 + v32 + 144);
                a1->f0x260_32 = a1->f0x260_32 | v33->f0x58_32;
                a1->f0x264_32 = a1->f0x264_32 | v33->f0x5c_32;
                a1->f0x268_32 = a1->f0x268_32 | v33->f0x60_32;
                a1->f0x26c_32 = a1->f0x26c_32 | v33->f0x64_32;
                a1->f0x270_32 = a1->f0x270_32 | v33->f0x68_32;
                v34 = v33->f0x58_8;
                v35 = a1->f0x27c_32;
                if (v35 != a1->f0x278_32) {
                    v36 = v35;
                    v37 = (void *)a1->f0x280_64;
                } else {
                    v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                    v37 = (void *)sub_144d9c140(1, v38);
                    v39 = a1->f0x27c_32;
                    if (v39 != 0) {
                        memcpy(v37, a1->f0x280_64, v39);
                    }
                    v40 = a1->f0x280_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x280_64 = (uint64_t)v37;
                    a1->f0x278_32 = v38;
                    v36 = a1->f0x27c_32;
                }
                v32 = v32 + 8;
                a1->f0x27c_32 = v36 + 1;
                *(uint8_t *)(v37 + (uint32_t)v36) = v34;
            } while (v31 != v32);
            v5 = 1;
        }
    } else {
        v41 = *(uint32_u *)&local_1050[4];
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 3;
            v43 = 0;
            do {
                v44 = *(ptr_u *)(local_10d8 + v43 + 144);
                v45 = a1->f0x304_32;
                if (v45 != a1->f0x300_32) {
                    v46 = v45;
                    v47 = (void *)a1->f0x308_64;
                } else {
                    v48 = (v45 < 2 ? 1 : v45 >> 1) + v45;
                    v47 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                    v49 = a1->f0x304_32;
                    if (v49 != 0) {
                        memcpy(v47, a1->f0x308_64, (uint64_t)v49 << 3);
                    }
                    v50 = a1->f0x308_64;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    a1->f0x308_64 = (uint64_t)v47;
                    a1->f0x300_32 = v48;
                    v46 = a1->f0x304_32;
                }
                a1->f0x304_32 = v46 + 1;
                *(ptr_u *)(v47 + ((uint64_t)(uint32_t)v46 << 3)) = v44;
                a1->f0x260_32 = a1->f0x260_32 | v44->f0x58_32;
                a1->f0x264_32 = a1->f0x264_32 | v44->f0x5c_32;
                a1->f0x268_32 = a1->f0x268_32 | v44->f0x60_32;
                a1->f0x26c_32 = a1->f0x26c_32 | v44->f0x64_32;
                a1->f0x270_32 = a1->f0x270_32 | v44->f0x68_32;
                v51 = v44->f0x58_8;
                v52 = a1->f0x27c_32;
                if (v52 != a1->f0x278_32) {
                    v53 = v52;
                    v54 = (void *)a1->f0x280_64;
                } else {
                    v55 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                    v54 = (void *)sub_144d9c140(1, v55);
                    v56 = a1->f0x27c_32;
                    if (v56 != 0) {
                        memcpy(v54, a1->f0x280_64, v56);
                    }
                    v57 = a1->f0x280_64;
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    a1->f0x280_64 = (uint64_t)v54;
                    a1->f0x278_32 = v55;
                    v53 = a1->f0x27c_32;
                }
                v43 = v43 + 8;
                a1->f0x27c_32 = v53 + 1;
                *(uint8_t *)(v54 + (uint32_t)v53) = v51;
            } while (v42 != v43);
            v5 = 1;
        }
    }
    v58 = a1->f0x304_32;
    if (v58 != 0) {
        v59 = *(uint32_u *)&g_1492e32e8;
        if (v59 != 0) {
            v60 = 1;
            v61 = v59;
            v62 = v58;
            v63 = 0;
            do {
                if (v60 != 0) {
                    v64 = (void *)a1->f0x308_64;
                    *(uint32_u *)&local_1080[12] = v62;
                    v65 = v61 + (v61 == 0);
                    v66 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v64 + (v63 << 3)) + 16) + 12);
                    v67 = 0;
                    for (;;) {
                        sub_140019da0(v66, local_1068);
                        if (*(uint32_u *)local_1068 == *(uint32_u *)(g_1492e32ec + (v67 << 2))) break;
                        v67 = v67 + 1;
                        if (v65 == v67) {
                            v60 = v61;
                            v62 = *(uint32_u *)&local_1080[12];
                            v61 = v60;
                            v5 = v66;
                            goto continue_b78;
                        }
                    }
                    a1->f0x4e9_8 = a1->f0x4e9_8 | 0x80;
                    v68 = a1->f0x48c_32;
                    if (v68 != a1->f0x488_32) {
                        v69 = v68;
                        v70 = (void *)a1->f0x490_64;
                        v61 = v61;
                    } else {
                        v71 = (v68 < 2 ? 1 : v68 >> 1) + v68;
                        v70 = (void *)sub_144d9c140(4, (uint64_t)v71 << 2);
                        v72 = a1->f0x48c_32;
                        if (v72 != 0) {
                            memcpy(v70, a1->f0x490_64, (uint64_t)v72 << 2);
                        }
                        v73 = a1->f0x490_64;
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                        a1->f0x490_64 = (uint64_t)v70;
                        a1->f0x488_32 = v71;
                        v69 = a1->f0x48c_32;
                        v61 = *(uint32_u *)&g_1492e32e8;
                    }
                    a1->f0x48c_32 = v69 + 1;
                    *(uint32_u *)(v70 + ((uint64_t)(uint32_t)v69 << 2)) = v63;
                    v62 = a1->f0x304_32;
                    v60 = v61;
                    v5 = v66;
                }
            continue_b78:
                v63 = v63 + 1;
            } while (v63 < v62);
        }
    }
L_b79:
    v74 = *(uint8_t *)&local_108a[2];
    v75 = v74;
    if (v74 == 0) {
        v76 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
        v77 = *(uint32_u *)&local_1086[2];
        if (v76 == NULL) {
            v76 = (struct s_1412a9930_36 *)sub_144f97130(4136);
            if (v76 != NULL) {
                memset((void *)v76 + 4, 0, 4132);
                v76->f0x0_32 = 256;
                v76->f0x808_32 = 256;
                *(uint128_u *)&v76->f0x1010_32 = 0;
            }
            a1->f0x2a0_64 = (uint64_t)v76;
        } else if ((void *)local_848 == v76) goto L_b91;
        v76->f0x4_32 = 0;
        v78 = *(uint32_u *)&local_848[4];
        if (v78 != 0) {
            v79 = (uint64_t)v78 << 3;
            if (v76->f0x0_32 < v78) {
                v76->f0x0_32 = v78;
            }
            memcpy((void *)v76 + 8, local_840, v79);
            v76->f0x4_32 = v78;
            v76 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
        }
    L_b91:
        if ((void *)local_1050 != &v76->f0x808_32) {
            v76->f0x80c_32 = 0;
            v80 = *(uint32_u *)&local_1050[4];
            if (v80 != 0) {
                v81 = (uint64_t)v80 << 3;
                if (v76->f0x808_32 < v80) {
                    v76->f0x808_32 = v80;
                }
                memcpy((void *)v76 + 2064, local_1048, v81);
                v76->f0x80c_32 = v80;
                v76 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
            }
        }
        if ((uint64_t)a1 + 680 != (uint64_t)&v76->f0x1010_32) {
            v76->f0x1014_32 = 0;
            v82 = a1->f0x2ac_32;
            if (v82 != 0) {
                v83 = (void *)a1->f0x2b0_64;
                v84 = (uint64_t)v82 << 3;
                if (v76->f0x1010_32 < v82) {
                    v85 = v76->f0x1018_64;
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                    }
                    v76->f0x1018_64 = 0;
                    v76->f0x1010_32 = 0;
                    v86 = sub_144d9c140(4, v84);
                    v76->f0x1018_64 = v86;
                    if (v86 == 0) {
                        __trap("bp");
                    }
                    v76->f0x1010_32 = v82;
                }
                memcpy(v76->f0x1018_64, v83, v84);
                v76->f0x1014_32 = v82;
                v76 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
                v77 = *(uint32_u *)&local_1086[2];
                v75 = *(uint8_t *)&local_108a[2];
            }
        }
        v76->f0x1020_8 = *(uint8_t *)local_108a;
        v76->f0x1022_8 = *(uint8_t *)&local_1086[1];
        v87 = *(uint8_t *)&local_108a[1];
        v76->f0x1023_8 = v77;
        v76->f0x1024_8 = v87;
        v76->f0x1025_8 = a1->f0x4ef_8;
        v76->f0x1021_8 = 3;
        if (*(uint8_t *)&local_108a[3] != 2) {
            v88 = *(ptr_u *)local_1080;
            if (v88 == NULL || v88->f0x30_8 != 4) {
                return;
            }
            v89 = sub_140f66a30(v88->f0x9c_32);
            if (v89 == 0) {
                return;
            }
            sub_141f66260(v89);
            sub_141f66230(v89);
            sub_141f66200(v89);
            return;
        }
        v90 = sub_144e68150(*(uint32_u *)(*(uint64_u *)&local_1068[16] + 156));
        if (v90 != 0) {
            sub_141f661c0(v90);
            sub_141f66180(v90);
            ((void (*)(FD_ANYARGS))sub_141f66140)(v90,   &v90);
        }
    } else {
        v91 = *(uint32_u *)&local_1080[8] == 0;
        sub_140fc5520(a1, local_1050, v91, a1->f0x4ef_8);
        sub_140d2bf10(a1, local_1050, *(uint64_u *)local_1080, (void *)a1 + 680);
        v92 = *(uint32_u *)&local_1086[2];
        ((void (*)(FD_ANYARGS))sub_14122bec0)(a1, local_1050, local_848, *(uint64_u *)local_1080, local_1070, *(uint8_t *)local_108a, v91, (uint8_t)v92, *(uint8_t *)&local_108a[1],   &v90);
        v77 = v92;
    }
    if (((v77 ^ 1) | (*(uint8_t *)&local_108a[3] != 2)) == 0) {
        v93 = a1->f0x4e9_8;
        a1->f0x4e9_8 = (v93 & 0x9f) | ((uint8_t)(((v90 & 0xffffffffffffff00) | v93) << 3) & 0x40) | 0x20;
    }
    if (v75 == 0) {
        return;
    }
    sub_140d2bfe0(a1);
    return;
}
