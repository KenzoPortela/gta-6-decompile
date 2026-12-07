#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d7b90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/vfx/vfx_140f3f7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f3f8d0.h"
#include "americas/src/sub_story/game/system/system_140f3fa20.h"
#include "americas/src/sub_story/game/audio/audio_141240290.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_142092e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454d7b90(struct s_1454d7b90_0 *a1, struct s_1454d7b90_1 *a2)
{
    uint32_t v1, v2, v4, v9, v16, v17, v18, v24, v25, v29, v32, v35, v37, v38, v39, v42, v43, v46, v49,
        v54, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_1454d7b90_36 *v3;
    void *v5, *v6, *v12, *v13, *v27, *v28, *v33, *v34, *v50, *v51, *v57, *v58;
    uint64_t v7, v8, v14, v15, v20, v21, v30, v31, v36, v40, v41, v44, v45, v47, v52, v53, v59, v60, v70,
        v72, v73, v74, v75;
    struct s_1454d7b90_37 *v10;
    int32_t v11, v56;
    struct s_141a1fce0_0 *v19;
    struct s_1454d7b90_41 *v22;
    struct s_1454d7b90_42 *v23;
    struct s_1454d7b90_32 *v26;
    struct s_1454d7b90_33 *v48;
    struct s_1454d7b90_34 *v55;
    struct s_1454d7b90_40 *v71;
    uint8_t local_1668[48];
    uint8_t local_1638[16];
    uint8_t local_1620[8];
    uint32_t local_1618;
    uint8_t local_15d8[8];
    uint8_t local_15d0[384];
    uint8_t local_1450[8];
    uint8_t local_1448[2048];
    uint64_t local_c48;
    uint64_t local_840;

    __chkstk();
    a1->f0x6b0_16 = 0;
    a1->f0x6b2_8 = a1->f0x6b2_8 & 0x80;
    local_840 = 512;
    *(uint64_u *)local_1620 = 16;
    *(uint64_u *)local_1450 = 256;
    local_c48 = 256;
    *(uint128_t *)local_1638 = 0;
    v1 = a1->f0xf8_32;
    if (v1 == 0) {
        v2 = a1->f0x140_32;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14a922f18;
            if (v3 != NULL) {
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v4 = v3->f0x14_32;
                    if (v4 == 0) goto L_b65;
                    v5 = (void *)v3->f0x18_64;
                    v6 = *(ptr_u *)&g_14ab83ec0;
                    v7 = (uint64_t)v4 << 2;
                    v8 = 0;
                    for (;;) {
                        v9 = *(uint32_u *)(v5 + v8);
                        v10 = v6 + v9;
                        if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) break;
                        v8 = v8 + 4;
                        if (v7 == v8) goto L_b65;
                    }
                } else {
                    v11 = v3->f0x14_32 - 1;
                    if (v11 < 0) goto L_b65;
                    v12 = (void *)v3->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    v15 = (uint32_t)v11;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                        v10 = v13 + v17;
                        v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                        if (v18 == v2) break;
                        if (v18 > v2) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) goto L_b65;
                    }
                }
                if (v10 != NULL) {
                    if (v10->f0x19_8 == 1) {
                        if (a1->f0x149_8 == 0) {
                            v19 = *(ptr_u *)&g_14ab83eb8;
                            v20 = 0;
                            v21 = 0;
                            for (;;) {
                                v22 = (struct s_1454d7b90_41 *)sub_1403744e0(v10->f0x10_64);
                                if (v20 >= v22->f0x4_32) break;
                                if (v19 == NULL) goto continue_b80;
                                v23 = (struct s_1454d7b90_42 *)sub_141a1fce0(v19, *(uint32_u *)(v22->f0x8_64 + (v20 << 2)));
                                if (v23 != NULL && v23->f0x19_8 == 1) {
                                    v24 = v21 + 1;
                                    *(uint32_u *)&local_1450[4] = v24;
                                    *(ptr_u *)(local_1668 + ((uint64_t)(uint32_t)v21 << 3) + 544) = v23;
                                    v21 = v24;
                                }
                            continue_b80:
                                if (v20 == 255) break;
                                v20 = v20 + 1;
                            }
                        }
                        v25 = *(uint32_u *)(v10->f0x10_64 + 20);
                        sub_140019da0(v25, local_15d8);
                        if (*(uint32_u *)local_15d8 != 0) {
                            sub_140019da0(v25, &local_1618);
                            *(uint32_u *)&local_1620[4] = 1;
                            goto L_b31;
                        }
                    }
                }
            }
        }
    } else {
        v26 = *(ptr_u *)&g_14a922f28;
        if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
            v27 = (void *)v26->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = *(uint32_u *)v27;
            v30 = (uint64_t)v28 + v29;
            if (*(uint32_u *)((v29 != 0 ? v30 : (uint64_t)v29) + 32) != v1) {
                v31 = 4;
                do {
                    v32 = *(uint32_u *)(v27 + v31);
                    v30 = (uint64_t)v28 + v32;
                    v31 = v31 + 4;
                } while (*(uint32_u *)((v32 != 0 ? v30 : (uint64_t)v32) + 32) != v1);
            }
        } else {
            v33 = (void *)v26->f0x18_64;
            v34 = *(ptr_u *)&g_14ab83ec0;
            v35 = v26->f0x14_32 - 1;
            v36 = v35 >> 1;
            v37 = *(uint32_u *)(v33 + (v36 << 2));
            v30 = (uint64_t)v34 + v37;
            v38 = *(uint32_u *)((v37 != 0 ? v30 : (uint64_t)v37) + 32);
            v39 = v38;
            v40 = 0;
            v41 = v35;
            while (v39 != v1) {
                if (v39 > v1) {
                    v41 = (uint32_t)v36 - 1;
                } else {
                    v40 = (uint32_t)v36 + 1;
                }
                v36 = (uint32_t)(v40 + v41) >> 1;
                v42 = *(uint32_u *)(v33 + (v36 << 2));
                v30 = (uint64_t)v34 + v42;
                v43 = *(uint32_u *)((v42 != 0 ? v30 : (uint64_t)v42) + 32);
                v39 = v43;
            }
        }
        a1->f0xfc_32 = (uint32_t)sub_1452891d0(*(uint8_t *)(v30 + 25) == 0 ? 0 : v30, (void *)a1 + 248);
        v44 = 320;
        v45 = 0;
        for (;;) {
            v46 = *(uint32_u *)((void *)a1 + v44 - 8);
            v47 = v44 - 8;
            if (v46 == 0) goto continue_b8;
            v48 = *(ptr_u *)&g_14a922f28;
            if (v48 == NULL) goto continue_b8;
            if (v48->f0x20_8 != 1 || v48->f0x21_8 == 1) {
                v49 = v48->f0x14_32;
                if (v49 == 0) goto continue_b8;
                v50 = (void *)v48->f0x18_64;
                v51 = *(ptr_u *)&g_14ab83ec0;
                v52 = (uint64_t)v49 << 2;
                v53 = 0;
                for (;;) {
                    v54 = *(uint32_u *)(v50 + v53);
                    v55 = v51 + v54;
                    if (*(uint32_u *)((v54 != 0 ? (uint64_t)v55 : (uint64_t)v54) + 32) == v46) break;
                    v53 = v53 + 4;
                    if (v52 == v53) goto continue_b8;
                }
            } else {
                v56 = v48->f0x14_32 - 1;
                if (v56 < 0) goto continue_b8;
                v57 = (void *)v48->f0x18_64;
                v58 = *(ptr_u *)&g_14ab83ec0;
                v59 = 0;
                v60 = (uint32_t)v56;
                for (;;) {
                    v61 = (uint32_t)(v59 + v60) >> 1;
                    v62 = *(uint32_u *)(v57 + ((uint64_t)v61 << 2));
                    v55 = v58 + v62;
                    v63 = *(uint32_u *)((v62 != 0 ? (uint64_t)v55 : (uint64_t)v62) + 32);
                    if (v63 == v46) break;
                    if (v63 > v46) {
                        v60 = v61 - 1;
                    } else {
                        v59 = v61 + 1;
                    }
                    if ((int32_t)v59 > (int32_t)v60) goto continue_b8;
                }
            }
            if (v55 == NULL || v55->f0x19_8 != 1) goto continue_b8;
            if (a1->f0x149_8 == 0) {
                v64 = a1->f0xfc_32;
                *(uint32_u *)((void *)a1 + v47 + 4) = v64;
                sub_1412406c0(v55, local_1450, v64, &local_840, &local_c48, local_1638);
            }
            v65 = *(uint32_u *)(v55->f0x10_64 + 16);
            sub_140019da0(v65, local_15d8);
            if (*(uint32_u *)local_15d8 != 0) {
                sub_140019da0(v65, local_15d8);
                v66 = *(uint32_u *)local_15d8;
                v67 = v45 + 1;
                *(uint32_u *)&local_1620[4] = v67;
                *(uint32_u *)(local_1668 + ((uint64_t)(uint32_t)v45 << 2) + 80) = v66;
                v45 = v67;
            }
        continue_b8:
            if (v44 != 256) {
                v44 = v47;
            } else {
                break;
            }
        }
        if ((uint32_t)v45 != 0) goto L_b31;
    }
L_b65:
    v68 = *(uint32_u *)(sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16) + 8);
    *(uint32_u *)&local_1620[4] = 1;
    local_1618 = v68;
L_b31:
    if (a1->f0x149_8 == 0) {
        a1->f0x164_32 = 0;
        v69 = *(uint32_u *)&local_1450[4];
        if (v69 != 0) {
            v70 = (uint64_t)v69 << 3;
            sub_142092e00((void *)a1 + 352, v69);
            memcpy(a1->f0x168_64, local_1448, v70);
            a1->f0x164_32 = v69;
        }
    }
    sub_140f3fa20(a1->f0x5f0_8, (void *)a1 + 352, local_1620, (void *)a1 + 1712);
    if (a1->f0x149_8 == 0) {
        v71 = (struct s_1454d7b90_40 *)sub_144e91330(a2);
        if (v71 == NULL) {
            v72 = 0;
        } else {
            v72 = v71->f0x18_64;
        }
        *(uint64_u *)local_15d8 = v72;
        v73 = (uint64_t)local_15d8;
        v74 = 1;
    } else {
        *(uint64_u *)local_15d8 = 48;
        sub_140f3f7e0(a1->f0x150_64, local_15d8);
        v73 = (uint64_t)local_15d0;
        v74 = *(uint32_u *)&local_15d8[4];
    }
    sub_140f3f8d0(a1, local_1620, v73, v74);
    *(uint32_u *)&local_1638[4] = 0;
    v75 = *(uint64_u *)&local_1638[8];
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    return;
}
