#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145480e30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6540.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7b4f0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/task/ai_14535f4c0.h"

void sub_145480e30(struct s_145480e30_0 *a1)
{
    struct s_145480e30_32 *v1;
    uint8_t local_98[136];

    v1 = (struct s_145480e30_32 *)a1->f0xe8_64;
    if (v1 != NULL && v1->f0xc_32 != 0) {
        sub_144eac4a0(local_98, a1->f0xd0_64, a1, 0xffffffff);
        sub_145480e90(a1->f0xe8_64);
        sub_144eac600(local_98);
    }
    return;
}

void sub_145480e90(struct s_145480e90_0 *a1)
{
    struct s_145480e90_32 *v1;
    uint32_t v2, v6, v9, v11, v33, v38, v43, v45, v47, v50, v55, v58, v63, v70, v71, v74;
    void *v3, *v18, *v24, *v26, *v27, *v28, *v31, *v32, *v34, *v48, *v49, *v51, *v62, *v66, *v68;
    uint64_t v4, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v25, v35, v37, v39, v41, v44, v52,
        v53, v54, v56, v59, v64, v65;
    struct s_145480e90_33 *v5;
    uint16_t v7, v22, v23, v30, v73;
    uint8_t v8;
    struct s_145480e90_34 *v29;
    struct s_145480e90_44 *v36;
    struct s_145480e90_35 *v40;
    struct s_145480e90_36 *v42;
    struct s_145480e90_37 *v46;
    struct s_145480e90_40 *v57, *v60;
    struct s_145480e90_39 *v61;
    struct s_145480e90_42 *v67;
    struct s_145480e90_43 *v69;
    struct s_145480e90_38 *v72;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = (struct s_145480e90_32 *)sub_145121f70();
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint64_u *)(v3 + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b38;
        }
    }
    if ((uint32_t)v4 != v2) {
        local_8c = 0xffffffff;
        local_68 = 0;
        local_78 = (uint64_t)a1;
        local_80 = v2;
        local_88 = (uint64_t)v3;
        local_70 = (uint64_t)a1 + 88;
        v5 = *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v4 << 3));
        v6 = v2;
        for (;;) {
            if (v5 != NULL) {
                v7 = atomic_add16((uint64_t)&v5->f0x38_16, 1);
                v8 = 1;
                v9 = *(uint32_u *)local_70;
                if (v9 == 0) {
                    v10 = v9;
                } else {
                    v11 = v9 - 1;
                    v12 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
                    v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                    v14 = (v13 >> 33) ^ v13;
                    v15 = a1->f0x60_64;
                    v16 = v11 & (uint32_t)v14;
                    v17 = *(uint64_u *)(v15 + (v16 << 7));
                    if (v17 == 0) {
                        v10 = v11;
                    } else {
                        v18 = (void *)(v15 + 128);
                        for (;;) {
                            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                            v21 = (v20 >> 33) ^ v20;
                            v8 = v21 != v14;
                            if (v21 == v14) {
                                v10 = v11;
                                break;
                            }
                            v16 = (uint32_t)(((v16 << 7) + (uint64_t)v18 - v15) >> 7) & v11;
                            v17 = *(uint64_u *)(v15 + (v16 << 7));
                            if (v17 == 0) {
                                v10 = v11;
                                break;
                            }
                        }
                    }
                }
                v22 = atomic_add16((uint64_t)&v5->f0x38_16, 0xffff);
                if (v22 == 1) {
                    VCALL(v5, 0)(v5, 1, v10);
                    if (v8 != 0) {
                        v6 = local_80;
                        v3 = (void *)local_88;
                        a1 = (struct s_145480e90_0 *)local_78;
                        goto L_b33;
                    }
                } else if (v8 != 0) {
                    v3 = (void *)local_88;
                    goto L_b33;
                }
                local_60 = (uint64_t)v5;
                v23 = atomic_add16((uint64_t)&v5->f0x38_16, 1);
                sub_14535f4c0(local_70, local_58, &local_60);
                v24 = *(ptr_u *)local_58;
                v25 = *(uint32_u *)&local_58[12];
                if (*(uint8_t *)&local_58[16] == 1) {
                    v26 = v24 + (v25 << 7);
                    v27 = v26 + 24;
                    *(ptr_u *)(v26 + 16) = v27;
                    *(uint64_u *)(v26 + 8) = 8;
                    *(v256_u *)v27 = v256(0, 0, 0, 0);
                    *(v256_u *)(v26 + 56) = v256(0, 0, 0, 0);
                    v28 = v26 + 88;
                    *(uint64_u *)v28 = 0;
                    *(ptr_u *)(v26 + 96) = v26 + 104;
                    *(uint32_u *)v28 = 2;
                    *(uint8_t *)(v26 + 120) = 0;
                }
                v29 = (struct s_145480e90_34 *)local_60;
                if (v29 != NULL) {
                    v30 = atomic_add16((uint64_t)&v29->f0x38_16, 0xffff);
                    if (v30 == 1) {
                        VCALL(v29, 0)(v29, 1);
                    }
                }
                v31 = v24 + (v25 << 7);
                v32 = v31 + 8;
                *(uint8_t *)(v31 + 120) = 1;
                local_98 = (uint64_t)v32;
                v33 = *(uint32_u *)v32;
                v34 = *(ptr_u *)(v31 + 16);
                if (v1 == NULL) {
                    if (v33 == 0) {
                        v35 = 0;
                    } else {
                        v35 = 0;
                        while (*(uint64_u *)(v34 + (v35 << 3)) == 0) {
                            v35 = v35 + 1;
                            if (v33 == v35) goto L_b32;
                        }
                    }
                    if ((uint32_t)v35 != v33) {
                        v36 = *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v35 << 3));
                        for (;;) {
                            v37 = VCALL(v5, 1)(v5);
                            if (v36->f0x10_8 == 0) {
                                VCALL(v36, 5)(v36, v37);
                            }
                            for (;;) {
                                v38 = (uint32_t)v35 + 1;
                                if (v38 >= v33) {
                                    if (v33 == v38) goto L_b32;
                                    v35 = v38;
                                } else {
                                    v36 = *(ptr_u *)(v34 + ((uint64_t)v38 << 3));
                                    if (v36 != NULL) break;
                                    v35 = v38;
                                }
                            }
                            v35 = v38;
                        }
                    }
                } else {
                    if (v33 == 0) {
                        v39 = 0;
                    } else {
                        v39 = 0;
                        while (*(uint64_u *)(v34 + (v39 << 3)) == 0) {
                            v39 = v39 + 1;
                            if (v33 == v39) goto L_b32;
                        }
                    }
                    if ((uint32_t)v39 != v33) {
                        v40 = *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v39 << 3));
                        for (;;) {
                            v41 = v40->f0x20_64;
                            if (local_68 != v41) {
                                v42 = (struct s_145480e90_36 *)v1->f0x78_64;
                                local_8c = (uint32_t)sub_140b7b4f0(v42->f0x4_32, v42->f0x8_64, v41);
                                local_68 = v41;
                            }
                            v43 = local_8c;
                            sub_144eac490(v1, v43);
                            v44 = VCALL(v5, 1)(v5, v43);
                            if (v40->f0x10_8 == 0) {
                                VCALL(v40, 5)(v40, v44);
                            }
                            for (;;) {
                                v45 = (uint32_t)v39 + 1;
                                if (v45 >= v33) {
                                    if (v33 == v45) goto L_b32;
                                    v39 = v45;
                                } else {
                                    v40 = *(ptr_u *)(v34 + ((uint64_t)v45 << 3));
                                    if (v40 != NULL) break;
                                    v39 = v45;
                                }
                            }
                            v39 = v45;
                        }
                    }
                }
            L_b32:
                v46 = (struct s_145480e90_37 *)local_98;
                a1 = (struct s_145480e90_0 *)local_78;
                v3 = (void *)local_88;
                v6 = local_80;
                v46->f0x70_8 = 0;
                v47 = v46->f0x54_32;
                if (v47 != 0) {
                    v48 = (void *)v46->f0x58_64;
                    v49 = v48 + ((uint64_t)v47 << 3);
                    v50 = v46->f0x0_32;
                    v51 = (void *)v46->f0x8_64;
                    do {
                        v52 = *(uint64_u *)v48;
                        if (v50 == 0) {
                            v53 = 0;
                        } else {
                            v53 = 0;
                            while (*(uint64_u *)(v51 + (v53 << 3)) == 0) {
                                v53 = v53 + 1;
                                if (v50 == v53) goto continue_b61;
                            }
                        }
                        if ((uint32_t)v53 == v50) goto continue_b61;
                        v54 = *(uint64_u *)(v51 + ((uint64_t)(uint32_t)v53 << 3));
                        for (; v54 != v52; v53 = v55) {
                            for (;;) {
                                v55 = (uint32_t)v53 + 1;
                                if (v55 >= v50) {
                                    if (v55 == v50) goto continue_b61;
                                    v53 = v55;
                                } else {
                                    v54 = *(uint64_u *)(v51 + ((uint64_t)v55 << 3));
                                    if (v54 != 0) break;
                                    v53 = v55;
                                }
                            }
                        }
                        if ((uint32_t)v53 == v50) goto continue_b61;
                        do {
                            v56 = (uint32_t)v53;
                            if (*(uint64_u *)(v51 + (v56 << 3)) != 0) {
                                v57 = (struct s_145480e90_40 *)local_98;
                                sub_1404b6540(v57, v51 + (v56 << 3));
                                v50 = v57->f0x0_32;
                                v51 = (void *)v57->f0x8_64;
                                goto continue_b61;
                            }
                            v58 = (uint32_t)v53 + 1;
                            v53 = v58;
                        } while (v50 != v58);
                        v59 = v50;
                        v60 = (struct s_145480e90_40 *)local_98;
                        sub_1404b6540(v60, v51 + (v59 << 3));
                        v50 = v60->f0x0_32;
                        v51 = (void *)v60->f0x8_64;
                    continue_b61:
                        v48 = v48 + 8;
                    } while (v48 != v49);
                    v61 = (struct s_145480e90_39 *)local_98;
                    v62 = (void *)v61->f0x58_64;
                    v63 = v61->f0x54_32;
                    if (v63 != 0) {
                        v64 = (uint64_t)v63 << 3;
                        v65 = 0;
                        do {
                            v66 = *(ptr_u *)(v62 + v65);
                            if (v66 != NULL) {
                                VCALL(v66, 2)(v66);
                            }
                            v65 = v65 + 8;
                        } while (v64 != v65);
                        v62 = *(ptr_u *)(local_98 + 88);
                    }
                    v67 = (struct s_145480e90_42 *)local_98;
                    v68 = (void *)v67 + 96;
                    v67->f0x54_32 = 0;
                    if (((v62 == NULL) | (v68 == v62)) == 0) {
                        sub_144d9c130(v62);
                    }
                    v69 = (struct s_145480e90_43 *)local_98;
                    v69->f0x58_64 = (uint64_t)v68;
                    v69->f0x50_32 = 2;
                    v6 = local_80;
                    v3 = (void *)local_88;
                    a1 = (struct s_145480e90_0 *)local_78;
                }
            }
            for (;;) {
            L_b33:
                v70 = (uint32_t)v4 + 1;
                if (v70 >= v6) {
                    if (v70 == v6) {
                        v3 = (void *)a1->f0x10_64;
                        goto L_b38;
                    }
                    v4 = v70;
                } else {
                    v5 = *(ptr_u *)(v3 + ((uint64_t)v70 << 3));
                    if (v5 != NULL) break;
                    v4 = v70;
                }
            }
            v4 = v70;
        }
    }
L_b38:
    v71 = a1->f0xc_32;
    for (; v71 != 0; v3 = (uint64_t)v3 + 8) {
        v72 = *(ptr_u *)v3;
        if (v72 == NULL) continue;
        v73 = atomic_add16((uint64_t)&v72->f0x38_16, 0xffff);
        if (v73 == 1) {
            VCALL(v72, 0)(v72, 1);
        }
        *(uint64_u *)v3 = 0;
        v74 = a1->f0xc_32 - 1;
        a1->f0xc_32 = v74;
        v71 = v74;
    }
    return;
}
