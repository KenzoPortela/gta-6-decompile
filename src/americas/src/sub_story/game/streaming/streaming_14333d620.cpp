#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_141933960.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d960.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_1463f9120::vf9(uint64_t a2, struct s_140001440_32 *a3)
{
    uint64_t v1, v3, v6, v9, v15, v16, v22, v23, v28, v31, v44, v46, v50;
    struct s_14333ded0_0 *v2;
    void *v4, *v13, *v14, *v20, *v21, *v47;
    uint32_t v5, v8, v11, v12, v17, v24, v25, v26, v29, v32, v36, v38, v39, v41, v48;
    struct s_140d15860_0 *v7;
    struct s_14333d620_32 *v10;
    struct s_14333d620_33 *v18;
    int32_t v19, v30, v49;
    struct s_14333d620_34 *v27;
    struct s_14333d620_36 *v33;
    struct s_14333d620_37 *v34;
    struct s_14333d620_38 *v35;
    struct s_14333d620_39 *v37;
    struct s_1432ed900_1 *v40;
    uint16_t v42;
    struct s_14333d620_42 *v43, *v45;
    uint8_t local_8d;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_60 = a2;
    local_88 = (uint64_t)this;
    if (a3 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14333ded0_0 *)local_88;
    *(uint128_t *)local_58 = 0;
    v3 = ((struct class_1463f9120 *)(v2))->sub_14333ded0(((struct s_140003fc0_0 *)(local_58)), a3);
    v4 = *(ptr_u *)&local_58[8];
    if ((int32_t)v3 < 1) {
        v5 = 0;
    } else {
        v6 = (uint32_t)v3;
        v7 = (struct s_140d15860_0 *)(v1 + 400);
        local_70 = (uint64_t)v4;
        local_68 = (uint64_t)a3;
        local_78 = (uint64_t)v7;
        local_80 = v6;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
            if (v10 == NULL) {
                v8 = v8;
            } else {
                v11 = *(uint32_u *)(((char *)(v4)) + (v9 << 2));
                if (v11 == 0) {
                    v8 = v8;
                } else {
                    if (v10->f0x20_8 != 1 || v10->f0x21_8 == 1) {
                        v12 = v10->f0x14_32;
                        if (v12 == 0) {
                            v8 = v8;
                            goto continue_b47;
                        }
                        v13 = (void *)v10->f0x18_64;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v15 = (uint64_t)v12 << 2;
                        v16 = 0;
                        for (;;) {
                            v17 = *(uint32_u *)(((char *)(v13)) + v16);
                            v18 = ((struct s_14333d620_33 *)(((char *)(v14)) + v17));
                            if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v11) break;
                            v16 = v16 + 4;
                            if (v15 == v16) {
                                v8 = v8;
                                goto continue_b47;
                            }
                        }
                    } else {
                        v19 = v10->f0x14_32 - 1;
                        if (v19 < 0) {
                            v8 = v8;
                            goto continue_b47;
                        }
                        v20 = (void *)v10->f0x18_64;
                        v21 = *(ptr_u *)&g_14ab83ec0;
                        v22 = 0;
                        v23 = (uint32_t)v19;
                        for (;;) {
                            v24 = (uint32_t)(v22 + v23) >> 1;
                            v25 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2));
                            v18 = ((struct s_14333d620_33 *)(((char *)(v21)) + v25));
                            v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
                            if (v26 == v11) break;
                            if (v26 > v11) {
                                v23 = v24 - 1;
                            } else {
                                v22 = v24 + 1;
                            }
                            if ((int32_t)v22 > (int32_t)v23) {
                                v8 = v8;
                                goto continue_b47;
                            }
                        }
                    }
                    if (v18 == NULL) {
                        v8 = v8;
                    } else if (v18->f0x19_8 != 1) {
                        v8 = v8;
                    } else {
                        v27 = (struct s_14333d620_34 *)v18->f0x10_64;
                        local_8d = v8;
                        local_8c = v27->f0x20_32;
                        v28 = sub_140d15860(v7, v11);
                        v29 = *(uint32_u *)&g_149251580;
                        v30 = v28;
                        if (v29 != 0) {
                            v31 = 0;
                            v32 = v29;
                            do {
                                if (v31 > 9) goto continue_b37;
                                v33 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v31 << 3))));
                                if ((((uint64_t)v33 == local_60) | (v33 == NULL)) != 0) goto continue_b37;
                                v34 = (struct s_14333d620_37 *)sub_144fa4a90(v33->f0x9c_32);
                                v35 = (struct s_14333d620_38 *)v34->f0x18_64;
                                if (v35->f0x114_32 != 0) {
                                    v36 = 0;
                                    do {
                                        v37 = (struct s_14333d620_39 *)sub_14047cb80(v35, v36);
                                        if (v37 == NULL) goto continue_b34;
                                        if (v37->f0x8_32 != *(uint32_u *)(local_88 + 8)) goto continue_b34;
                                        v38 = v34->f0x3c_32;
                                        if (v38 == 0) {
                                            v30 = v30 + (uint32_t)sub_14333e640(((struct class_1463f90a0 *)(v37)), ((struct s_1400016d0_33 *)(local_60)), ((struct s_1400016d0_33 *)(local_68)), 0);
                                            v35 = (struct s_14333d620_38 *)v34->f0x18_64;
                                        } else {
                                            v30 = v30 + v38;
                                        }
                                    continue_b34:
                                        v39 = v36 + 1;
                                        v36 = v39;
                                    } while (v36 < v35->f0x114_32);
                                    v32 = *(uint32_u *)&g_149251580;
                                }
                            continue_b37:
                                v31 = v31 + 1;
                            } while (v31 < v32);
                        }
                        v40 = (struct s_1432ed900_1 *)local_68;
                        v41 = local_8c & 2;
                        v42 = *(uint16_u *)(local_88 + 40);
                        local_8c = ((uint64_t)(v41 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v41 >> 1) | local_8d);
                        if (v42 != 0) {
                            v43 = ((struct s_14034c5a0_0 *)(*(ptr_u *)(local_88 + 32)));
                            v44 = v42;
                            v45 = v43;
                            do {
                                v46 = v44 >> 1;
                                v47 = ((char *)((void *)v45)) + ((v46 + (v44 & 0xfffffffffffffffe)) << 3);
                                v48 = *(uint32_u *)v47;
                                v44 = v48 >= v11 ? v46 : ~v46 + v44;
                                v45 = (struct s_14333d620_42 *)(v48 < v11 ? (uint64_t)v47 + 24 : (uint64_t)v45);
                            } while ((int64_t)v44 > 0);
                            if ((uint64_t)v45 != (uint64_t)v43 + (uint64_t)v42 * 24 && v45->f0x0_32 == v11) {
                                v49 = v45->f0x14_32;
                                if (v49 >= 0 && v30 >= v49) {
                                    v6 = local_80;
                                    v8 = local_8c;
                                    v4 = (void *)local_70;
                                    v7 = (struct s_140d15860_0 *)local_78;
                                    goto continue_b47;
                                }
                            }
                        }
                        v50 = sub_1432ed900(v18->f0x20_32, v40);
                        v4 = (void *)local_70;
                        v6 = local_80;
                        if (v30 < (int32_t)v50) {
                            v5 = (v6 & 0xffffffffffffff00) | 1;
                            goto L_b54;
                        }
                        v8 = local_8c;
                        v7 = (struct s_140d15860_0 *)local_78;
                    }
                }
            }
        continue_b47:
            v9 = v9 + 1;
        } while (v9 != v6);
        if (((uint8_t)v8 & 1) != 0) {
            v5 = 0;
        } else if (*(uint8_t *)(local_88 + 17) != 0) {
            v5 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v5 = 0;
        }
    }
L_b54:
    if (v4 == NULL) {
        return v5;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return v5;
}
