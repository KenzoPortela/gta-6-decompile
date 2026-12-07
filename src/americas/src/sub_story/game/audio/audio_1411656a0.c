#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411656a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/system/system_1404b6660.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f850.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140542700.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/network/network_1419089a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141d6b320.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d80.h"
#include "americas/src/sub_story/game/audio/audio_141fc6db0.h"
#include "americas/src/sub_story/game/physics/physics_141fc7400.h"
#include "americas/src/sub_story/game/audio/audio_14205ba90.h"
#include "americas/src/sub_story/game/audio/audio_14205bf40.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145104aa0.h"
#include "americas/src/sub_story/game/network/network_1452c7f50.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1411656a0(struct s_1411656a0_0 *a1)
{
    uint64_t v1, v3;
    struct s_1411656a0_32 *v2;
    uint8_t local_278[48];
    uint8_t local_240[16];
    uint8_t local_230[512];

    v1 = a1->f0x8_64;
    v2 = (struct s_1411656a0_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
        *(uint32_u *)&local_278[16] = 0;
        *(uint128_t *)local_278 = 0;
        *(uint128_u *)&local_278[24] = 0;
        *(uint64_u *)&local_278[40] = 0;
        sub_1403dd990(local_278, v2, v1 & 0xfffffffffffffff0, 0);
        *(ptr_u *)&local_240[8] = local_230;
        *(uint64_u *)local_240 = 64;
        sub_145449550(a1, local_240);
        sub_141165770(v2, a1, local_278, local_240);
        *(uint32_u *)&local_240[4] = 0;
        v3 = *(uint64_u *)&local_240[8];
        if ((uint64_t)local_230 != v3 && v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void sub_141165770(void *a1, struct s_141165770_1 *a2, uint64_t a3, struct s_141165770_3 *a4)
{
    struct s_141165770_32 *v1;
    uint32_t v2, v9, v10, v13, v19, v20, v41, v47, v48, v56, v70, v73, v75;
    void *v3, *v5, *v6, *v11, *v26, *v27, *v30, *v31, *v32, *v37, *v45, *v46, *v49, *v58, *v62, *v65,
        *v77;
    uint64_t v4, v8, v15, v17, v22, v24, v25, v28, v29, v42, v50, v51, v52, v57, v63, v66, v69, v74, v79;
    struct s_141165770_33 *v7, *v12, *v16, *v18, *v23, *v34, *v35, *v43;
    struct s_140542700_0 *v14;
    struct s_140542700_0 *v21;
    struct s_141165770_34 *v33;
    struct s_140542700_0 *v36;
    struct s_141165770_36 *v38;
    bool v39;
    struct s_141165770_35 *v40;
    struct s_141165770_37 *v44;
    struct s_141165770_39 *v53;
    uint8_t v54, v55, v64, v71;
    struct s_141165770_42 *v59;
    uint16_t v60, v61, v76;
    struct s_141165770_43 *v67;
    struct s_1419089a0_2 *v68;
    struct s_141165770_44 *v72;
    struct s_145560970_0 *v78;
    uint64_t local_108;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e4[4];
    uint8_t local_e0[40];
    uint8_t local_b8[28];
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_f0 = (uint64_t)a1;
    local_f8 = a3;
    sub_1404b6660(a2);
    v1 = (struct s_141165770_32 *)sub_145104c10(a2);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + 24;
        v4 = (uint64_t)v2 << 6;
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 6;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v7 = (void *)v1 + 24;
    v8 = 7872;
    do {
        *(ptr_u *)((void *)v7 - 8) = v7;
        *(uint64_u *)((void *)v7 - 16) = 6;
        v7 = (void *)v7 + 64;
        v8 = v8 - 64;
    } while (v8 != 0);
    v1->f0x4_32 = 123;
    local_108 = (uint64_t)&a2->f0x550_32;
    v9 = *(uint32_u *)&g_14abbef44;
    v10 = v9 - a2->f0x264_32;
    if (v10 >= 3) {
        a2->f0x264_32 = v9;
    }
    if (a2->f0xfc_32 != 0) {
        v11 = (void *)a2->f0x100_64;
        do {
            v12 = *(ptr_u *)v11;
            if (v12->f0x1808_f32 > 0.0f) goto continue_b42;
            if ((uint8_t)sub_1452c83d0(v12->f0x15f0_8) != 0 && v10 <= 2 && (v12->f0x15ea_8 & 4) != 0) goto continue_b42;
            if (!(0.0f > v12->f0x1800_f32)) {
                v13 = a2->f0x554_32;
                v14 = (struct s_140542700_0 *)local_108;
                if (v13 == a2->f0x550_32) {
                    sub_140542700(v14, (v13 < 2 ? 1 : v13 >> 1) + v13);
                    v15 = a2->f0x554_32;
                } else {
                    v15 = v13;
                }
                v16 = (struct s_141165770_33 *)a2->f0x558_64;
                a2->f0x554_32 = v15 + 1;
                if (v16 != NULL) {
                    v17 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    *(uint64_u *)((void *)v16 + ((uint64_t)(uint32_t)v15 << 3)) = v17;
                }
            } else {
                v18 = (struct s_141165770_33 *)a2->f0x558_64;
                v19 = a2->f0x550_32;
                v20 = a2->f0x554_32;
                v21 = (struct s_140542700_0 *)local_108;
                if (v20 == 0) {
                    if (v19 == 0) {
                        sub_140542700(v21, 1);
                        v22 = a2->f0x554_32;
                        v18 = (struct s_141165770_33 *)a2->f0x558_64;
                    } else {
                        v22 = 0;
                    }
                    a2->f0x554_32 = v22 + 1;
                    if (v18 != NULL) {
                        v23 = *(ptr_u *)v11;
                        *(uint64_u *)v11 = 0;
                        *(ptr_u *)((void *)v18 + ((uint64_t)(uint32_t)v22 << 3)) = v23;
                    }
                } else {
                    if (v20 != v19) {
                        v24 = v20;
                    } else {
                        sub_140542700(v21, (v20 == 1 ? v20 : v20 >> 1) + v20);
                        v24 = a2->f0x554_32;
                        v18 = (struct s_141165770_33 *)a2->f0x558_64;
                    }
                    v25 = (uint64_t)(uint32_t)v24 << 3;
                    v26 = (void *)v18 + v25;
                    if (v18 != NULL) {
                        v27 = (void *)v18 + ((uint64_t)(uint32_t)(v24 - 1) << 3);
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = 0;
                        *(uint64_u *)v26 = v28;
                    }
                    if ((uint64_t)v26 - 8 != (uint64_t)v18) {
                        v29 = v25 - 8;
                        do {
                            v30 = (void *)v18 + v29;
                            v31 = v30 - 8;
                            v32 = *(ptr_u *)v31;
                            v33 = *(ptr_u *)v30;
                            if (v33 == v32) goto continue_b28;
                            *(uint64_u *)v31 = 0;
                            *(ptr_u *)v30 = v32;
                            if (v33 != NULL) {
                                v33->f0x1608_64 = 123;
                                sub_1404b6840(v33);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 48);
                            }
                        continue_b28:
                            v29 = v29 - 8;
                        } while (v29 != 0);
                        v24 = a2->f0x554_32;
                    }
                    a2->f0x554_32 = (uint32_t)v24 + 1;
                    v34 = *(ptr_u *)v11;
                    *(uint64_u *)v11 = 0;
                    v35 = (struct s_141165770_33 *)v18->f0x0_64;
                    if (v35 == v34) {
                        if (v34 == NULL) goto continue_b42;
                        v34->f0x1608_64 = 123;
                        sub_1404b6840(v34);
                        v35 = v34;
                    } else {
                        v18->f0x0_64 = (uint64_t)v34;
                        if (v35 == NULL) goto continue_b42;
                        v35->f0x1608_64 = 123;
                        sub_1404b6840(v35);
                    }
                    sub_144d9c130(v35);
                }
            }
        continue_b42:
            v11 = v11 + 8;
        } while ((uint64_t)v11 != ((uint64_t)a2->f0xfc_32 << 3) + a2->f0x100_64);
    }
    v36 = (struct s_140542700_0 *)local_108;
    if (a2->f0x13c_32 != 0) {
        v37 = (void *)a2->f0x140_64;
        do {
            if (*(float_u *)(*(uint64_u *)v37 + 6152) > 0.0f) goto continue_b54;
            v38 = (struct s_141165770_36 *)sub_144f97130(6192);
            v39 = v38 == NULL;
            if (!v39) {
                v40 = *(ptr_u *)v37;
                sub_14053f950(v38, v40);
                sub_1405402c0((void *)v38 + 5632, (void *)v40 + 5632);
            }
            v41 = a2->f0x554_32;
            if (v41 == a2->f0x550_32) {
                sub_140542700(v36, (v41 < 2 ? 1 : v41 >> 1) + v41);
                v42 = a2->f0x554_32;
            } else {
                v42 = v41;
            }
            v43 = (struct s_141165770_33 *)a2->f0x558_64;
            a2->f0x554_32 = v42 + 1;
            if (v43 == NULL) {
                if (!v39) {
                    v38->f0x1608_64 = 123;
                    sub_1404b6840(v38);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 48);
                }
            } else {
                *(ptr_u *)((void *)v43 + ((uint64_t)(uint32_t)v42 << 3)) = v38;
            }
        continue_b54:
            v37 = v37 + 32;
        } while ((uint64_t)v37 != ((uint64_t)a2->f0x13c_32 << 5) + a2->f0x140_64);
    }
    v44 = (struct s_141165770_37 *)local_f8;
    if (a4->f0x4_32 != 0) {
        v45 = (void *)a4->f0x8_64;
        do {
            v44->f0x28_64 = (uint64_t)&g_149e48850;
            v46 = *(ptr_u *)v45;
            *(ptr_u *)local_98 = local_e0;
            *(ptr_u *)local_e0 = a2;
            *(ptr_u *)&local_e0[8] = v44;
            *(ptr_u *)&local_e0[16] = v36;
            *(ptr_u *)&local_98[8] = (void *)sub_14053f850;
            *(ptr_u *)&local_98[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            VCALL(v46, 11)(v46, v44, local_98);
            v45 = v45 + 8;
        } while ((uint64_t)v45 != ((uint64_t)a4->f0x4_32 << 3) + a4->f0x8_64);
    }
    sub_141d6b320(a2);
    sub_14205bf40(a2);
    v47 = a2->f0x554_32;
    if (v47 == 0) {
        sub_14205ba90(a2);
        return;
    }
    if (*(uint32_u *)(local_f0 + 144) != 0) {
        sub_14205ba90(a2);
        return;
    }
    local_fc = v47;
    v48 = v47 + 31;
    if ((v48 & 0x1fffe0) == 0) {
        v49 = NULL;
    } else {
        v50 = (uint32_t)(uint16_t)(v48 >> 5) << 2;
        v49 = (void *)sub_144f97130(v50);
        if ((uint16_t)v47 != 0) {
            memset(v49, 0, v50);
        }
    }
    v51 = 0;
    do {
        v52 = a2->f0x558_64 + (v51 << 3);
        v53 = *(ptr_u *)v52;
        v54 = v53->f0x15f0_8;
        v55 = v54;
        if ((uint8_t)sub_1406382f0(v54) == 0) {
            a4 = (struct s_141165770_3 *)(uint64_t)v55;
        } else {
            sub_140638300(v53);
            v53 = *(ptr_u *)v52;
            a4 = (struct s_141165770_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v53->f0x15f0_8);
        }
        if ((uint8_t)sub_1452c83d0((uint8_t)(uint64_t)a4) != 0) {
            if (v53->f0x15e8_8 == 2) {
                v56 = v53->f0x30_32;
                v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
                if (*(uint16_u *)(v57 + 8) == (uint16_t)(v56 >> 16)) {
                    v58 = *(ptr_u *)v57;
                    if (v58 != NULL) {
                        v59 = *(ptr_u *)(*(uint64_u *)(v58 + 8) + 32);
                        if (v59 != NULL) {
                            if (v59->f0x10_8 != 6) goto L_b81;
                            v60 = v53->f0x34_16;
                            if (v60 == 0xfffe) goto L_b81;
                            v61 = (uint16_t)sub_1403dc2f0(v58, v60);
                            if (v61 != 0xffff && v61 < v59->f0x9a_16) {
                                if (*(uint64_u *)(v59->f0x70_64 + ((uint64_t)v61 << 3)) != 0) goto L_b81;
                            }
                        }
                    }
                }
                sub_141fc6d80(*(uint64_u *)v52);
                sub_141fc6db0(*(uint64_u *)v52);
            }
        }
    L_b81:
        v62 = *(ptr_u *)v52;
        v63 = sub_1452c83d0(*(uint8_t *)(v62 + 5616));
        if ((uint8_t)v63 == 0) {
            v64 = 0;
        } else {
            v64 = *(uint8_t *)(v62 + 5609) == 2;
        }
        v65 = v49 + (v51 >> 5 << 2);
        v66 = v51 + 1;
        *(uint32_u *)v65 = (*(uint32_u *)v65 & ~((uint32_t)1 << ((uint32_t)v51 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v51 & 0x1f)) & ((uint32_t)v64 - 1));
        v51 = v66;
    } while (v51 < a2->f0x554_32);
    v67 = (struct s_141165770_43 *)local_f8;
    v68 = (struct s_1419089a0_2 *)sub_1437fd950(v67->f0x20_64);
    if (v68 != NULL) {
        sub_1419089a0(local_108, v67->f0x18_64, v68);
    }
    a2->f0x8a8_32 = 0xffffffff;
    v69 = a2->f0x8_64 & 0xfffffffffffffff0;
    if (v69 == 0) {
        v70 = 0x1ffff;
    } else {
        v71 = *(uint8_t *)(v69 + 48);
        v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v71 << 3));
        v73 = (uint32_t)((v69 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
        v70 = (((uint32_t)v71 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
    }
    v74 = (uint32_t)(uint16_t)(v48 >> 5) << 2;
    v75 = 7;
    do {
        *(uint64_u *)local_b8 = local_f0;
        v76 = local_fc;
        *(uint32_u *)&local_b8[8] = v70;
        *(uint16_u *)&local_b8[24] = (uint16_t)(v48 >> 5);
        *(uint16_u *)&local_b8[26] = v76;
        if ((uint16_t)(v48 >> 5) == 0) {
            v77 = NULL;
        } else {
            v77 = (void *)sub_144f97130(v74);
            memcpy(v77, v49, v74);
        }
        v78 = *(ptr_u *)&g_14a210cb0;
        *(uint64_u *)local_e0 = 0;
        *(uint32_u *)&local_e0[24] = 4;
        *(uint64_u *)&local_e0[32] = 0;
        *(ptr_u *)&local_b8[16] = v77;
        *(uint64_u *)&local_e0[8] = 4;
        *(uint64_u *)&local_e0[16] = 0x400000005;
        *(ptr_u *)local_78 = local_b8;
        *(ptr_u *)&local_78[8] = (void *)sub_1452c7f50;
        *(ptr_u *)&local_78[16] = (void *)sub_141fc7400;
        *(ptr_u *)&local_78[24] = (void *)sub_1412e3ed0;
        sub_1400548c0(v78, local_e4, local_78, local_e0);
        v79 = *(uint64_u *)&local_b8[16];
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
        v75 = v75 - 1;
    } while (v75 != 0);
    if (v49 != NULL) {
        sub_144d9c130(v49);
    }
    sub_14205ba90(a2);
    return;
}
