#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141011fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/network/network_1414e6b70.h"
#include "americas/src/sub_story/game/network/network_141669750.h"
#include "americas/src/sub_story/game/renderer/renderer_1418199c0.h"
#include "americas/src/sub_story/game/camera/camera_141fe5780.h"
#include "americas/src/sub_story/game/streaming/streaming_142012d80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463951d0::vf4(struct s_141011fb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v3, v10, v12, v13, v14, v18, v21, v26, v33, v34, v35, v37, v60;
    uint64_t v2, v5, v6, v8, v11, v15, v19, v24, v25, v31, v32, v38, v39, v56, v57, v58, v61, v62;
    void *v4, *v7, *v22, *v23, *v29, *v30, *v36, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v59, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78;
    struct s_141011fb0_33 *v9;
    uint128_t v16;
    struct s_141011fb0_36 *v17;
    struct s_141011fb0_38 *v20;
    struct s_141011fb0_39 *v27;
    int32_t v28;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint8_t local_178[67];
    uint8_t local_130[24];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a2->f0xe8_32 & 0x380000;
    local_1e8 = a4;
    if (v1 == 0x180000 && (this->f0x28_8 & 0x10) != 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_1404dd470(a2->f0x9c_32)));
    if (v2 == 0) {
        return v2;
    }
    this->sub_142ebd830(&local_1cc);
    v3 = local_1cc;
    v4 = (void *)(v2 + 400);
    v5 = sub_142ebd860(((struct class_146396d00 *)(v4)), v3);
    if (a5 == 0) {
        return v5;
    }
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    if (a6 != 0) {
        v6 = 2;
    } else {
        v6 = 2 - (uint32_t)(uint8_t)this->vf2(a2);
    }
    v7 = *(ptr_u *)v2;
    local_1e0 = (uint64_t)v4;
    v8 = VTCALL(v7, 1)(v2);
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = ((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v11 != 0) {
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2));
        *(uint32_u *)v11 = v8;
        *(uint32_u *)(v11 + 4) = (v13 & 0xfffe0000) | v12;
        *(uint32_u *)(v11 + 8) = v6;
    }
    local_1d8 = v11;
    *(ptr_u *)&local_101[65] = (void *)sub_142ebd920;
    *(ptr_u *)&local_101[73] = (void *)sub_140ac0700;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1c8)), 1);
    *(uint128_u *)(local_1e8 + 8) = local_1c8;
    *(uint8_t *)local_1b8 = 0;
    *(uint8_t *)&local_1b8[8] = 0;
    *(uint8_t *)&local_1b8[40] = 0;
    *(uint8_t *)&local_1b8[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_188)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_178)), 0);
    *(uint32_u *)&local_178[52] = 0;
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = a7;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_178[64] = 0;
    }
    *(uint16_u *)&local_178[65] = 0;
    *(uint32_u *)&local_178[32] = this->f0x1c_32;
    v15 = this->sub_141669750();
    v16 = local_1c8;
    *(uint32_u *)&local_178[52] = v15;
    *(uint64_u *)&local_1b8[40] = (v6 << 32) + 1;
    *(uint32_u *)&local_178[48] = v14;
    local_188 = v16;
    *(uint32_u *)&local_178[44] = v8;
    v17 = (struct s_141011fb0_36 *)sub_1411ffe60(v3);
    if (v17 != NULL && (*(uint8_t *)(v17->f0x10_64 + 868) & 2) != 0) {
        *(uint32_u *)&local_178[44] = 0;
    }
    v18 = this->f0x20_32;
    v19 = local_1d8;
    if (v18 != 0) {
        v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
        if (v20 != NULL) {
            if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                v21 = v20->f0x14_32;
                if (v21 == 0) goto L_b73;
                v22 = (void *)v20->f0x18_64;
                v23 = *(ptr_u *)&g_14ab83ec0;
                v24 = (uint64_t)v21 << 2;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v22)) + v25);
                    v27 = ((struct s_140049890_34 *)(((char *)(v23)) + v26));
                    if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v18) break;
                    v25 = v25 + 4;
                    if (v24 == v25) goto L_b73;
                }
            } else {
                v28 = v20->f0x14_32 - 1;
                if (v28 < 0) goto L_b73;
                v29 = (void *)v20->f0x18_64;
                v30 = *(ptr_u *)&g_14ab83ec0;
                v31 = 0;
                v32 = (uint32_t)v28;
                for (;;) {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                    v27 = ((struct s_140049890_34 *)(((char *)(v30)) + v34));
                    v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                    if (v35 == v18) break;
                    if (v35 > v18) {
                        v32 = v33 - 1;
                    } else {
                        v31 = v33 + 1;
                    }
                    if ((int32_t)v31 > (int32_t)v32) goto L_b73;
                }
            }
            if (v27 != NULL && v27->f0x19_8 == 1) {
                sub_142012d80(((struct s_1404bf820_0 *)(local_130)), a2->f0xf8_16, v27, *(uint16_u *)(local_1e8 + 4));
                sub_1414e6b70(((struct s_1414e6b70_0 *)(local_1b8)), ((struct s_1404bf940_1 *)(local_130)));
                v36 = *(ptr_u *)&local_130[16];
                v37 = *(uint32_u *)&local_130[8];
                if (v37 != 0) {
                    v38 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
                    v39 = 0;
                    do {
                        v40 = ((char *)(v36)) + v39;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = ((char *)(v40)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = ((char *)(v40)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = ((char *)(v40)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = ((char *)(v40)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v45 = ((char *)(v40)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                        }
                        v46 = ((char *)(v40)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                        }
                        v47 = ((char *)(v40)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = ((char *)(v40)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = ((char *)(v40)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = ((char *)(v40)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = ((char *)(v40)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = ((char *)(v40)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = ((char *)(v40)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = ((char *)(v40)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = ((char *)(v40)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v39 = v39 + 80;
                    } while (v38 != v39);
                    v36 = *(ptr_u *)&local_130[16];
                }
                *(uint32_u *)&local_130[12] = 0;
                if (v36 != NULL) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
            }
        }
    }
L_b73:
    v56 = *(uint64_u *)&local_101[73];
    if (v56 != 0) {
        ((fn_t)v56)((uint64_t)local_99 & 0xfffffffffffffff0, v19);
    }
    v57 = *(uint64_u *)&local_101[81];
    v58 = a5;
    *(uint64_u *)&local_99[65] = *(uint64_u *)&local_101[65];
    *(uint64_u *)&local_99[73] = v56;
    *(uint64_u *)&local_99[81] = v57;
    sub_1418199c0(local_1e0, ((struct s_141819a70_1 *)(local_1b8)), v58, ((struct s_14006be10_32 *)(local_a8)));
    if (*(uint8_t *)local_1b8 == 1) {
        v59 = *(ptr_u *)&local_1b8[24];
        v60 = *(uint32_u *)&local_1b8[16];
        if (v60 != 0) {
            v61 = ((uint64_t)v60 << 4) + ((uint64_t)v60 << 6);
            v62 = 0;
            do {
                v63 = ((char *)(v59)) + v62;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = ((char *)(v63)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = ((char *)(v63)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = ((char *)(v63)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = ((char *)(v63)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v63)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v63)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v63)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v63)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v63)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v63)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v63)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v63)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v63)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v63)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v63)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v62 = v62 + 80;
            } while (v61 != v62);
            v59 = *(ptr_u *)&local_1b8[24];
        }
        *(uint32_u *)&local_1b8[20] = 0;
        if (v59 != NULL) {
            sub_144d9c130(((uint64_t)(v59)));
        }
    }
    v2 = *(uint64_u *)&local_101[81];
    if (v2 != 0) {
        v2 = ((fn_t)v2)(v19);
    }
    return v2;
}
