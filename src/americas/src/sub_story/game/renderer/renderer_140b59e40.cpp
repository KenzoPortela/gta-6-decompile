#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/system/system_140f9f650.h"
#include "americas/src/sub_story/game/renderer/renderer_141043e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/stats/stats_141d79740.h"
#include "americas/src/sub_story/game/renderer/renderer_141f76540.h"
#include "americas/src/sub_story/game/renderer/renderer_141f76ed0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c46c0.h"
#include "americas/src/sub_story/game/system/system_14555df70.h"
#include "americas/src/sub_story/game/audio/audio_1455aa250.h"

int32_t sub_140b59e40(struct class_146568df0 *a1, struct s_140b59e40_1 *a2, uint32_t a3)
{
    int64_t v1, v2, v4, v5, v6, v7, v8, v9, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v32, v33;
    int32_t v3, v22, v31, v38;
    bool v10, v12, v14;
    uint8_t v11, v13, v15, v16, v29, v30, v34, v35, v36, v37;
    v256_t v21;
    uint8_t local_88[72];

    v1 = a3;
    sub_140b5b6b0();
    sub_14140f340(((struct s_14140f340_0 *)(local_88)));
    v2 = a2->f0x0_64;
    *(ptr_u *)&local_88[32] = ((char *)((void *)a1)) + 4688;
    *(uint64_u *)&local_88[23] = v2;
    *(uint8_t *)&local_88[31] = a2->f0x8_8;
    *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
    *(uint8_t *)&local_88[20] = a1->f0x9f78_8;
    if ((uint8_t)a3 == 0) {
        v3 = 0;
        v4 = (v1 & 0xffffffffffffff00) | 1;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_140b5a4c0(v3),   &v5);
            if (sub_140b5a4f0((uint32_t)v5) == 0) goto continue_b39;
            v6 = sub_140b5a4a0(v3);
            if (((uint8_t)v6 & 0xc0) != 0) goto continue_b39;
            v7 = sub_140b5adc0(((struct s_140b5adc0_0 *)(*(uint64_u *)&local_88[32])), v3);
            if (v7 == 0) goto continue_b39;
            v8 = sub_140b5aed0(v3);
            *(uint64_u *)local_88 = v7;
            *(uint64_u *)&local_88[8] = v8;
            if (v8 == 0) goto continue_b39;
            *(uint16_u *)&local_88[16] = a1->f0x9f12_16;
            *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
            v9 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
            if ((uint32_t)v6 != 0x800008) {
                v10 = v9 != 0;
                *(uint16_u *)&local_88[16] = a1->f0x9f14_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v11 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v10;
                *(uint16_u *)&local_88[16] = a1->f0x9f18_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v12 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0;
                *(uint16_u *)&local_88[16] = a1->f0x9f22_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v13 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v12 & v11;
                *(uint16_u *)&local_88[16] = a1->f0x9f3c_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v14 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0;
                *(uint16_u *)&local_88[16] = a1->f0x9f5a_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v15 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v14;
                *(uint16_u *)&local_88[16] = a1->f0x9f5e_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v16 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v15 & v13;
                *(uint16_u *)&local_88[16] = a1->f0x9f62_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v17 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                v4 = (uint32_t)((v17 & 0xffffffffffffff00) | ((v17 != 0) & (uint8_t)v4 & v16));
            } else {
                *(uint16_u *)&local_88[16] = a1->f0x9f14_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[64] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f18_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[56] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f22_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[48] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f3c_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[40] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f5a_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v18 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f5e_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v19 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f62_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v20 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v19, (uint128_t)v20, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&local_88[40], (uint128_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&local_88[56], (uint128_t)*(uint64_u *)&local_88[48], 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&local_88[64], (uint128_t)v9, 0, 2)), v256(0, 0, 0, 0))));
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & eq1_256(and256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)));
            }
        continue_b39:
            v3 = v3 + 1;
        } while (v3 != 942);
    } else {
        v22 = 0;
        v4 = (v1 & 0xffffffffffffff00) | 1;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_140b5a4c0(v22),   &v23);
            if (sub_140b5a4f0((uint32_t)v23) == 0) goto continue_b29;
            v24 = sub_140b5a4a0(v22);
            if (((uint8_t)v24 & 0xc0) != 0) goto continue_b29;
            v25 = sub_140b5adc0(((struct s_140b5adc0_0 *)(*(uint64_u *)&local_88[32])), v22);
            if (v25 == 0) goto continue_b29;
            v26 = sub_140b5aed0(v22);
            *(uint64_u *)local_88 = v25;
            *(uint64_u *)&local_88[8] = v26;
            if (v26 == 0) goto continue_b29;
            if ((uint32_t)v24 != 0x800008) {
                v27 = 0;
                do {
                    v28 = (uint32_t)v4;
                    *(uint16_u *)&local_88[16] = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)(g_14656a3e0 + v27) << 1) + 0x9f12);
                    *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                    v29 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v4;
                    v4 = (v4 & 0xffffffffffffff00) | v29;
                    if (a2->f0x8_8 == 0) goto continue_b24;
                    *(uint16_u *)&local_88[18] = a1->f0x9f6c_16;
                    v30 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v29;
                    v31 = (v28 & 0xffffffffffffff00) | v30;
                    if (a2->f0x8_8 == 0) {
                        v4 = v31;
                    } else {
                        if (__builtin_expect(!!(a2->f0x0_8 == 65), 0)) {
                            *(uint16_u *)&local_88[18] = a1->f0x9f6e_16;
                            v4 = (v28 & 0xffffffffffffff00) | (v30 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0));
                            if (a2->f0x8_8 == 0) goto continue_b24;
                            v31 = v4;
                        }
                        *(uint16_u *)&local_88[18] = a1->f0x9f70_16;
                        v4 = (v4 & 0xffffffffffffff00) | ((sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v31);
                    }
                continue_b24:
                    v27 = v27 + 4;
                } while (v27 != 32);
            } else {
                v32 = 0;
                do {
                    v33 = (uint32_t)v4;
                    *(uint16_u *)&local_88[16] = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)(g_14656a3e0 + v32) << 1) + 0x9f12);
                    *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                    v34 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v4;
                    if (a2->f0x8_8 == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | v34;
                        goto continue_b14;
                    }
                    *(uint16_u *)&local_88[18] = a1->f0x9f68_16;
                    v35 = v34 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0);
                    if (a2->f0x8_8 == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | v35;
                        goto continue_b14;
                    }
                    *(uint16_u *)&local_88[18] = a1->f0x9f6a_16;
                    v36 = v35 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0);
                    v4 = (v4 & 0xffffffffffffff00) | v36;
                    if (a2->f0x8_8 == 0) goto continue_b14;
                    *(uint16_u *)&local_88[18] = a1->f0x9f6c_16;
                    v37 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v36;
                    v38 = (v33 & 0xffffffffffffff00) | v37;
                    if (__builtin_expect(!!(a2->f0x8_8 == 0), 1)) {
                        v4 = v38;
                    } else {
                        if (__builtin_expect(!!(a2->f0x0_8 == 65), 0)) {
                            *(uint16_u *)&local_88[18] = a1->f0x9f6e_16;
                            v4 = (v33 & 0xffffffffffffff00) | (v37 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0));
                            if (a2->f0x8_8 == 0) goto continue_b14;
                            v38 = v4;
                        }
                        *(uint16_u *)&local_88[18] = a1->f0x9f70_16;
                        v4 = (v4 & 0xffffffffffffff00) | ((sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v38);
                    }
                continue_b14:
                    v32 = v32 + 4;
                } while (v32 != 32);
            }
        continue_b29:
            v22 = v22 + 1;
        } while (v22 != 942);
    }
    sub_140b5b750(a2);
    sub_140b5b6f0();
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_140b5a490(struct s_140b5a5d0_0 *a1)
{
    return ((uint64_t)(sub_140b5a5d0(a1, 0)));
}

int32_t sub_140b5a4a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146598a08 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_140b5a4c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145392f90(a1);
    if (v1 > 15) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(g_146598988 + ((uint64_t)v1 << 3));
    }
    return v2;
}

void *sub_140b5a4f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v12;
    uint64_t v2, v6;
    void *v8, *v11;
    bool v10;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_148420aa0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint64_u *)&g_148420aa8;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v5;
    v7 = *(uint32_u *)(v2 + (v6 << 3));
    if (((v7 == a1) | (v7 == 0)) == 0) {
        v8 = (void *)(v2 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v8 + (v6 << 3) - v2) >> 3) & v5;
            v7 = *(uint32_u *)(v2 + (v6 << 3));
        } while (((v7 != 0) & (v7 != a1)) != 0);
    }
    if (v7 == 0) {
        return NULL;
    }
    v9 = v6;
    for (;;) {
        v10 = v1 == v9;
        if (v10) break;
        v11 = (void *)(v2 + ((uint64_t)v9 << 3));
        if (*(uint32_u *)v11 == 0) goto continue_140b5a5a6;
        if (v10) break;
        v12 = *(uint32_u *)(((char *)(v11)) + 4);
        if (v12 == 0) break;
        return (void *)(v12 + *(uint64_u *)&g_14ab83ec0);
    continue_140b5a5a6:
        v9 = v9 + 1;
    }
    return NULL;
}

void *sub_140b5a5d0(struct s_140b5a5d0_0 *a1, uint8_t a2)
{
    struct s_140b5a5d0_32 *v1;
    struct s_1453c46c0_0 *v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v35, v37, v38, v39, v40, v42, v44, v57, v60, v63, v78,
        v81, v87, v89, v90, v91, v92, v94, v97, v103;
    struct s_140b5a5d0_37 *v4;
    uint32_t v31, v32, v34, v36, v46, v49, v50, v51, v52, v54, v55, v61, v68, v69, v70, v71, v73, v74,
        v79, v86, v88, v99, v104, v106, v108;
    bool v33, v47, v53, v59, v62, v64, v67, v72, v77, v80, v82, v85, v105, v110, v114;
    void *v41, *v43, *v48, *v93, *v96, *v100;
    uint8_t v45, v95, v98;
    int64_t v56, v58, v65, v66, v75, v76, v83, v84, v107, v109, v111, v112, v113;
    struct s_142479760_0 *v101;
    struct s_140b5a5d0_36 *v102;
    uint8_t local_69;
    uint8_t local_68[16];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140b5a5d0_32 *)a1->f0x0_64;
    v2 = (struct s_1453c46c0_0 *)a1->f0x8_64;
    local_69 = a2;
    v3 = v1->f0x68_64;
    if (v2 != NULL) {
        v4 = (struct s_140b5a5d0_37 *)v1->f0x8_64;
        if (v4 == NULL) {
            v5 = 0;
        } else if ((v4->f0x56_8 & 0x10) != 0) {
            v5 = 0;
        } else {
            v5 = sub_1453c46c0(v2, ((struct s_140007210_32 *)(((char *)((void *)v4)) + 72))) + 0x651e95c4d06fbfb1;
        }
    } else {
        v5 = 0;
    }
    v6 = *(uint64_u *)(*(uint64_u *)(g_1475a7ee0 + ((uint64_t)a1->f0x10_16 << 3)) + 8) + 0x651e95c4d06fbfb1;
    v7 = *(uint64_u *)(*(uint64_u *)(g_1475a58d0 + ((uint64_t)*(uint16_u *)(a1->f0x1f_8 != 0 ? (uint64_t)a1 + 18 : (uint64_t)&g_149dd6f40) << 3)) + 8) + 0x651e95c4d06fbfb1;
    v8 = *(uint64_u *)(*(uint64_u *)(g_1475a5080 + ((uint64_t)a1->f0x14_8 << 3)) + 8) + 0x651e95c4d06fbfb1;
    v9 = sub_145232960(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 23)), 9);
    v10 = *(uint64_u *)(g_1475a4870 + ((uint64_t)a1->f0x16_8 << 3));
    v11 = ((*(uint64_u *)(g_1475a4870 + ((uint64_t)((uint32_t)a1->f0x15_8 & 0x7f) << 3)) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
    v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
    v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
    v14 = ((v9 + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
    v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
    v16 = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
    v17 = (v8 ^ v16) * 0x9ddfea08eb382d69;
    v18 = ((v17 >> 47) ^ (v16 ^ v17)) * 0x9ddfea08eb382d69;
    v19 = ((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69;
    v20 = (v7 ^ v19) * 0x9ddfea08eb382d69;
    v21 = ((v20 >> 47) ^ (v19 ^ v20)) * 0x9ddfea08eb382d69;
    v22 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
    v23 = (v6 ^ v22) * 0x9ddfea08eb382d69;
    v24 = ((v23 >> 47) ^ (v22 ^ v23)) * 0x9ddfea08eb382d69;
    v25 = ((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69;
    v26 = (v5 ^ v25) * 0x9ddfea08eb382d69;
    v27 = ((v26 >> 47) ^ (v25 ^ v26)) * 0x9ddfea08eb382d69;
    v28 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
    v29 = ((v3 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
    v30 = ((v29 >> 47) ^ (v28 ^ v29)) * 0x9ddfea08eb382d69;
    local_48 = ((v30 >> 47) ^ v30) * 0x9ddfea08eb382d69;
    v31 = *(uint32_u *)&g_1475d5b18;
    for (;;) {
    continue_b3:
        if ((v31 & 0x1ff0000) == 0) {
            v32 = atomic_cas32((uint64_t)&g_1475d5b18, v31, v31 + 1);
            v33 = v31 == v32;
            if (v31 != v32) {
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                continue;
            }
            v34 = *(uint32_u *)&g_1475d5ad8;
            if (v34 == 0) {
                local_50 = 0;
            } else {
                v35 = local_48;
                if (v35 == 0) {
                    local_50 = 0;
                } else {
                    v36 = v34 - 1;
                    v37 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                    v38 = *(uint64_u *)&g_1475d5ae0;
                    v39 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                    v40 = ((uint32_t)(v39 >> 33) ^ (uint32_t)v39) & v36;
                    v41 = (void *)(v38 + (v40 << 4));
                    v42 = *(uint64_u *)v41;
                    v18 = (v18 & 0xffffffffffffff00) | (uint8_t)(v42 != 0);
                    if (__builtin_expect(!!(v42 != 0 && v42 != v35), 1)) {
                        v43 = (void *)(v38 + 16);
                        do {
                            v40 = (uint32_t)(((v40 << 4) + (uint64_t)v43 - v38) >> 4) & v36;
                            v41 = (void *)(v38 + (v40 << 4));
                            v44 = *(uint64_u *)v41;
                            v45 = v44 != 0;
                            v18 = (v18 & 0xffffffffffffff00) | v45;
                        } while ((v45 & (v44 != v35)) != 0);
                    }
                    if ((uint8_t)v18 == 0) {
                        local_50 = 0;
                    } else {
                        v46 = ((uint64_t)v41 - v38) >> 4;
                        for (;;) {
                            v47 = v34 == v46;
                            if (v47) break;
                            v48 = (void *)(v38 + ((uint64_t)v46 << 4));
                            if (*(uint64_u *)v48 == 0) goto continue_140b5a958;
                            local_50 = 0;
                            if (v47) goto L_b32;
                            local_50 = *(uint64_u *)(((char *)(v48)) + 8);
                            v49 = atomic_add32((uint64_t)&g_1475d5b18, 0xffffffff);
                            v50 = v49 - 1;
                            if ((uint8_t)v50 != 0) {
                                return (void *)local_50;
                            }
                            if ((v50 & 0xff0000) == 0) {
                                if ((v50 & 0xff00) == 0) {
                                    return (void *)local_50;
                                }
                                v51 = *(uint32_u *)&g_1475d5b18;
                                for (;;) {
                                    v52 = atomic_cas32((uint64_t)&g_1475d5b18, v51, v51 & 0xffff00ff);
                                    v53 = v51 == v52;
                                    v54 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                                    if (v51 != v52) {
                                        v51 = v54;
                                    } else {
                                        break;
                                    }
                                }
                                v55 = (v54 >> 8) & 0xff;
                                if (v55 == 0) {
                                    return (void *)local_50;
                                }
                                v56 = *(uint64_u *)&g_1475d5b20;
                                v57 = (uint64_t)v55 << 32;
                                *(uint64_u *)local_68 = v56;
                                for (;;) {
                                    if (v56 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_1475d5b20, v55, local_68) != 0) {
                                            return (void *)local_50;
                                        }
                                        v56 = *(uint64_u *)local_68;
                                    } else {
                                        v58 = atomic_cas64((uint64_t)&g_1475d5b20, (uint64_t)v56, v56 + v57);
                                        v59 = v56 == v58;
                                        v56 = v59 ? v56 : v58;
                                        if (*(uint64_u *)local_68 == (uint64_t)v56) {
                                            return (void *)local_50;
                                        }
                                        *(uint64_u *)local_68 = v56;
                                    }
                                }
                            }
                            v60 = v50;
                            do {
                                if (((uint32_t)v60 & 0xff0000) == 0) {
                                    return (void *)local_50;
                                }
                                v61 = atomic_cas32((uint64_t)&g_1475d5b18, (uint32_t)v60, (uint32_t)(v60 - 0x10000));
                                v62 = (uint32_t)v60 == v61;
                                v63 = v62 ? (uint64_t)(uint32_t)v60 : (uint64_t)v61;
                                v64 = (uint32_t)v60 != v61;
                                if (v64) {
                                    v60 = v63;
                                } else {
                                    v65 = *(uint64_u *)&g_1475d5b28;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v65;
                                        for (;;) {
                                            if (v65 > -1) {
                                                v66 = atomic_cas64((uint64_t)&g_1475d5b28, (uint64_t)v65, (uint64_t)(v65 + 4294967296));
                                                v67 = v65 == v66;
                                                v65 = v67 ? v65 : v66;
                                                if (*(uint64_u *)local_68 == (uint64_t)v65) goto break_b73;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_1475d5b28, 1, local_68) != 0) goto break_b73;
                                            v65 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b73:;
                            } while (v64);
                            return (void *)local_50;
                        continue_140b5a958:
                            v46 = v46 + 1;
                        }
                        local_50 = 0;
                    }
                }
            }
        L_b32:
            sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5af8)));
            v68 = atomic_add32((uint64_t)&g_1475d5b18, 0xffffffff);
            v69 = v68 - 1;
            if ((uint8_t)v69 == 0) {
                if ((v69 & 0xff0000) == 0) {
                    if ((v69 & 0xff00) != 0) {
                        v70 = *(uint32_u *)&g_1475d5b18;
                        for (;;) {
                            v71 = atomic_cas32((uint64_t)&g_1475d5b18, v70, v70 & 0xffff00ff);
                            v72 = v70 == v71;
                            v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                            if (v70 != v71) {
                                v70 = v73;
                            } else {
                                break;
                            }
                        }
                        v74 = (v73 >> 8) & 0xff;
                        if (v74 != 0) {
                            v75 = *(uint64_u *)&g_1475d5b20;
                            v18 = (uint64_t)v74 << 32;
                            *(uint64_u *)local_68 = v75;
                            for (;;) {
                                if (v75 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_1475d5b20, v74, local_68) != 0) break;
                                    v75 = *(uint64_u *)local_68;
                                } else {
                                    v76 = atomic_cas64((uint64_t)&g_1475d5b20, (uint64_t)v75, v75 + v18);
                                    v77 = v75 == v76;
                                    v75 = v77 ? v75 : v76;
                                    if (*(uint64_u *)local_68 == (uint64_t)v75) break;
                                    *(uint64_u *)local_68 = v75;
                                }
                            }
                        }
                    }
                } else {
                    v78 = v69;
                    for (;;) {
                        if (((uint32_t)v78 & 0xff0000) == 0) break;
                        v79 = atomic_cas32((uint64_t)&g_1475d5b18, (uint32_t)v78, (uint32_t)(v78 - 0x10000));
                        v80 = (uint32_t)v78 == v79;
                        v81 = v80 ? (uint64_t)(uint32_t)v78 : (uint64_t)v79;
                        v18 = (v18 & 0xffffffffffffff00) | (uint8_t)v80;
                        v82 = (uint32_t)v78 != v79;
                        if (v82) {
                            v78 = v81;
                        } else {
                            v83 = *(uint64_u *)&g_1475d5b28;
                            for (;;) {
                                *(uint64_u *)local_68 = v83;
                                for (;;) {
                                    if (v83 > -1) {
                                        v84 = atomic_cas64((uint64_t)&g_1475d5b28, (uint64_t)v83, (uint64_t)(v83 + 4294967296));
                                        v85 = v83 == v84;
                                        v83 = v85 ? v83 : v84;
                                        if (*(uint64_u *)local_68 == (uint64_t)v83) goto break_b57;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_1475d5b28, 1, local_68) != 0) goto break_b57;
                                    v83 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b57:
                        if (!v82) break;
                    }
                }
            }
            v86 = *(uint32_u *)&g_1475d5ae8;
            v87 = local_48;
            if (v86 != 0 && v87 != 0) {
                v88 = v86 - 1;
                v89 = ((v87 >> 33) ^ v87) * 0xff51afd7ed558ccd;
                v90 = *(uint64_u *)&g_1475d5af0;
                v91 = ((v89 >> 33) ^ v89) * 0xc4ceb9fe1a85ec53;
                v92 = ((uint32_t)(v91 >> 33) ^ (uint32_t)v91) & v88;
                v93 = (void *)(v90 + (v92 << 4));
                v94 = *(uint64_u *)v93;
                v95 = v94 != 0;
                if (v94 != 0 && v94 != v87) {
                    v96 = (void *)(v90 + 16);
                    do {
                        v92 = (uint32_t)(((v92 << 4) + (uint64_t)v96 - v90) >> 4) & v88;
                        v93 = (void *)(v90 + (v92 << 4));
                        v97 = *(uint64_u *)v93;
                        v98 = v97 != 0;
                        v95 = v98;
                    } while ((v98 & (v97 != v87)) != 0);
                }
                if (v95 != 0) {
                    v99 = ((uint64_t)v93 - v90) >> 4;
                    for (;;) {
                        if (v86 == v99) break;
                        v100 = (void *)(v90 + ((uint64_t)v99 << 4));
                        if (*(uint64_u *)v100 == 0) goto continue_140b5aa59;
                        if (v99 == v86) break;
                        local_50 = *(uint64_u *)(((char *)(v100)) + 8);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5af8)));
                        return (void *)local_50;
                    continue_140b5aa59:
                        v99 = v99 + 1;
                    }
                }
            }
            sub_141f76ed0(&local_50, a1, v87);
            v101 = (struct s_142479760_0 *)local_50;
            sub_14555df70(((struct s_140003fc0_0 *)(&g_1475d5ae8)), ((struct s_1400155c0_1 *)(local_68)), &local_48);
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v101;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5af8)));
            if (__builtin_expect(!!(local_69 == 0), 0)) {
                v102 = (struct s_140b5a5d0_36 *)sub_140f9fbd0();
                if (v102 != NULL) {
                    v102->f0x0_64 = (uint64_t)sub_142479f10;
                    v102->f0x8_32 = 0;
                    v102->f0xc_16 = 1280;
                    v102->f0x20_64 = (uint64_t)v101;
                    v102->f0xb_8 = 1;
                    sub_140f9fbc0(((struct s_14014ede0_38 *)(v102)));
                    return (void *)local_50;
                }
            }
            sub_142479760(v101);
            return (void *)local_50;
        }
        v103 = v31;
        v104 = atomic_cas32((uint64_t)&g_1475d5b18, v31, v31 + 256);
        v105 = v31 == v104;
        if (v31 != v104) {
            v31 = v105 ? v103 : (uint64_t)v104;
            continue;
        }
        v106 = ((uint32_t)*(uint64_u *)&g_1475d5b20 >> 7) & 0xffffff;
        v107 = *(uint64_u *)&g_1475d5b20;
        v108 = v106;
        while (v108 != 0) {
            if (__builtin_expect(!!(v107 < 4294967296), 0)) {
                pause();
                v107 = *(uint64_u *)&g_1475d5b20;
            } else {
                v109 = atomic_cas64((uint64_t)&g_1475d5b20, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
                v110 = v107 == v109;
                v111 = v110 ? v107 : v109;
                if (v107 == v111) {
                    v31 = v103;
                    goto continue_b3;
                }
                v107 = v111;
            }
            v108 = v108 - 1;
        }
        v112 = *(uint64_u *)&g_1475d5b20;
        do {
            *(uint64_u *)local_68 = v112;
            for (; v112 <= 4294967295; v112 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_1475d5b20, 1, local_68) != 0) {
                    v31 = v103;
                    goto continue_b3;
                }
            }
            v113 = atomic_cas64((uint64_t)&g_1475d5b20, (uint64_t)v112, (uint64_t)(v112 + -4294967296));
            v114 = v112 == v113;
            v112 = v114 ? v112 : v113;
        } while (*(uint64_u *)local_68 != (uint64_t)v112);
        v31 = v103;
    }
}

uint64_t sub_140b5adc0(struct s_140b5adc0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint8_t v4, v5;
    uint64_t v6, v8, v9;
    struct s_140b5b430_1 *v7;
    struct s_140b5adc0_32 *v10;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 4936;
    v3 = ((char *)(v1)) + 4944;
    v4 = *(uint8_t *)v3;
    v5 = v4;
    if (__builtin_expect(!!((uint8_t)sub_145392dc0(v4) == 0), 0)) {
        v6 = sub_140b5ae90(a2);
        v7 = (struct s_140b5b430_1 *)sub_145392e20(((struct class_14656b7d0 *)(a1->f0x1318_64 + 4560)), a2);
        v8 = sub_140b5afb0(a2);
        v9 = sub_140b5aeb0(a2);
        if ((uint8_t)sub_140b5b430(((struct s_140b5b430_0 *)(v2)), v7, (uint32_t)v6, ((struct s_14006e770_32 *)(*(uint64_u *)(g_14656a6d0 + ((int64_t)(int32_t)v8 << 3)))), *(uint64_u *)(g_1465691b0 + ((int64_t)(int32_t)v9 << 3))) == 0) {
            return 0;
        }
        v5 = *(uint8_t *)v3;
    }
    v10 = ((struct s_140b5adc0_32 *)(*(ptr_u *)v2));
    return *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)v5 << 2)) >> 15) & 0x1ff) << 3));
}

int32_t sub_140b5ae90(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465998c0 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_140b5aeb0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14659b630 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_140b5aed0(uint32_t a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_140b5aed0_32 *v2;
    int8_t v3;
    void *v7;
    uint32_t v8, v9, v10, v11, v12, v13;
    uint8_t local_58[32];
    uint8_t local_38[20];

    v1 = (int32_t)sub_140b5afb0(a1);
    *(uint32_u *)&local_38[16] = 0;
    v2 = ((struct s_14002dec0_2 *)(*(ptr_u *)(g_14656a6d0 + (v1 << 3))));
    *(uint128_t *)local_38 = 0;
    v3 = v2->f0x20_8;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (int64_t)v3 << 5;
        v6 = 0;
        do {
            v7 = ((char *)((void *)v2)) + v6;
            v8 = *(uint32_u *)&local_38[16];
            v9 = *(uint32_u *)(((char *)(v7)) + 56) & 0xf;
            v10 = (uint32_t)*(uint8_t *)(((char *)(v7)) + 52) & 7;
            v11 = *(uint32_u *)(((char *)(v7)) + 64) & 0x7f;
            v12 = *(uint32_u *)(((char *)(v7)) + 60) & 0x3f;
            *(uint32_u *)&local_38[16] = v8 + 1;
            v13 = (v9 << 26) + (v10 << 28);
            v6 = v6 + 32;
            *(uint32_u *)(local_58 + ((uint64_t)v8 << 2) + 32) = (uint32_t)((v11 << 13) + ((uint64_t)v9 << 3)) | (v12 << 7) | (v9 < 4 ? v13 : (v10 == 7 ? v13 : 0x70000000)) | v10;
        } while (v5 != v6);
        v4 = *(uint32_u *)&local_38[16];
    }
    return ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(local_38)), v4, 0, 0)));
}

int32_t sub_140b5afb0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14659a778 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_140b5afd0(struct s_144db9200_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v10, v13, v14, v20, v21, v23, v28, v31, v40, v41, v46, v47, v50;
    uint32_t v3, v4, v15, v17, v29, v30, v33, v34, v35, v39, v44, v45, v48, v49, v52, v53;
    void *v9, *v12, *v16, *v18, *v26, *v27, *v32, *v42, *v43, *v51;
    uint8_t v11, v36, v54, v55;
    bool v19, v37, v38;
    struct class_1461ecd90 *v22;
    v256_t v24, v25;
    uint8_t local_1a8[35];
    uint8_t local_185[21];
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[280];

    *(uint8_t *)&local_1a8[34] = a3;
    *(uint8_t *)local_185 = a4;
    if ((uint32_t)a2 == -1) {
        a2 = 0xffffffff;
        do {
            a2 = (uint32_t)a2 + 1;
        } while (((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (a2 << 2)) & 0x1f80) != 0);
    }
    v1 = (uint32_t)a2;
    *(uint64_u *)&local_185[13] = v1;
    v2 = sub_144db9180(((struct s_140008d40_0 *)(local_185)), 1, sub_145232960(a1, v1 << 2));
    local_170 = v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5948)));
    v3 = *(uint32_u *)&g_1475d5988;
    if (v3 != 0) {
        if (v2 != 0) {
            v4 = v3 - 1;
            v5 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = *(uint64_u *)&g_1475d5990;
            v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            v11 = v10 != 0;
            if (v10 != 0 && v10 != v2) {
                v12 = (void *)(v7 + 16);
                do {
                    v8 = (uint32_t)(((v8 << 4) + (uint64_t)v12 - v7) >> 4) & v4;
                    v13 = v8 << 4;
                    v9 = (void *)(v7 + v13);
                    v14 = *(uint64_u *)v9;
                    v11 = v14 != 0;
                } while (v14 != 0 && v14 != v2);
            }
            if (v11 != 0) {
                v15 = ((uint64_t)v9 - v7) >> 4;
                for (;;) {
                    if (v3 == v15) break;
                    v16 = (void *)(v7 + ((uint64_t)v15 << 4));
                    if (*(uint64_u *)v16 == 0) goto continue_140b5b118;
                    if (v15 == v3) break;
                    v17 = *(uint32_u *)(((char *)(v16)) + 8);
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = v17 == 0;
                    if (v19) {
                        v20 = 0;
                    } else {
                        v21 = (uint64_t)v18 + v17 + 80;
                        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                        v20 = v17;
                    }
                    v22 = (struct class_1461ecd90 *)(v19 ? (uint64_t)v17 : (uint64_t)v18 + v20);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5948)));
                    return (void *)v22;
                continue_140b5b118:
                    v15 = v15 + 1;
                }
            }
        }
    }
    sub_144ec6720();
    v23 = *(uint64_u *)&local_185[13];
    sub_141f76540(&local_168, v23);
    v22 = (struct class_1461ecd90 *)local_168;
    v24 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    v25 = v_eq32x8(v24, v24);
    v22->f0x54_8 = v23;
    v26 = ((char *)((void *)v22)) + 8;
    *(v256_u *)v26 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v22)) + 40) = v256(0, 0, 0, 0);
    v22->f0x48_64 = 0;
    v22->f0x58_32 = 0;
    v22->f0x50_32 = 1;
    v22->f0x60_64 = v2;
    v27 = ((char *)((void *)v22)) + 148;
    *(v256_u *)v27 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v22)) + 104) = v25;
    *(v256_u *)(((char *)((void *)v22)) + 116) = v25;
    *(v256_u *)&local_160[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[24] = v256(0, 0, 0, 0);
    if (v23 == 0) {
        v22->f0x58_32 = 0;
        v22->f0x55_8 = (~a4 << 7) - 127;
    } else {
        *(uint8_t *)&local_1a8[33] = a4;
        *(ptr_u *)&local_185[5] = v26;
        *(uint32_u *)&local_185[1] = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        do {
            v31 = v28 << 2;
            v32 = ((char *)((void *)a1)) + v31;
            v33 = *(uint32_u *)v32;
            if ((((v33 & 0x6000) == 0) | *(uint8_t *)&local_1a8[34]) == 0) {
                *(uint32_u *)&local_185[1] = 0;
            }
            *(uint8_t *)(((char *)((void *)v22)) + (((v33 >> 3) & 0xf) + ((uint64_t)(v33 & 7) << 2)) + 104) = v28;
            v34 = *(uint32_u *)v32;
            *(uint32_u *)(v22->f0x118_64 + v31) = v34;
            v35 = (v34 >> 3) & 0xf;
            v36 = (uint8_t)(v34 >> 7) & 0x3f;
            v37 = v35 > 3;
            v38 = ((((uint8_t)~v34 & 7) != 0) & v37) != 0;
            v39 = v38 ? 92 : (uint32_t)(v35 + ((uint64_t)(v34 & 7) << 2));
            if (__builtin_expect(!!((uint8_t)v39 > 51), 0)) {
                if (!v38) {
                    v40 = (uint64_t)1 << (((uint8_t)v39 - 52) & 0x3f);
                    if (v36 == 0) {
                        v22->f0x10_64 = v22->f0x10_64 & ~v40;
                    } else {
                        v22->f0x10_64 = v22->f0x10_64 | v40;
                    }
                }
            } else {
                *(uint8_t *)(((char *)((void *)v22)) + v39 + 24) = v36;
                v41 = (uint64_t)1 << ((uint8_t)v39 & 0x3f);
                if (__builtin_expect(!!(v36 == 0), 0)) {
                    v42 = *(ptr_u *)&local_185[5];
                    *(uint64_u *)v42 = *(uint64_u *)v42 & ~v41;
                } else {
                    v43 = *(ptr_u *)&local_185[5];
                    *(uint64_u *)v43 = *(uint64_u *)v43 | v41;
                }
            }
            v44 = *(uint32_u *)v32;
            v45 = (v44 >> 20) & 0xf;
            v46 = (uint64_t)local_1a8 + ((uint64_t)v45 << 3) + 96;
            v47 = *(uint64_u *)v46;
            v48 = v29 <= v45 ? v45 : v29;
            if (((uint32_t)v47 >> ((v44 >> 15) & 0x1f)) & 1) {
                *(uint32_u *)&local_185[1] = 0;
            } else {
                *(uint64_u *)v46 = ((uint64_t)1 << ((uint8_t)(v44 >> 15) & 0x1f)) | v47;
            }
            v49 = (v44 >> 13) & 0x7f;
            v50 = sub_144d9f3c0((uint8_t)(v44 >> 7) & 0x3f);
            v51 = ((char *)(v27)) + v45;
            v52 = ((uint32_t)v50 >> 3) + v49;
            if (v52 > *(uint8_t *)v51) {
                *(uint8_t *)v51 = v52;
            }
            v53 = v30 | shl32(1, v45);
            v28 = v28 + 1;
            v29 = v48;
            v30 = v53;
        } while (*(uint64_u *)&local_185[13] != v28);
        v54 = *(uint8_t *)&local_1a8[33];
        v22->f0x58_32 = v53;
        v55 = *(uint8_t *)&local_185[1] & 1;
        v22->f0x55_8 = (v54 << 7) | (((uint8_t)v48 + 1) & 0x7f);
        if (v55 == 0) {
            v22->vt->vf0(v22, 1, 92, v37);
            v22 = NULL;
            sub_144ec6670();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5948)));
            return (void *)v22;
        }
    }
    ((struct class_1461ecd90 *)(v22))->sub_141043e20();
    sub_141d79740(((struct s_1400155c0_1 *)(local_160)), &local_170);
    *(uint32_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = (uint32_t)(uint64_t)v22 - *(uint32_u *)&g_14ab83ec0;
    sub_144ec6670();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5948)));
    return (void *)v22;
}

int32_t sub_140b5b430(struct s_140b5b430_0 *a1, struct s_140b5b430_1 *a2, uint32_t a3, struct s_140b5b430_3 *a4, uint64_t a5)
{
    uint64_t rdi;
    uint64_t v1, v5, v8, v10, v12, v14, v15, v16, v19, v20;
    struct s_140b5b430_32 *v2;
    int8_t v3;
    uint32_t v4, v7, v17, v18, v21, v22;
    uint16_t v6, v9;
    void *v11, *v13;
    uint8_t local_148[264];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    a1->f0x0_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL || a4 == NULL), 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140b5b430_32 *)a5;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), a2->f0xcf8_16, a3);
    a1->f0x8_8 = v3;
    if (__builtin_expect(!!(v3 == 255), 0)) {
        v1 = 0;
    } else {
        v4 = a4->f0xa8_32;
        if (v4 != 0) {
            sub_140b5b640(local_148, 256, ((void *)("scaleform_shaders_cb_%08X")), v4);
            v5 = sub_144fc21d0(local_148, 0);
            v6 = (uint16_t)sub_1408e8930((uint32_t)v5, 3);
            a1->f0xa_16 = v6;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v1 = 0;
            }
        }
        v7 = v2->f0x20_32;
        if (v7 != 0) {
            sub_140b5b640(local_148, 256, ((void *)("scaleform_shaders_cb_%08X")), v7);
            v8 = sub_144fc21d0(local_148, 0);
            v9 = (uint16_t)sub_1408e8930((uint32_t)v8, 3);
            a1->f0xc_16 = v9;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v1 = 0;
            }
        }
        v10 = 0;
        v11 = (void *)v2->f0x10_64;
        do {
            v12 = v10 * 10;
            v13 = ((char *)(v11)) + v12;
            if (*(uint8_t *)(((char *)(v13)) + 8) == 0) goto continue_b10;
            if (*(int16_u *)v13 < 0) goto continue_b10;
            if (*(uint16_u *)(((char *)(v13)) + 6) == 0) goto continue_b10;
            v14 = *(uint64_u *)(g_14656a590 + (v10 << 3));
            sub_140b5b640(local_148, 256, ((void *)("%s_%08X")), v14, v2->f0x20_32);
            v15 = sub_144fc21d0(local_148, 0);
            v16 = sub_1408e8930((uint32_t)v15, 0);
            v17 = a1->f0x10_32;
            *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v17 << 1) + 20) = v16;
            if (__builtin_expect(!!((uint16_t)v16 == 0), 0)) {
                v1 = 0;
            }
            a1->f0x10_32 = v17 + 1;
            v11 = (void *)v2->f0x10_64;
            if (*(uint16_u *)(((char *)(v11)) + v12 + 6) < 2) goto continue_b10;
            v18 = 1;
            do {
                sub_140b5b640(local_148, 256, ((void *)("%s%d_%08X")), v14, v18, v2->f0x20_32);
                v19 = sub_144fc21d0(local_148, 0);
                v20 = sub_1408e8930((uint32_t)v19, 0);
                v21 = a1->f0x10_32;
                *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v21 << 1) + 20) = v20;
                if (__builtin_expect(!!((uint16_t)v20 == 0), 0)) {
                    v1 = 0;
                }
                v22 = v18 + 1;
                a1->f0x10_32 = v21 + 1;
                v11 = (void *)v2->f0x10_64;
                v18 = v22;
            } while (v18 < (uint32_t)*(int16_u *)(((char *)(v11)) + v12 + 6));
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 38);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140b5b640(void *a1, uint64_t a2, void *a3, ...)
{
    uint64_t r9;
    uint64_t v1;
    int32_t v2;
    uint64_t local_28;
    uint64_t shadow_3;

    shadow_3 = r9;
    local_28 = (uint64_t)&shadow_3;
    v1 = sub_14003bd40();
    v2 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v1 | 2, a1, a2, a3, 0, &shadow_3);
    *(uint8_t *)(((char *)(a1)) + a2 - 1) = 0;
    return v2 > -1 ? v2 : -1;
}

void sub_140b5b6b0(void)
{
    struct s_140b5b6b0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_20;

    v1 = (struct s_140b5b6b0_32 *)sub_1455aa250();
    v2 = v1->f0x4_32;
    v1->f0x4_32 = v2 + 1;
    QueryPerformanceCounter(&local_20);
    *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 8) = local_20;
    v3 = atomic_add32((uint64_t)&g_1471b6334, 1);
    return;
}

void sub_140b5b6f0(void)
{
    uint32_t v1, v3, v4;
    struct s_140b5b6f0_34 *v2;
    uint8_t local_18[8];

    v1 = atomic_add32((uint64_t)&g_1471b6334, 0xffffffff);
    v2 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1032)));
    v3 = v2->f0x4_32;
    v4 = v3 - 1;
    QueryPerformanceCounter(local_18);
    *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v4 << 3) + 8) = 0;
    v2->f0x4_32 = v4;
    if (v3 == 1) {
        sub_1455aa2d0(v2);
    }
    return;
}

void sub_140b5b750(struct s_140b5b750_0 *a1)
{
    int32_t v1, v2, v4, v5;
    void *v3;
    uint64_t v6;
    uint8_t local_40[32];

    v1 = a1->f0x0_32;
    v2 = ~(uint32_t)v_eq8x16((uint128_t)v1, 0) & 1;
    if (v2 == 0) {
        return;
    }
    sub_14140f340(((struct s_14140f340_0 *)(local_40)));
    *(uint64_u *)&local_40[23] = a1->f0x0_64;
    *(uint8_t *)&local_40[31] = a1->f0x8_8;
    if ((uint8_t)v1 > 55) {
        if ((uint8_t)v1 == 56) {
            v3 = (void *)&g_1475d5a48;
        } else if ((uint8_t)v1 == 58) {
            v3 = (void *)&g_1475d5a58;
        } else if ((uint8_t)v1 != 62) {
            v3 = (void *)&g_1475d59c0;
        } else {
            v3 = (void *)&g_1475d5a28;
        }
    } else {
        v4 = (uint64_t)(uint8_t)v1 - 11;
        if (v4 < 7) {
            switch ((uint64_t)v4) {
            case 0:
                v3 = (void *)&g_1475d5a48;
                break;
            case 1: case 3: case 4:
                v3 = (void *)&g_1475d59c0;
                break;
            case 2:
                v3 = (void *)&g_1475d5a58;
                break;
            case 5:
                v3 = (void *)&g_1475d59f8;
                break;
            case 6:
                v3 = (void *)&g_1475d5a38;
                break;
            default:
                __unreachable();
            }
        } else {
            v5 = (uint32_t)(uint8_t)v1 - 35;
            if (v5 > 8) {
                v3 = (void *)&g_1475d59c0;
            } else {
                switch ((uint64_t)v5) {
                case 0:
                    v3 = (void *)&g_1475d5a48;
                    break;
                case 1: case 3: case 4: case 5:
                    v3 = (void *)&g_1475d59c0;
                    break;
                case 2:
                    v3 = (void *)&g_1475d5a58;
                    break;
                case 6:
                    v3 = (void *)&g_1475d59e8;
                    break;
                case 7:
                    v3 = (void *)&g_1475d5a28;
                    break;
                case 8:
                    v3 = (void *)&g_1475d5a18;
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    v6 = *(uint64_u *)v3;
    *(uint8_t *)&local_40[20] = *(uint8_t *)&g_1485f9bf0;
    *(uint16_u *)&local_40[16] = *(uint16_u *)(g_147bc65a0 + ((uint64_t)v2 << 1));
    *(uint64_u *)local_40 = v6;
    sub_140b5a5d0(((struct s_140b5a5d0_0 *)(local_40)), 1);
    return;
}
