#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5c240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3ab0.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3b80.h"
#include "americas/src/sub_story/game/physics/physics_1400c3b90.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3da0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f20.h"
#include "americas/src/sub_story/game/physics/physics_1400c4090.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142126aa0.h"
#include "americas/src/sub_story/game/system/system_142126b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f5c240(struct s_144f5c240_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v9, v12, v16, v18, v19, v22, v25, v26, v27, v28, v30, v32, v33, v35,
        v41, v42, v44, v45, v46, v47, v53, v57, v64, v65, v69, v74, v75, v80, v82, v83;
    struct s_144f5c240_35 *v5, *v17, *v76;
    struct s_144f5c240_36 *v6;
    uint32_t v8, v20, v23, v24, v31, v52, v55, v58, v60, v63, v66, v67, v71, v72, v73, v78, v81;
    void *v10, *v11, *v39, *v48, *v61, *v68, *v84;
    uint8_t v13, v14, v34, v38, v49, v50, v77;
    uint32_t v15, v21, v29, v40, v43, v70, v79;
    struct s_144f5c240_40 *v36;
    struct s_144f5c240_41 *v37;
    struct s_1400c3b90_2 *v51;
    struct s_144f5c240_39 *v54;
    struct s_1400c3f20_1 *v56;
    struct s_1400c3b90_2 *v59;
    struct class_14668c040 *v62;
    uint8_t local_1e98[72];
    uint8_t local_1e50[16];
    uint8_t local_1e40[136];
    uint8_t local_1db8[16];
    uint8_t local_1da8[152];
    uint8_t local_1d10[7376];

    __chkstk();
    *(ptr_u *)&local_1e50[8] = local_1e40;
    *(ptr_u *)&local_1e40[128] = a1;
    v1 = a1->f0x8_64;
    *(uint64_u *)local_1db8 = 8;
    *(ptr_u *)&local_1db8[8] = local_1da8;
    *(ptr_u *)&local_1da8[128] = a1;
    *(uint64_u *)local_1e50 = 8;
    *(uint64_u *)&local_1da8[144] = v1;
    v2 = 184;
    do {
        v3 = (uint64_t)local_1e98 + v2;
        *(uint64_u *)(v3 + 208) = 0;
        *(uint32_u *)(v3 + 224) = 0;
        v2 = v2 + 24;
    } while (v2 != 7504);
    *(uint32_u *)&local_1d10[7320] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_1d10[7328] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d10[7360] = 0;
    }
    *(uint32_u *)&local_1e50[4] = 0;
    *(uint64_u *)&local_1d10[7368] = 0;
    v4 = *(uint64_u *)&local_1e50[8];
    if (__builtin_expect(!!((uint64_t)local_1e40 != v4 && v4 != 0), 1)) {
        sub_144d9c130(v4);
        v5 = ((struct class_146676680 *)(*(ptr_u *)&local_1d10[7368]));
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = ((struct class_146676680 *)(*(ptr_u *)&local_1da8[144]));
            goto L_b20;
        }
    }
    v7 = *(uint64_u *)&local_1da8[128];
    v8 = *(uint32_u *)&local_1db8[4];
    if (__builtin_expect(!!(v8 == *(uint32_u *)local_1db8), 0)) {
        sub_142126aa0(((struct s_140003fc0_0 *)(local_1db8)), (v8 > 1 ? v8 >> 1 : 1) + v8);
        v9 = *(uint32_u *)&local_1db8[4];
    } else {
        v9 = v8;
    }
    v10 = *(ptr_u *)&local_1db8[8];
    *(uint32_u *)&local_1db8[4] = v9 + 1;
    v11 = ((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 4);
    *(uint64_u *)v11 = v7;
    *(uint64_u *)(((char *)(v11)) + 8) = 0;
    ((void (*)(FD_ANYARGS))sub_144f5cf10)(*(uint64_u *)&local_1da8[128], __noarg);
    sub_144f5ccb0(((struct s_1401516f0_0 *)(*(uint64_u *)&local_1da8[128])));
    v5 = ((struct class_146676680 *)(*(ptr_u *)&local_1d10[7368]));
    v6 = ((struct class_146676680 *)(*(ptr_u *)&local_1da8[144]));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_1400c3c30(((struct s_140068730_0 *)(local_1d10)), v6);
        v12 = VCALL(v6, 7)(v6);
        v13 = v6->f0x15_8;
        if ((uint32_t)v12 == v13) {
            sub_1400c3b80(((struct s_140068730_0 *)(local_1d10)));
            if (*(uint64_u *)&local_1d10[7368] != 0) goto L_b104;
            sub_1400c3d00(((struct s_1400c3d00_0 *)(local_1db8)));
            goto L_b104;
        }
        v14 = v6->f0x14_8;
        if (v14 <= 46) {
            if (((uint64_t)0x480048000000 >> ((uint64_t)v14 & 0x3f)) & 1) {
                v15 = v6->f0x18_32;
                v16 = (uint64_t)(uint32_t)v15 & 0x7fffffff;
                if (v16 == 0) {
                    v17 = NULL;
                } else if (v15 < 0) {
                    v17 = (struct s_144f5c240_35 *)(v16 + *(uint64_u *)&g_149fe64f0);
                } else {
                    v17 = (struct s_144f5c240_35 *)(v16 + *(uint64_u *)&g_149fe5f78);
                }
                if (v13 == 0) goto L_b14;
                v18 = *(uint64_u *)&g_149fe64f0;
                v19 = *(uint64_u *)&g_149fe5f78;
                v20 = v13;
                do {
                    v21 = v17->f0x1c_32;
                    v22 = (uint64_t)(uint32_t)v21 & 0x7fffffff;
                    if (__builtin_expect(!!(v22 == 0), 1)) {
                        v17 = NULL;
                    } else if (v21 < 0) {
                        v17 = (struct s_144f5c240_35 *)(v22 + v18);
                    } else {
                        v17 = (struct s_144f5c240_35 *)(v22 + v19);
                    }
                    v20 = v20 - 1;
                } while (v20 != 0);
                goto L_b14;
            }
            if (v14 == 17) {
                sub_144f5cbf0(local_1e50, v6);
                v23 = *(uint32_u *)&local_1d10[7320];
                v17 = ((struct class_146676680 *)(*(ptr_u *)local_1e50));
                v24 = v23 + 1;
                v25 = (uint64_t)local_1d10 + (int64_t)(int32_t)v23 * 24;
                *(ptr_u *)v25 = v17;
                *(uint32_u *)(v25 + 16) = 0;
                *(uint32_u *)&local_1d10[7320] = v24;
                v26 = (uint64_t)local_1e98 + ((uint64_t)(v23 >> 6) << 3) + 7720;
                *(uint64_u *)v26 = *(uint64_u *)v26 | ((uint64_t)1 << ((uint8_t)v23 & 0x3f));
                v27 = v24;
                v28 = 0;
                goto L_b43;
            }
        }
        v29 = v6->f0x18_32;
        v30 = (uint32_t)v29 & 0x7fffffff;
        if (v29 < 0) {
            v17 = (struct s_144f5c240_35 *)(v30 + *(uint64_u *)&g_149fe64f0);
        } else {
            v17 = (struct s_144f5c240_35 *)(v30 + *(uint64_u *)&g_149fe5f78);
        }
    L_b14:
        v31 = *(uint32_u *)&local_1d10[7320];
        v27 = rol64(0xfffffffffffffffe, (uint8_t)v31 & 0x3f);
        v32 = (uint64_t)local_1d10 + (int64_t)(int32_t)v31 * 24;
        *(ptr_u *)v32 = v17;
        *(uint32_u *)(v32 + 16) = 0;
        *(uint32_u *)&local_1d10[7320] = v31 + 1;
        v33 = (uint64_t)local_1e98 + ((uint64_t)(v31 >> 6) << 3) + 7720;
        *(uint64_u *)v33 = *(uint64_u *)v33 & v27;
        v28 = 0;
        goto L_b43;
    }
L_b20:
    if ((void *)v5 == v6) {
        sub_142126b10(((struct s_1400095e0_32 *)(local_1db8)), ((struct s_142126b10_1 *)(v6)));
        goto L_b102;
    }
L_b21:
    *(uint64_u *)&local_1d10[7368] = 0;
    v17 = v5;
L_b83:
    v34 = v17->f0x14_8;
    if (__builtin_expect(!!(v34 <= 44), 0)) {
        if (!(((uint64_t)0x100000543870 >> ((uint64_t)v34 & 0x3f)) & 1)) {
            if (v34 != 10) goto L_b86;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 7))(v17)   < 2) goto L_b86;
        }
        if ((uint8_t)sub_144f5cc10(v17) != 0) {
            v35 = *(uint64_u *)&local_1db8[8] + ((uint64_t)(*(uint32_u *)&local_1db8[4] - 1) << 4);
            v36 = ((struct s_140001140_32 *)(*(ptr_u *)v35));
            if (v36->f0x8_64 == (uint64_t)v17) {
                sub_1400c3e00(((struct s_1400c3e00_0 *)(v36)), *(uint32_u *)(v35 + 8));
                sub_1400c3da0(((struct s_1400c3d00_32 *)(*(uint64_u *)v35)));
                sub_144f5cc50(local_1e50, v17->f0x16_16, ((struct class_146675d60 *)(v17->f0x30_64)));
                v37 = ((struct s_142126b10_33 *)(*(ptr_u *)local_1e50));
                v38 = (v37->f0x22e_8 & 0x10) >> 4;
                v39 = (void *)((struct class_146636ac0 *)((struct class_146636ac0 *)v37))->vf24();
                VCALL(v37, 10)(v37, v39, 0, 0, 0, v38, 0x3f800000, 0x3f800000);
                sub_144f5cdc0(((struct s_1400c3d00_32 *)(*(uint64_u *)local_1e50)));
                *(uint32_u *)&local_1db8[4] = *(uint32_u *)&local_1db8[4] - 1;
            }
        }
    }
L_b86:
    v40 = *(uint32_u *)&local_1d10[7320];
    v41 = (int64_t)v40 - 1;
    v42 = (uint64_t)local_1d10 + v41 * 24;
    v43 = *(uint32_u *)(*(uint64_u *)v42 + 28);
    v44 = (uint64_t)(uint32_t)v43 & 0x7fffffff;
    if (v44 != 0) {
        if (v43 < 0) {
            v17 = (struct s_144f5c240_35 *)(v44 + *(uint64_u *)&g_149fe64f0);
        } else {
            v17 = (struct s_144f5c240_35 *)(v44 + *(uint64_u *)&g_149fe5f78);
        }
    } else {
        v17 = NULL;
    }
    *(ptr_u *)v42 = v17;
    v45 = v42 + 16;
    *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
    v27 = (uint64_t)local_1d10 + (int64_t)v40 * 24 - 48;
    v46 = *(uint64_u *)v27;
    if (v46 != 0) {
        v47 = ((uint64_t)(*(uint32_u *)&local_1db8[4] - 1) << 4) + *(uint64_u *)&local_1db8[8];
        if (v46 == *(uint64_u *)(*(uint64_u *)v47 + 8)) {
            v48 = (void *)(v47 + 12);
            *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
            if (v17 == NULL) goto L_b91;
        }
    }
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        if (!((*(uint64_u *)(local_1e98 + ((uint64_t)((uint32_t)v41 >> 6) << 3) + 7720) >> (v41 & 0x3f)) & 1)) {
            v28 = 0;
            goto L_b43;
        }
        v46 = 0;
    }
L_b91:
    *(uint32_u *)&local_1d10[7320] = v41;
    if (v40 >= 3) {
        v28 = (v46 & 0xffffffffffffff00) | 1;
        v17 = ((struct class_146676680 *)(*(ptr_u *)v27));
    L_b43:
        if (((uint8_t)v28 & 1) == 0) {
            for (;;) {
                v49 = v17->f0x14_8;
                if (__builtin_expect(!!(v49 <= 44), 1)) {
                    if (__builtin_expect(!!(!(((uint64_t)0x100000543870 >> ((uint64_t)v49 & 0x3f)) & 1)), 0)) {
                        if (v49 != 10) {
                            v50 = v49;
                            goto L_b49;
                        }
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 7))(v17, v27, v28)   < 2) {
                            v50 = v17->f0x14_8;
                            goto L_b49;
                        }
                    }
                    if ((uint8_t)sub_144f5cc10(v17) == 0) {
                        if ((uint8_t)sub_1400c3ab0(v17->f0x14_8) == 0) {
                            v50 = v17->f0x14_8;
                            goto L_b49;
                        }
                        sub_144f5cc50(local_1e50, v17->f0x16_16, ((struct class_146675d60 *)(v17->f0x30_64)));
                        v51 = ((struct s_140040480_32 *)(*(ptr_u *)&local_1e50[8]));
                        v52 = *(uint32_u *)&local_1db8[4];
                        if (v51 == NULL) {
                            v53 = *(uint64_u *)&local_1db8[8] + ((uint64_t)(v52 - 1) << 4);
                            v54 = ((struct s_1400c3ad0_32 *)(*(ptr_u *)v53));
                            v55 = *(uint32_u *)(v53 + 8);
                            v56 = (struct s_1400c3f20_1 *)VCALL(v54, 13)(v54, __noarg, v51);
                            sub_144ea31c0(v17, v56);
                            v57 = ((uint64_t)(sub_144f5cca0(v54->f0x34_32, ((void *)(v54->f0x38_64)), v55)));
                            v58 = *(uint32_u *)(v53 + 12);
                            if (__builtin_expect(!!(v57 == 0), 0)) {
                                sub_1400c3f20(v54, v56, (uint8_t)v58);
                            } else {
                                sub_1400c4090(v54, v56, v55, (uint8_t)v58);
                            }
                        } else {
                            sub_1400c3b90(v52, ((void *)(*(uint64_u *)&local_1db8[8])), v51);
                        }
                    } else {
                        sub_144f5cc50(local_1e50, v17->f0x16_16, ((struct class_146675d60 *)(v17->f0x30_64)));
                        v59 = ((struct s_140040480_32 *)(*(ptr_u *)local_1e50));
                        v60 = *(uint32_u *)&local_1db8[4];
                        v61 = *(ptr_u *)&local_1db8[8];
                        if (v59 == NULL) {
                            v62 = (struct class_14668c040 *)sub_1400c3ad0(v60, v61, v17);
                            sub_144f5cc00(*(uint32_u *)&local_1db8[4], ((void *)(*(uint64_u *)&local_1db8[8])));
                            v63 = *(uint32_u *)&local_1db8[4];
                            if (v63 != *(uint32_u *)local_1db8) {
                                v64 = v63;
                                v65 = *(uint64_u *)&local_1db8[8];
                            } else {
                                v66 = (v63 < 2 ? 1 : v63 >> 1) + v63;
                                if (v66 < 9) {
                                    v67 = v63;
                                    v65 = (uint64_t)local_1da8;
                                } else {
                                    v65 = sub_144d9c140(8, (uint64_t)v66 << 4);
                                    v67 = *(uint32_u *)&local_1db8[4];
                                }
                                if (v67 != 0) {
                                    memcpy(((void *)(v65)), ((void *)(*(uint64_u *)&local_1db8[8])), (uint64_t)v67 << 4);
                                }
                                v68 = *(ptr_u *)&local_1db8[8];
                                if (((v68 == NULL) | ((void *)local_1da8 == v68)) == 0) {
                                    sub_144d9c130(((uint64_t)(v68)));
                                }
                                *(uint64_u *)&local_1db8[8] = v65;
                                *(uint32_u *)local_1db8 = v66;
                                v64 = *(uint32_u *)&local_1db8[4];
                            }
                            *(uint32_u *)&local_1db8[4] = v64 + 1;
                            v69 = v65 + ((uint64_t)(uint32_t)v64 << 4);
                            *(ptr_u *)v69 = v62;
                            *(uint64_u *)(v69 + 8) = 0;
                            v50 = v17->f0x14_8;
                            goto L_b49;
                        }
                        sub_1400c3b90(v60, v61, v59);
                    }
                    sub_144f5cc00(*(uint32_u *)&local_1db8[4], ((void *)(*(uint64_u *)&local_1db8[8])));
                    break;
                }
                v50 = v49;
            L_b49:
                v70 = v17->f0x18_32;
                v71 = (uint32_t)v70 & 0x7fffffff;
                if (v71 == 0 && v50 != 17) break;
                if (v50 <= 46) {
                    if (v50 == 17) {
                        sub_144f5cbf0(local_1e50, v17);
                        v72 = *(uint32_u *)&local_1d10[7320];
                        v17 = ((struct class_146676680 *)(*(ptr_u *)local_1e50));
                        v73 = v72 + 1;
                        v27 = (uint64_t)1 << ((uint8_t)v72 & 0x3f);
                        v74 = (uint64_t)local_1d10 + (int64_t)(int32_t)v72 * 24;
                        *(ptr_u *)v74 = v17;
                        *(uint32_u *)(v74 + 16) = 0;
                        *(uint32_u *)&local_1d10[7320] = v73;
                        v75 = (uint64_t)local_1e98 + ((uint64_t)(v72 >> 6) << 3) + 7720;
                        *(uint64_u *)v75 = *(uint64_u *)v75 | v27;
                        v28 = v73;
                        continue;
                    }
                    if (((uint64_t)0x480048000000 >> ((uint64_t)v50 & 0x3f)) & 1) {
                        if (__builtin_expect(!!(v71 == 0), 1)) {
                            v76 = NULL;
                        } else if (v70 < 0) {
                            v76 = (struct s_144f5c240_35 *)(v71 + *(uint64_u *)&g_149fe64f0);
                        } else {
                            v76 = (struct s_144f5c240_35 *)(v71 + *(uint64_u *)&g_149fe5f78);
                        }
                        v77 = v17->f0x15_8;
                        if (v77 == 0) {
                            v17 = v76;
                            goto L_b62;
                        }
                        v78 = v77;
                        for (;;) {
                            v79 = v76->f0x1c_32;
                            v80 = (uint64_t)(uint32_t)v79 & 0x7fffffff;
                            if (v80 == 0) {
                                v76 = NULL;
                            } else if (v79 < 0) {
                                v76 = (struct s_144f5c240_35 *)(v80 + *(uint64_u *)&g_149fe64f0);
                            } else {
                                v76 = (struct s_144f5c240_35 *)(v80 + *(uint64_u *)&g_149fe5f78);
                            }
                            if (v78 == 1) {
                                v17 = v76;
                                goto L_b62;
                            }
                            v78 = v78 - 1;
                        }
                    }
                }
                if (v70 < 0) {
                    v17 = (struct s_144f5c240_35 *)(v71 + *(uint64_u *)&g_149fe64f0);
                } else {
                    v17 = (struct s_144f5c240_35 *)(v71 + *(uint64_u *)&g_149fe5f78);
                }
            L_b62:
                v81 = *(uint32_u *)&local_1d10[7320];
                v28 = rol64(0xfffffffffffffffe, (uint8_t)v81 & 0x3f);
                v82 = (uint64_t)local_1d10 + (int64_t)(int32_t)v81 * 24;
                *(ptr_u *)v82 = v17;
                *(uint32_u *)(v82 + 16) = 0;
                *(uint32_u *)&local_1d10[7320] = v81 + 1;
                v83 = (uint64_t)local_1e98 + ((uint64_t)(v81 >> 6) << 3) + 7720;
                *(uint64_u *)v83 = *(uint64_u *)v83 & v28;
                v27 = (int64_t)(int32_t)v81 * 3;
            }
        }
        v5 = ((struct class_146676680 *)(*(ptr_u *)&local_1d10[7368]));
        if (v5 != NULL) goto L_b21;
        goto L_b83;
    }
L_b102:
    sub_1400c3b80(((struct s_140068730_0 *)(local_1d10)));
    *(uint64_u *)&local_1d10[7368] = 0;
    sub_1400c3d00(((struct s_1400c3d00_0 *)(local_1db8)));
L_b104:
    *(uint32_u *)&local_1db8[4] = 0;
    v84 = *(ptr_u *)&local_1db8[8];
    if (__builtin_expect(!!((void *)local_1da8 != v84 && v84 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v84)));
    }
    return;
}

void sub_144f5cbf0(void *a1, struct s_144f5cbf0_1 *a2)
{
    do {
        a2 = (struct s_144f5cbf0_1 *)a2->f0x48_64;
    } while (a2->f0x14_8 == 17);
    *(ptr_u *)a1 = a2;
    return;
}

void sub_144f5cc00(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 + ((uint64_t)(a1 - 1) << 4) + 8;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}

int8_t sub_144f5cc10(struct s_144f5cc10_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x14_8;
    if (v1 <= 22) {
        if (((uint32_t)0x540860 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return 1;
        }
        if (__builtin_expect(!!(v1 == 10), 0)) {
            v2 = VCALL(a1, 7)(a1, v1, 0x540860);
            return (uint32_t)v2 > 1;
        }
    }
    return 0;
}

void sub_144f5cc50(void *a1, uint16_t a2, struct s_144f5cc50_2 *a3)
{
    struct s_144f5cc50_2 *v1;
    uint8_t local_20[12];

    *(ptr_u *)local_20 = a1;
    *(uint32_u *)&local_20[8] = 0x1000a;
    *(uint128_u *)a1 = 0;
    if ((a2 >> 10) & 1) {
        while (a3 != NULL) {
            v1 = (struct s_144f5cc50_2 *)a3->f0x10_64;
            VCALL(a3, 2)(a3, local_20);
            a3 = v1;
        }
    }
    return;
}

void *sub_144f5cca0(int32_t a1, void *a2, int32_t a3)
{
    if (a1 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a3 << 3));
}

uint64_t sub_144f5ccb0(struct s_144f5ccb0_0 *a1)
{
    uint32_t v1, v6;
    struct s_144f5ccb0_32 *v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (struct s_144f5ccb0_32 *)(uint64_t)v1;
        a1->f0x9c_32 = 0;
        return (uint64_t)v2;
    }
    v3 = (void *)a1->f0xa0_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v5 = 0;
    do {
        v2 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v2 == NULL) goto continue_b4;
        v6 = atomic_add32((uint64_t)&v2->f0x18_32, 0xffffffff);
        if (v6 == 1) {
            v2 = (struct s_144f5ccb0_32 *)VCALL(v2, 0)(v2, 1);
        }
    continue_b4:
        v5 = v5 + 24;
    } while (v4 != v5);
    a1->f0x9c_32 = 0;
    return (uint64_t)v2;
}

void sub_144f5cd20(struct s_144f5cd20_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    if ((a1->f0x22e_8 & 2) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (__builtin_expect(!!((uint8_t)sub_144f5cd90(a1->f0x16c_32, ((void *)(a1->f0x170_64)), *(uint32_u *)(*(uint64_u *)v5 + 36)) == 0), 0)) {
            v6 = ((char *)(v5)) + 16;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    return;
}

int8_t sub_144f5cd90(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 2;
    v2 = ((char *)(a2)) + v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return a2 != v2;
    }
    do {
        if (*(uint32_u *)a2 == a3) {
            return a2 != v2;
        }
        a2 = ((char *)(a2)) + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}

void sub_144f5cdc0(struct s_144f5cdc0_0 *a1)
{
    uint32_t v1, v5, v6, v10, v11, v12;
    void *v2, *v3, *v4, *v7, *v13, *v14, *v15;
    uint64_t v8, v9, v16;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = ((char *)((void *)a1)) + 424;
    v4 = ((char *)(v2)) + (uint64_t)v1 * 24;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)v2 + 36);
        v6 = a1->f0x16c_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x170_64;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)(v7)) + v9) == v5) goto continue_b9;
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        v10 = a1->f0x19c_32;
        if (__builtin_expect(!!(v10 == a1->f0x198_32), 1)) {
            v11 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            if (v11 < 9) {
                v12 = v10;
                v13 = v3;
            } else {
                v13 = (void *)sub_1452d88f0((uint64_t)v11 << 2);
                v12 = a1->f0x19c_32;
            }
            if (v12 != 0) {
                v14 = (void *)a1->f0x1a0_64;
                if (__builtin_expect(!!(v12 != 8), 0)) {
                    memcpy(v13, v14, (uint64_t)v12 << 2);
                } else {
                    *(v256_u *)v13 = *(v256_u *)v14;
                }
            }
            v15 = (void *)a1->f0x1a0_64;
            if (v3 != v15) {
                sub_144f5d9a0(v15);
            }
            a1->f0x1a0_64 = (uint64_t)v13;
            a1->f0x198_32 = v11;
            v16 = a1->f0x19c_32;
        } else {
            v16 = v10;
            v13 = (void *)a1->f0x1a0_64;
        }
        a1->f0x19c_32 = v16 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v16 << 2)) = v5;
    continue_b9:
        v2 = ((char *)(v2)) + 24;
    } while (v2 != v4);
    return;
}

void sub_144f5cf10(struct s_144f5cf10_0 *a1)
{
    int32_t v1;
    int64_t v2, v5;
    uint64_t v3, v7, v8, v9, v17;
    void *v4, *v6, *v10, *v11;
    struct s_144f5cf10_34 *v12;
    int32_t v13, v14, v16;
    struct s_144f5cf10_33 *v15;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = (int64_t)v1 << 3;
    for (;;) {
        v4 = (void *)a1->f0x38_64;
        v5 = v2 - 1;
        v6 = ((char *)(v4)) + (v2 << 3);
        if (__builtin_expect(!!((uint8_t)sub_14530e1d0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) - 8) + 8)))) != 0), 0)) {
            v7 = a1->f0x34_32;
            v8 = v7 << 3;
            if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v4 + v8), 0)) {
                v9 = v3;
                do {
                    v10 = ((char *)(v4)) + v9;
                    v11 = ((char *)(v10)) - 8;
                    v12 = ((struct s_1400c3e00_32 *)(*(ptr_u *)v11));
                    *(uint64_u *)v11 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    if (v12 == NULL) goto continue_b15;
                    v13 = atomic_add32((uint64_t)&v12->f0x18_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v12, 0)(v12, 1);
                    }
                continue_b15:
                    v9 = v9 + 8;
                } while (v8 != v9);
                v7 = a1->f0x34_32;
                v4 = (void *)a1->f0x38_64;
            }
            v14 = (uint32_t)v7 - 1;
            a1->f0x34_32 = v14;
            v15 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v14 << 3))));
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x18_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v17 = a1->f0x88_64;
            memmove(((void *)(v17 + v5)), ((void *)(v17 + v2)), a1->f0x84_32 - (uint64_t)v2);
            a1->f0x84_32 = a1->f0x84_32 - 1;
        }
        v3 = v3 - 8;
        if (v2 < 2) break;
        v2 = v5;
    }
    return;
}
