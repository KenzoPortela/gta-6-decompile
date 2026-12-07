#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003f470.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad990.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ada30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1400560b0(struct s_1400560b0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    bool v1, v12, v21, v65;
    uint32_t v2, v4, v13, v16, v22, v26, v30, v34, v38, v42, v46, v47, v48, v49, v57, v58, v60, v61, v63,
        v67, v72;
    struct s_1400560b0_32 *v3;
    struct s_1400560b0_33 *v5, *v7;
    uint64_t v6, v8, v9, v10, v11, v14, v18, v19, v20, v23, v28, v35, v39, v44, v59, v62, v64, v66, v68,
        v69, v70, v73, v74, v75;
    void *v15, *v24, *v25, *v27, *v33, *v36, *v37, *v40, *v41, *v43, *v51, *v52, *v53, *v54, *v55;
    struct s_1400560b0_34 *v17;
    struct s_1400560b0_35 *v29, *v32;
    struct s_1400560b0_36 *v31;
    uint8_t v45;
    struct s_1400560b0_37 *v50;
    struct s_1400560b0_38 *v56;
    struct s_1400560b0_39 *v71;
    struct s_1400560b0_40 *v76;
    uint8_t local_1088[56];
    uint8_t local_1050[2064];
    uint8_t local_840[2048];

    __chkstk();
    *(uint32_u *)&local_1088[52] = a3;
    v1 = a2 == NULL;
    if (!v1) {
        *(uint64_u *)a2 = 0;
    }
    if (a1->f0xa88_64 == 0) {
        if (a1->f0x87c_32 == 0) {
            v2 = a1->f0x4_32;
            if ((a1->f0x66c_32 | a1->f0x45c_32) != 0) {
                if (v2 == 0) {
                    sub_14256fe30(a1);
                    a1->f0xa90_64 = 0;
                    return;
                }
            } else if (v2 == 0) {
                a1->f0xa90_64 = 0;
                return;
            }
        }
    }
    *(uint64_u *)local_1050 = 256;
    *(uint32_u *)&local_1088[48] = a4;
    v3 = (struct s_1400560b0_32 *)a1->f0xa90_64;
    v4 = atomic_cas32((uint64_t)&v3->f0x308_32, 0, 1);
    if (-v4 != 0) {
        do {
            if ((a1->f0x66c_32 | a1->f0x45c_32) != 0) goto continue_14005615a;
            v5 = *(ptr_u *)&g_14764a8e8;
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 != 0x1fffe) goto continue_1400561bc;
                for (;;) {
                L_b24:
                    sub_144f4b620();
                    v7 = *(ptr_u *)&g_14764a8e8;
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                        v12 = v8 == v11;
                        if (v8 == v11) {
                            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                            v14 = v7->f0x28_64 + v9;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                            v15 = (void *)v7->f0x0_64;
                            v16 = v7->f0x8_32;
                            if (v15 == NULL || v7->f0x18_64 == 0) {
                                if (v15 == NULL) break;
                                v17 = v15 + v16 * (uint32_t)v8;
                                goto break_b33;
                            }
                            v17 = v15 + v16 * (uint32_t)v8;
                            sub_14004c030(v7, v17);
                            goto break_b33;
                        }
                        v8 = v12 ? v8 : v11;
                    }
                }
            continue_1400561bc:
                v18 = (uint64_t)(uint32_t)v6 << 2;
                v19 = (*(uint32_u *)(v5->f0x28_64 + v18) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v19);
                v21 = v6 == v20;
                if (v6 == v20) {
                    v22 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v23 = v5->f0x28_64 + v18;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | v5->f0x30_32;
                    v24 = (void *)v5->f0x0_64;
                    v17 = v24 + v5->f0x8_32 * (uint32_t)v6;
                    if (v24 != NULL && v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v17);
                        break;
                    }
                    if (v24 != NULL) break;
                    goto L_b24;
                }
                v6 = v21 ? v6 : v20;
            }
        break_b33:
            v25 = (void *)v17 + 16;
            v17->f0x8_64 = (uint64_t)v25;
            v17->f0x0_64 = 120;
            v26 = a1->f0x4_32;
            if (v26 != 0) {
                v27 = (void *)a1->f0x8_64;
                v28 = (uint64_t)v26 << 3;
                if (v26 > 120) {
                    *(ptr_u *)&local_1088[40] = v25;
                    v25 = (void *)sub_144d9c140(8, v28);
                    if (v25 == NULL) {
                        v25 = *(ptr_u *)&local_1088[40];
                    }
                    v17->f0x8_64 = (uint64_t)v25;
                    v17->f0x0_32 = v26;
                }
                if (v26 != 1) {
                    if (v26 != 2) {
                        memcpy(v25, v27, v28);
                    } else {
                        *(uint128_u *)v25 = *(uint128_u *)v27;
                    }
                } else {
                    *(uint64_u *)v25 = *(uint64_u *)v27;
                }
                v17->f0x4_32 = v26;
            }
            v29 = (void *)v17 + 992;
            v17->f0x3d8_64 = (uint64_t)v29;
            v17->f0x3d0_64 = 120;
            v30 = a1->f0x3d4_32;
            if (v30 != 0) {
                v31 = (struct s_1400560b0_36 *)a1->f0x3d8_64;
                if (v30 > 120) {
                    v32 = (struct s_1400560b0_35 *)sub_144d9c140(1, v30);
                    if (v32 == NULL) {
                        v32 = v29;
                    }
                    v17->f0x3d8_64 = (uint64_t)v32;
                    v17->f0x3d0_32 = v30;
                    v29 = v32;
                }
                if (v30 != 1) {
                    if (v30 == 2) {
                        v29->f0x0_16 = v31->f0x0_16;
                        v17->f0x3d4_32 = v30;
                    } else if (v30 != 3) {
                        memcpy(v29, v31, v30);
                        v17->f0x3d4_32 = v30;
                    } else {
                        v29->f0x2_8 = v31->f0x2_8;
                        v29->f0x0_16 = v31->f0x0_16;
                        v17->f0x3d4_32 = v30;
                    }
                } else {
                    v29->f0x0_8 = v31->f0x0_8;
                    v17->f0x3d4_32 = v30;
                }
            }
            v33 = (void *)v17 + 1128;
            v17->f0x460_64 = (uint64_t)v33;
            v17->f0x458_64 = 64;
            v34 = a1->f0x45c_32;
            if (v34 != 0) {
                v35 = (uint64_t)v34 << 3;
                *(uint64_u *)&local_1088[40] = a1->f0x460_64;
                if (v34 >= 65) {
                    v17->f0x460_64 = (uint64_t)v33;
                    v17->f0x458_32 = 64;
                    v36 = (void *)sub_144d9c140(8, v35);
                    if (v36 == NULL) {
                        v36 = v33;
                    }
                    v17->f0x460_64 = (uint64_t)v36;
                    v17->f0x458_32 = v34;
                    v33 = v36;
                }
                memcpy(v33, *(uint64_u *)&local_1088[40], v35);
                v17->f0x45c_32 = v34;
            }
            v37 = (void *)v17 + 1656;
            v17->f0x670_64 = (uint64_t)v37;
            v17->f0x668_64 = 64;
            v38 = a1->f0x66c_32;
            if (v38 != 0) {
                v39 = (uint64_t)v38 << 3;
                *(uint64_u *)&local_1088[40] = a1->f0x670_64;
                if (v38 >= 65) {
                    v17->f0x670_64 = (uint64_t)v37;
                    v17->f0x668_32 = 64;
                    v40 = (void *)sub_144d9c140(8, v39);
                    if (v40 == NULL) {
                        v40 = v37;
                    }
                    v17->f0x670_64 = (uint64_t)v40;
                    v17->f0x668_32 = v38;
                    v37 = v40;
                }
                memcpy(v37, *(uint64_u *)&local_1088[40], v39);
                v17->f0x66c_32 = v38;
            }
            v41 = (void *)v17 + 2184;
            v17->f0x880_64 = (uint64_t)v41;
            v17->f0x878_64 = 64;
            v42 = a1->f0x87c_32;
            if (v42 != 0) {
                v43 = (void *)a1->f0x880_64;
                v44 = (uint64_t)v42 << 3;
                if (v42 > 64) {
                    *(ptr_u *)&local_1088[40] = v41;
                    v41 = (void *)sub_144d9c140(8, v44);
                    if (v41 == NULL) {
                        v41 = *(ptr_u *)&local_1088[40];
                    }
                    v17->f0x880_64 = (uint64_t)v41;
                    v17->f0x878_32 = v42;
                }
                if (v42 != 1) {
                    if (v42 == 2) {
                        *(uint128_u *)v41 = *(uint128_u *)v43;
                    } else {
                        memcpy(v41, v43, v44);
                    }
                } else {
                    *(uint64_u *)v41 = *(uint64_u *)v43;
                }
                v17->f0x87c_32 = v42;
            }
            v17->f0xa98_8 = a1->f0xa98_8;
            *(uint128_u *)((void *)v17 + 2696) = *(uint128_u *)&a1->f0xa88_64;
            a1->f0x87c_32 = 0;
            a1->f0x45c_32 = 0;
            a1->f0x66c_32 = 0;
            a1->f0x4_32 = 0;
            a1->f0x3d4_32 = 0;
            *(uint128_u *)&a1->f0xa88_64 = 0;
            sub_1455ad990(v3, v17);
            v45 = 0;
            v46 = *(uint32_u *)&local_1088[48];
            goto L_b47;
        continue_14005615a:
            sub_14256fe30(a1);
            v47 = atomic_cas32((uint64_t)&v3->f0x308_32, 0, 1);
        } while (-v47 != 0);
    }
    v48 = *(uint32_u *)&local_1088[48];
    sub_144e53470(a1, local_1050, a2, *(uint32_u *)&local_1088[52], v48);
    v45 = 1;
    if (v1) {
        a2 = NULL;
        v46 = v48;
    } else {
        a2 = *(uint64_u *)a2 != 0 ? NULL : a2;
        v46 = v48;
    }
L_b47:
    for (;;) {
        if ((v45 & 1) == 0) {
            v49 = atomic_cas32((uint64_t)&v3->f0x308_32, 0, 1);
            if (-v49 != 0) {
                return;
            }
        }
        for (;;) {
            if (*(uint32_u *)&local_1050[4] != 0) break;
            v50 = (struct s_1400560b0_37 *)sub_1455ad9d0(v3);
            if (v50 == NULL) break;
            sub_144e53470(v50, local_1050, a2, *(uint32_u *)&local_1088[52], v46);
            if (a2 != NULL) {
                a2 = *(uint64_u *)a2 != 0 ? NULL : a2;
            }
            v50->f0x87c_32 = 0;
            v51 = (void *)v50->f0x880_64;
            if ((uint64_t)v50 + 2184 != (uint64_t)v51 && v51 != NULL) {
                sub_144d9c130(v51);
            }
            v50->f0x878_32 = 64;
            v50->f0x880_64 = 0;
            v50->f0x66c_32 = 0;
            v52 = (void *)v50->f0x670_64;
            if ((uint64_t)v50 + 1656 != (uint64_t)v52 && v52 != NULL) {
                sub_144d9c130(v52);
            }
            v50->f0x668_32 = 64;
            v50->f0x670_64 = 0;
            v50->f0x45c_32 = 0;
            v53 = (void *)v50->f0x460_64;
            if ((uint64_t)v50 + 1128 != (uint64_t)v53 && v53 != NULL) {
                sub_144d9c130(v53);
            }
            v50->f0x458_32 = 64;
            v50->f0x460_64 = 0;
            v50->f0x3d4_32 = 0;
            v54 = (void *)v50->f0x3d8_64;
            if ((uint64_t)v50 + 992 != (uint64_t)v54 && v54 != NULL) {
                sub_144d9c130(v54);
            }
            v50->f0x3d0_32 = 120;
            v50->f0x3d8_64 = 0;
            v50->f0x4_32 = 0;
            v55 = (void *)v50->f0x8_64;
            if ((uint64_t)v50 + 16 != (uint64_t)v55 && v55 != NULL) {
                sub_144d9c130(v55);
            }
            v50->f0x0_32 = 120;
            v50->f0x8_64 = 0;
            v56 = *(ptr_u *)&g_14764a8e8;
            v57 = ((uint64_t)v50 - v56->f0x0_64) / v56->f0x8_32;
            v58 = (*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
            v59 = v56->f0x20_64;
            v60 = v58 < 0xfffe0000 ? v58 + 0x20000 : (v57 & 0x1ffff) | 0x20000;
            v61 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
            v62 = v60 & 0x1ffff;
            v63 = v60 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v56->f0x28_64 + (v62 << 2)) = ((uint32_t)v59 & 0x1ffff) | v63;
                v64 = atomic_cas64((uint64_t)&v56->f0x20_64, v59, (v59 & 0xffffffff00000000) + v62 + 0x100000000);
                v65 = v59 == v64;
                if (v59 != v64) {
                    v59 = v65 ? v59 : v64;
                } else {
                    break;
                }
            }
            if (v56->f0x18_64 != 0) {
                sub_140189080(v56, v50);
            }
        }
        v3->f0x308_32 = 0;
        v66 = sub_1455ada30(v3);
        v67 = *(uint32_u *)&local_1050[4];
        if (v67 != 0) {
            v68 = (uint64_t)v67 << 3;
            *(uint32_u *)&local_1050[2056] = 256;
            v69 = 0;
            v70 = 0;
            do {
                v71 = *(ptr_u *)(local_1088 + v69 + 64);
                if (v71->f0xb_8 == 0) {
                    *(ptr_u *)(local_1088 + ((uint64_t)(uint32_t)v70 << 3) + 2120) = v71;
                    v70 = (uint32_t)v70 + 1;
                }
                v69 = v69 + 8;
            } while (v68 != v69);
            *(uint32_u *)&local_1050[2060] = v70;
            sub_144da40e0(local_840, v70);
            v72 = *(uint32_u *)&local_1050[4];
            *(uint32_u *)&local_1050[2060] = 0;
            if (v72 == 0) {
                v73 = 0;
            } else {
                v74 = (uint64_t)v72 << 3;
                v75 = 0;
                v73 = 0;
                do {
                    v76 = *(ptr_u *)(local_1088 + v75 + 64);
                    if (v76->f0xb_8 == 1) {
                        *(ptr_u *)(local_1088 + ((uint64_t)(uint32_t)v73 << 3) + 2120) = v76;
                        v73 = (uint32_t)v73 + 1;
                    }
                    v75 = v75 + 8;
                } while (v74 != v75);
                *(uint32_u *)&local_1050[2060] = v73;
            }
            sub_144da40e0(local_840, v73);
            *(uint32_u *)&local_1050[4] = 0;
        }
        v46 = *(uint32_u *)&local_1088[48];
        if ((uint8_t)v66 != 0) {
            return;
        }
        if ((uint8_t)sub_1455ada30(v3) != 0) {
            return;
        }
        v45 = 0;
    }
}
