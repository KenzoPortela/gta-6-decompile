#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437e6480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140b0a870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_145002820.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/renderer/renderer_145205680.h"
#include "americas/src/sub_story/game/physics/physics_145447410.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d410.h"
#include "americas/src/sub_story/game/audio/audio_145462160.h"
#include "americas/src/sub_story/game/network/network_1455c1660.h"

void sub_1437e6480(struct s_1437e6480_0 *a1, struct s_1437e6480_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v20;
    uint64_t v3, v11, v17, v18;
    struct s_1437e6480_32 *v4;
    int32_t v7;
    void *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v19;
    uint16_t v15;

    v1 = a1->f0x1c8_32;
    if (v1 == 2) {
        sub_145462160(a2->f0x4_32, a2->f0x8_64);
    } else if (v1 == 1) {
        sub_1437e69d0(a2->f0x4_32, a2->f0x8_64);
    } else if (v1 == 0) {
        sub_145447410(a2->f0x4_32, a2->f0x8_64);
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        v5 = v4->f0xbc_32;
        if (v5 == -1) goto continue_b27;
        if (v5 != 0) {
            v6 = v5;
        } else if (v4->f0xe3_8 != 0) {
            v6 = 0;
        } else {
            v7 = *(uint32_u *)a3;
            if (v7 == 0) {
                v4->f0xbc_32 = 1;
                v6 = 1;
            } else if (v7 < 1) {
                v6 = 0;
            } else {
                *(uint32_u *)a3 = v7 - 1;
                v6 = v4->f0xbc_32;
            }
        }
        if (v6 == v4->f0xc4_32) {
            if ((uint8_t)sub_145038660(v4) != 0 && v4->f0xdc_8 != 1) {
                v8 = (void *)a2->f0x8_64;
                v2 = v2 - 1;
                v9 = v8 + v3;
                v10 = v9 + 8;
                memmove(v9, v10, v8 + ((uint64_t)a2->f0x4_32 << 3) - (uint64_t)v10);
                a2->f0x4_32 = a2->f0x4_32 - 1;
                goto continue_b27;
            }
        }
        v11 = sub_14101a770(v4, v4->f0xbc_32, 0, 0);
        if (((uint8_t)v11 & 2) != 0) {
            v12 = (void *)a2->f0x8_64;
            v2 = v2 - 1;
            v13 = v12 + v3;
            v14 = v13 + 8;
            memmove(v13, v14, v12 + ((uint64_t)a2->f0x4_32 << 3) - (uint64_t)v14);
            a2->f0x4_32 = a2->f0x4_32 - 1;
        }
        if ((uint32_t)v11 < 4) goto continue_b27;
        v15 = a1->f0x1c0_16;
        v16 = (void *)a1->f0x1b8_64;
        if (v15 != a1->f0x1c2_16) {
            v17 = v15;
        } else {
            v18 = (uint64_t)v15 << 3;
            v19 = (void *)sub_144d9c140(8, v18 + 128);
            memcpy(v19, v16, v18);
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
            a1->f0x1c2_16 = (uint32_t)v15 + 16;
            a1->f0x1b8_64 = (uint64_t)v19;
            v17 = a1->f0x1c0_16;
            v16 = v19;
        }
        a1->f0x1c0_16 = v17 + 1;
        *(ptr_u *)(v16 + ((uint64_t)(uint16_t)v17 << 3)) = v4;
    continue_b27:
        v20 = v2 + 1;
        v2 = v20;
    } while (v2 < a2->f0x4_32);
    return;
}

int32_t sub_1437e6660(struct s_1437e6660_0 *a1)
{
    uint64_t v1, v5, v21, v22, v34, v37, v40;
    uint32_t v2, v3, v4, v32, v33, v39, v42;
    struct s_1437e6660_32 *v6;
    int8_t v7, v11, v15;
    uint8_t v8, v10, v12, v14, v16, v19, v24, v25, v26, v27, v28, v29, v30, v36, v38, v41;
    void *v9, *v13, *v17, *v23;
    struct s_1437e6660_33 *v18;
    struct s_1437e6660_34 *v20, *v43;
    struct s_1403e0bc0_0 *v31;
    struct s_1437e6660_35 *v35;
    struct s_1437e5450_0 *v44;
    uint32_t local_44;

    v1 = sub_1455c1660(a1);
    v2 = v1;
    if (a1->f0xc_32 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        local_44 = v3;
    } else {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        local_44 = v3;
        v4 = 0;
        do {
            v5 = (uint64_t)v4 << 3;
            v6 = *(ptr_u *)(a1->f0x10_64 + v5);
            if (v6 == NULL) goto continue_b38;
            v7 = v6->f0x2d_8;
            if (v7 >= 16) {
                v8 = v7 & 0x70;
                v6->f0x2d_8 = (v7 & 0xf) | (v8 - 16);
                if (v8 == 16) {
                    v9 = (void *)v6 + 16;
                    if ((uint8_t)sub_145002c70(v9) != 0) {
                        sub_14037c520(v9, 0);
                    }
                    v6->f0x2d_8 = v6->f0x2d_8 | 0xf0;
                    v6->f0x2c_8 = (v6->f0x2c_8 & 0xf0) | ((~v6->f0x28_32 & 0x3fffff) != 0);
                } else {
                    local_44 = 0;
                    v3 = 0;
                }
            }
            v10 = v6->f0x2c_8;
            v11 = v6->f0x4d_8;
            if (v11 >= 16) {
                v12 = v11 & 0x70;
                v6->f0x4d_8 = (v11 & 0xf) | (v12 - 16);
                if (v12 == 16) {
                    v13 = (void *)v6 + 48;
                    if ((uint8_t)sub_145002c70(v13) != 0) {
                        sub_14037c520(v13, 0);
                    }
                    v6->f0x4d_8 = v6->f0x4d_8 | 0xf0;
                    v6->f0x4c_8 = (v6->f0x4c_8 & 0xf0) | ((~v6->f0x48_32 & 0x3fffff) != 0);
                } else {
                    local_44 = 0;
                    v3 = 0;
                }
            }
            v14 = v6->f0x4c_8;
            v15 = v6->f0x6d_8;
            if (v15 >= 16) {
                v16 = v15 & 0x70;
                v6->f0x6d_8 = (v15 & 0xf) | (v16 - 16);
                if (v16 == 16) {
                    v17 = (void *)v6 + 80;
                    if ((uint8_t)sub_145002c70(v17) != 0) {
                        sub_14037c520(v17, 0);
                    }
                    v6->f0x6d_8 = v6->f0x6d_8 | 0xf0;
                    v6->f0x6c_8 = (v6->f0x6c_8 & 0xf0) | ((~v6->f0x68_32 & 0x3fffff) != 0);
                } else {
                    local_44 = 0;
                    v3 = 0;
                }
            }
            if ((v6->f0x6c_8 & 0xe) != 0) goto continue_b38;
            if ((v14 & 0xe) != 0 || (v10 & 0xe) != 0) goto continue_b38;
            v18 = *(ptr_u *)(a1->f0x10_64 + v5);
            v19 = v18->f0x96_8;
            if (v19 == 6) {
                v20 = (struct s_1437e6660_34 *)a1->f0x80_64;
                if (v20 != NULL) {
                    v21 = sub_144d9fa40(v20->f0x9c_32);
                    if (v21 != 0) {
                        v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                        v23 = (void *)(v21 + v22);
                        v24 = *(uint8_t *)(v23 + 24);
                        if (v24 != 30) {
                            v25 = v24;
                        } else {
                            v26 = *(uint8_t *)(v23 + 25);
                            if (v26 != 30) {
                                v25 = v26;
                            } else {
                                v27 = *(uint8_t *)(v23 + 26);
                                if (v27 != 30) {
                                    v25 = v27;
                                } else {
                                    v28 = *(uint8_t *)(v23 + 27);
                                    if (v28 != 30) {
                                        v25 = v28;
                                    } else {
                                        v29 = *(uint8_t *)(v23 + 28);
                                        if (v29 != 30) {
                                            v25 = v29;
                                        } else {
                                            v30 = *(uint8_t *)(v23 + 29);
                                            if (v30 == 30) goto L_b37;
                                            v25 = v30;
                                        }
                                    }
                                }
                            }
                        }
                        v31 = *(ptr_u *)(v21 + ((uint64_t)v25 << 3) + 160);
                        if (v31 != NULL) {
                            sub_1403e0bc0(v31, v18->f0x88_64, 0);
                        }
                    }
                }
            } else if (v19 == 5) {
                a1->f0xe2_8 = 1;
            }
        L_b37:
            sub_145205ec0(a1, v4);
            a1->f0xdb_8 = 1;
            v4 = v4 - 1;
            v2 = a1->f0x80_64 != 0 ? v2 | 4 : v2;
        continue_b38:
            v32 = v4 + 1;
            v4 = v32;
        } while (v4 < a1->f0xc_32);
    }
    if (a1->f0x1c_32 != 0) {
        v33 = 0;
        do {
            v34 = v33;
            v35 = *(ptr_u *)(a1->f0x20_64 + (v34 << 3));
            if (v35 == NULL) goto continue_b48;
            v36 = v35->f0xc_8;
            v37 = (v34 & 0xffffffffffffff00) | v36;
            if ((int8_t)(v36 << 4) < 1) goto continue_b48;
            v38 = (uint8_t)(v37 - 1) & 0xf;
            v35->f0xc_8 = (v36 & 0xf0) | v38;
            if (v38 == 0) {
                a1->f0xe2_8 = 1;
                v35->f0xc_8 = v35->f0xc_8 | 0xf;
                sub_145205b40(a1, v33);
                v33 = v33 - 1;
            } else {
                local_44 = 0;
                v3 = 0;
            }
        continue_b48:
            v39 = v33 + 1;
            v33 = v39;
        } while (v33 < a1->f0x1c_32);
    }
    sub_14544d410(a1, 0);
    v40 = sub_145002820(a1);
    v41 = (uint8_t)v40 & (uint8_t)v3;
    v42 = (v40 & 0xffffffffffffff00) | v41;
    if (v41 != 0 || (v2 & 0x10) != 0) {
        v43 = (struct s_1437e6660_34 *)a1->f0x80_64;
        if (v43 != NULL && a1->f0xbc_32 != -1) {
            v44 = (struct s_1437e5450_0 *)sub_144e34680(v43->f0x9c_32);
            if (((uint8_t)v2 & 0x10) != 0) {
                sub_1437e5450(v44, 0, 0);
            }
            sub_140b0a870(a1->f0xde_8, v44);
            v42 = v42;
        }
    }
    if ((uint8_t)v42 != 0) {
        a1->f0xda_8 = 0;
        v2 = v2 | 2;
    }
    return v2;
}

void sub_1437e69d0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = a1;
    sub_1437e69f0(a2, a2 + (v1 << 3), v1); return;
}

void sub_1437e69f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v51, v61, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v59, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v99, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1437e69f0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v79, v81, v85, v86, v97;
    struct s_1437e69f0_46 *v13;
    struct s_1437e69f0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v60, *v64, *v80, *v84,
        *v96, *v98;
    struct s_1437e69f0_49 *v25;
    struct s_1437e69f0_33 *v50, *v55;
    struct s_1437e69f0_34 *v52;
    struct s_1437e69f0_35 *v58;
    struct s_1437e69f0_36 *v62;
    struct s_1437e69f0_37 *v67;
    struct s_1437e69f0_38 *v68;
    struct s_1437e69f0_39 *v69;
    struct s_1437e69f0_40 *v72;
    struct s_1437e69f0_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(v10 + 16) + 208) > *(float_u *)(*(uint64_u *)(v10 + 8) + 208)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0xd0_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (!(v13->f0xd0_f32 > v11)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(v21 + 16) + 208) > *(float_u *)(*(uint64_u *)(v21 + 8) + 208)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0xd0_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (!(v25->f0xd0_f32 > v22)) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0xd0_f32;
                if (!(v31 > v30->f0xd0_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0xd0_f32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0xd0_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (!(v34 > v36->f0xd0_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0xd0_f32;
                if (v43 > v38->f0xd0_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v43 = v41->f0xd0_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v47->f0xd0_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = *(ptr_u *)a1;
                    if (v48 > v49->f0xd0_f32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = *(ptr_u *)v27;
                v51 = -v42;
                v52 = *(ptr_u *)(v27 - v39);
                v53 = v50->f0xd0_f32;
                if (v53 > v52->f0xd0_f32) {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(v27 + (v51 << 3)) = v50;
                    v50 = *(ptr_u *)v27;
                    v53 = v50->f0xd0_f32;
                }
                v54 = v27 + v39;
                v55 = *(ptr_u *)v54;
                v56 = v55->f0xd0_f32;
                if (v56 > v53) {
                    *(ptr_u *)v54 = v50;
                    *(ptr_u *)v27 = v55;
                    v57 = v27 + (v51 << 3);
                    v58 = *(ptr_u *)v57;
                    if (v56 > v58->f0xd0_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = v26 + (v51 << 3);
                v60 = *(ptr_u *)v59;
                v61 = -v44;
                v62 = *(ptr_u *)(v26 - v45);
                v63 = v60->f0xd0_f32;
                if (v63 > v62->f0xd0_f32) {
                    *(ptr_u *)v59 = v62;
                    *(ptr_u *)(v26 + (v61 << 3)) = v60;
                    v60 = *(ptr_u *)v59;
                    v63 = v60->f0xd0_f32;
                }
                v64 = *(ptr_u *)v26;
                v65 = v64->f0xd0_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v60;
                    *(ptr_u *)v59 = v64;
                    v66 = v26 + (v61 << 3);
                    v67 = *(ptr_u *)v66;
                    if (v65 > v67->f0xd0_f32) {
                        *(ptr_u *)v59 = v67;
                        *(ptr_u *)v66 = v64;
                    }
                }
                v68 = *(ptr_u *)v27;
                v69 = *(ptr_u *)v40;
                v70 = v68->f0xd0_f32;
                if (!(v70 > v69->f0xd0_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = *(ptr_u *)v27;
                    v71 = v68->f0xd0_f32;
                }
                v72 = *(ptr_u *)v59;
                v73 = v72->f0xd0_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v59 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = *(ptr_u *)v40;
                    if (!(v73 > v74->f0xd0_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = v35 - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 208), *(float_u *)(*(uint64_u *)v35 + 208))) break;
                v35 = v75;
            }
            v76 = v27 + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 208), *(float_u *)(*(uint64_u *)v35 + 208))) break;
                v76 = v76 + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = *(float_u *)(*(uint64_u *)v35 + 208);
                    v80 = *(ptr_u *)v76;
                    v81 = v80->f0xd0_f32;
                    if (!(v79 > v81)) {
                        if (v81 > v79) goto L_b42;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v80;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = v77 + 8;
                    }
                    v76 = v76 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = v78 - 8;
                        v84 = *(ptr_u *)v83;
                        v85 = *(float_u *)(*(uint64_u *)v35 + 208);
                        v86 = v84->f0xd0_f32;
                        if (!(v86 > v85)) {
                            if (v85 > v86) {
                                v83 = v78;
                                goto L_b52;
                            }
                            v87 = v35 - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                v88 = *(uint64_u *)v87;
                                *(ptr_u *)v87 = v84;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b52:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = v76 + 8;
                    v35 = v35 + 8;
                    v77 = v77 + 8;
                    v78 = v83;
                } else {
                    v78 = v83 - 8;
                    if (v76 == a2) {
                        v90 = v35 - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = v77 - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = v76 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77)) {
                sub_1437e69f0(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            } else {
                sub_1437e69f0(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v77;
    }
    if (a1 == a2) {
        return;
    }
    v94 = a1 + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = *(ptr_u *)(v95 + 8);
        v97 = v96->f0xd0_f32;
        if (!(v97 > *(float_u *)(*(uint64_u *)a1 + 208))) {
            v98 = *(ptr_u *)(v94 - 8);
            v99 = v94;
            while (v97 > v98->f0xd0_f32) {
                *(ptr_u *)v99 = v98;
                v98 = *(ptr_u *)(v99 - 16);
                v99 = v99 - 8;
            }
        } else {
            sub_140301860(a1, v94, v95 + 16);
            v99 = a1;
        }
        *(ptr_u *)v99 = v96;
        v100 = v94 + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}
