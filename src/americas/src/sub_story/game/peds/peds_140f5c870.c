#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_1402338e0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_14048d560.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/audio/audio_1406698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/camera/camera_140f5db90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/network/network_14135b530.h"
#include "americas/src/sub_story/game/network/network_14135b5d0.h"
#include "americas/src/sub_story/game/network/network_14135b690.h"
#include "americas/src/sub_story/game/network/network_14135b890.h"
#include "americas/src/sub_story/game/network/network_14135b930.h"
#include "americas/src/sub_story/game/network/network_14135b9f0.h"
#include "americas/src/sub_story/game/network/network_14135ba90.h"
#include "americas/src/sub_story/game/network/network_14135bc80.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d150.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/peds/peds_1431f6e40.h"
#include "americas/src/sub_story/game/peds/peds_1431f7040.h"
#include "americas/src/sub_story/game/peds/peds_1431f70e0.h"
#include "americas/src/sub_story/game/peds/peds_1431f72b0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14399f190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452a4040.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140f5c870(struct s_140f5c870_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v8, v9, v10, v27, v30, v31, v56, v60, v61, v63, v65, v66, v67, v69, v70;
    uint8_t v2, v6, v7;
    struct s_140f5c870_32 *v4;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v24, *v26, *v28, *v29, *v33, *v34,
        *v37, *v39, *v41, *v43, *v45, *v49, *v51, *v52, *v53, *v54, *v58, *v59;
    uint32_t v21, v23, v25, v32, v35, v36, v38, v40, v42, v44, v46, v47, v48, v55, v57, v68;
    struct s_140f5dd90_0 *v22;
    struct s_140f5c870_34 *v50;
    int16_t v62;
    struct s_140f5c870_35 *v64;
    uint32_t local_88;
    uint8_t local_78[4];
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a2;
    if (__builtin_expect(!!(a1->f0x2ff0_32 <= a2), 0)) {
        *(uint32_u *)local_78 = 0;
        v2 = 1;
    } else {
        v3 = v1 * 184;
        v4 = *(ptr_u *)((void *)a1 + v3 + 0x2bb0);
        if (v4 == NULL) {
            *(uint32_u *)local_78 = 0;
            v2 = 1;
        } else {
            v5 = sub_140f5ce40(a1, a2);
            if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                return v5;
            }
            v6 = v4->f0x2d_8;
            v7 = *(uint8_t *)((void *)a1 + 0x2ba0 + v3 + 40);
            *(uint32_u *)local_78 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
            sub_140f5cf80((v7 & 1) == 0 ? (uint64_t)a1 + 0x328c : (uint64_t)a1 + 0x3514, v4->f0x20_64, v6);
            v2 = 0;
        }
    }
    v8 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    v9 = v1 * 184;
    local_70 = v8;
    local_74 = a2;
    v10 = v1 * 48;
    v11 = (void *)a1 + v10;
    v12 = v11 + 0x2a78;
    v13 = (void *)a1 + v9;
    v14 = v13 + 9760;
    *(uint64_u *)&local_68[32] = v9;
    *(uint64_u *)v12 = *(uint64_u *)v14;
    v15 = v13 + 9768;
    v16 = v11 + 0x2a80;
    *(uint64_u *)v16 = *(uint64_u *)v15;
    v17 = v13 + 9776;
    v18 = v11 + 0x2a88;
    *(uint64_u *)v18 = *(uint64_u *)v17;
    v19 = v13 + 9784;
    *(uint64_u *)(v11 + 0x2a90) = *(uint64_u *)v19;
    v20 = v13 + 9800;
    *(uint32_u *)(v11 + 0x2aa0) = *(uint32_u *)v20;
    if (v2 != 0) {
        sub_1409c4330(v14);
        v21 = v1;
        v22 = (struct s_140f5dd90_0 *)local_70;
    } else {
        v23 = *(uint32_u *)(v13 + 0x2bc0);
        *(uint64_u *)v14 = *(uint64_u *)(v13 + 0x2ba0);
        v24 = v13 + 9844;
        *(uint32_u *)v24 = 0;
        v25 = *(uint32_u *)(v13 + 0x2bf4);
        if (v25 != 0) {
            v26 = *(ptr_u *)(v13 + 0x2bf8);
            v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
            v28 = v13 + 9840;
            if (*(uint32_u *)v28 < v25) {
                v29 = v13 + 9848;
                v30 = *(uint64_u *)v29;
                *(ptr_u *)&local_68[24] = v26;
                *(uint64_u *)&local_68[16] = v27;
                if (__builtin_expect(!!(v30 != 0), 0)) {
                    sub_144d9c130(v30);
                    v27 = *(uint64_u *)&local_68[16];
                }
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v28 = 0;
                v31 = sub_144d9c140(8, v27);
                *(uint64_u *)v29 = v31;
                if (v31 == 0) {
                    __trap("bp");
                }
                v27 = *(uint64_u *)&local_68[16];
                v26 = *(ptr_u *)&local_68[24];
                *(uint32_u *)v28 = v25;
            }
            memcpy(*(uint64_u *)(v13 + 9848), v26, v27);
            *(uint32_u *)v24 = v25;
        }
        sub_140f5cdb0(v13 + 9896, v13 + 0x2c28);
        sub_140f5cde0(v13 + 9856, v13 + 0x2c00);
        v32 = *(uint32_u *)(v13 + 0x2be8);
        v33 = *(ptr_u *)(v13 + 0x2bb0);
        *(uint64_u *)v15 = *(uint64_u *)(v13 + 0x2ba8);
        *(uint32_u *)(v13 + 9792) = v23;
        v34 = *(ptr_u *)v17;
        if (v34 != v33 || *(uint32_u *)(v13 + 9832) != v32 || *(uint32_u *)(v13 + 9796) != v23) {
            *(uint32_u *)(v13 + 9796) = v23;
            *(uint32_u *)(v13 + 9832) = v32;
            *(ptr_u *)v17 = v33;
            sub_14046d550(v14, 1);
            v34 = *(ptr_u *)v17;
        }
        v22 = (struct s_140f5dd90_0 *)local_70;
        *(uint32_u *)v20 = *(uint32_u *)(v13 + 0x2bc8);
        *(uint32_u *)v19 = *(uint32_u *)(v13 + 0x2bb8);
        v35 = *(uint32_u *)(v13 + 0x2bbc);
        if (__builtin_expect(!!(v34 != NULL), 0)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v34, 11))(v34)   == 0), 0)) {
                v36 = v35;
                v21 = local_74;
                *(uint32_u *)(v13 + 9788) = v36;
            } else {
                v37 = *(ptr_u *)v17;
                VCALL(v37, 14)(v37, local_68);
                if ((*(uint8_t *)local_68 & 1) != 0) {
                    v38 = 0;
                    v21 = local_74;
                    *(uint32_u *)(v13 + 9788) = v38;
                } else {
                    v39 = *(ptr_u *)v17;
                    VCALL(v39, 14)(v39, local_68);
                    if ((*(uint8_t *)local_68 & 2) != 0) {
                        v40 = 1;
                        v21 = local_74;
                        *(uint32_u *)(v13 + 9788) = v40;
                    } else {
                        v41 = *(ptr_u *)v17;
                        VCALL(v41, 14)(v41, local_68);
                        if ((*(uint8_t *)local_68 & 4) != 0) {
                            v42 = 2;
                            v21 = local_74;
                            *(uint32_u *)(v13 + 9788) = v42;
                        } else {
                            v43 = *(ptr_u *)v17;
                            VCALL(v43, 14)(v43, local_68);
                            if ((*(uint8_t *)local_68 & 8) != 0) {
                                v44 = 3;
                                v21 = local_74;
                                *(uint32_u *)(v13 + 9788) = v44;
                            } else {
                                v45 = *(ptr_u *)v17;
                                VCALL(v45, 14)(v45, local_68);
                                if ((*(uint8_t *)local_68 & 0x10) == 0) {
                                    v46 = v35;
                                    v21 = local_74;
                                    *(uint32_u *)(v13 + 9788) = v46;
                                } else {
                                    v47 = 4;
                                    v21 = local_74;
                                    *(uint32_u *)(v13 + 9788) = v47;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v48 = v35;
            v21 = local_74;
            *(uint32_u *)(v13 + 9788) = v48;
        }
    }
    *(uint8_t *)((void *)a1 + v1 + 0x2ff8) = 0;
    v49 = (void *)a1 + 0x3f38;
    sub_140f5d370(v49, *(uint64_u *)v17, v21);
    sub_14087b200(v49, a1->f0x0_64);
    sub_140f5ce10(a1, v21);
    v50 = *(ptr_u *)v15;
    v51 = *(ptr_u *)v16;
    v52 = *(ptr_u *)v18;
    if (__builtin_expect(!!(v51 != v50), 0)) {
        if (v51 != NULL) {
            v53 = (void *)a1 + 0x2a78;
            sub_140f5d2f0((void *)a1 + 0x46d0, v51);
            v22 = (struct s_140f5dd90_0 *)local_70;
            sub_140f5db90(a1, *(uint64_u *)(v53 + v10 + 8), v22);
        }
        if (__builtin_expect(!!(v50 != NULL), 0)) {
            sub_140f5d9d0(a1, *(uint64_u *)((void *)a1 + 9760 + *(uint64_u *)&local_68[32] + 8), v22);
            ((void (*)(FD_ANYARGS))sub_140f5d870)((void *)a1 + 0x46d0, v50, a1->f0x0_64);
            if ((v50->f0x106_8 & 1) != 0) {
                v54 = (void *)v50->f0x168_64;
                v55 = local_74;
                v56 = sub_1431f8aa0(v54, v55);
                sub_1431f8ab0(v50->f0x88_64, v54, local_68, v55);
                v57 = *(uint32_u *)&local_68[8];
                if (v57 != 0) {
                    v58 = *(ptr_u *)local_68;
                    v59 = *(ptr_u *)&g_14800a288;
                    v60 = (uint64_t)a1 + (((uint32_t)*(uint8_t *)local_78 & 1) << 6) + 3744;
                    v61 = 0;
                    do {
                        if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint16_u *)(v58 + (v61 << 1)) << 3)) + 353) == 1) {
                            v62 = (uint16_t)v56 + v61;
                            v63 = v60 + ((uint64_t)((uint32_t)v62 >> 5) << 2);
                            *(uint32_u *)v63 = *(uint32_u *)v63 | ((uint32_t)1 << ((uint8_t)v62 & 0x1f));
                        }
                        v61 = v61 + 1;
                    } while (v57 != v61);
                }
                v22 = (struct s_140f5dd90_0 *)local_70;
            }
        }
    }
    v64 = *(ptr_u *)v17;
    if (v52 != NULL) {
        sub_140f5cfd0(v12, v22, v64 == v52);
    }
    if (v64 == NULL) {
        local_88 = local_74;
        v65 = 0;
        v66 = 0;
        v67 = 0;
    } else {
        sub_140f5d1a0(*(uint64_u *)v15, *(uint64_u *)v17, v12, v22);
        v68 = local_74;
        if (v64->f0x160_8 == 1) {
            v69 = sub_1431f8af0(v50->f0x88_64, v50->f0x90_16, v64);
            v70 = (((uint32_t)*(uint8_t *)local_78 & 1) << 6) + (uint64_t)a1 + ((uint64_t)((uint32_t)(int16_t)v69 >> 5) << 2) + 3744;
            *(uint32_u *)v70 = *(uint32_u *)v70 | ((uint32_t)1 << ((uint8_t)v69 & 0x1f));
        }
        v66 = v64->f0x8_32;
        v67 = v64->f0x30_32;
        v65 = v50->f0x8_32;
        local_88 = v68;
    }
    v5 = sub_140f5d030(a1, v65, v66, v67, local_88);
    return v5;
}

struct s_140003970_0 *sub_140f5cdb0(struct s_140003970_0 *a1, struct s_14319c140_1 *a2)
{
    sub_140003970(a1);
    sub_14319c140(a1, a2);
    return a1;
}

struct s_1400039c0_0 *sub_140f5cde0(struct s_1400039c0_0 *a1, struct s_14319bf00_1 *a2)
{
    sub_1400039c0(a1);
    sub_14319bf00(a1, a2);
    return a1;
}

void sub_140f5ce10(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = a1 + 0x4488;
    v2 = a1 + (uint64_t)a2 * 184;
    sub_140f1db00(v1, *(uint64_u *)(v2 + 9776), *(uint32_u *)(v2 + 9832)); return;
}

int32_t sub_140f5ce40(void *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1, v7, v9;
    void *v2, *v3, *v4, *v8;
    struct s_140f5ce40_32 *v5;
    uint32_t v6;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = a1 + (uint64_t)a2 * 184;
    v3 = v2 + 0x2ba0;
    v4 = v2 + 0x2bb0;
    v5 = *(ptr_u *)v4;
    if (__builtin_expect(!!(v5 != NULL && v5->f0x30_32 == 0x400000), 0)) {
        v6 = *(uint32_u *)(v2 + 0x2bc4);
        if ((uint8_t)sub_140f5cf30(v5, v6) != 0) {
            v1 = (uint32_t)sub_140f5d2b0(v5, *(uint64_u *)a1, v6);
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0 || *(uint64_u *)(v2 + 0x2ba8) == 0), 1)) {
        return 0;
    }
    if (*(uint64_u *)v4 != 0) {
        if ((uint8_t)sub_14535e590(*(uint16_u *)(v2 + 0x2bd0)) == 0) {
            v7 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v7);
        }
        v8 = *(ptr_u *)(v2 + 0x2bd8);
        if (v8 != NULL) {
            if ((uint8_t)sub_14526ac00(*(uint64_u *)v8) == 0) {
                v7 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v7);
            }
        }
        v9 = *(uint64_u *)(v2 + 0x2be0);
        if (v9 != 0) {
            v9 = sub_14526ac00(*(uint64_u *)v9);
            if ((uint8_t)v9 == 0) {
                v7 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v7);
            }
        }
        if (*(uint32_u *)(v2 + 0x2c2c) != 0) {
            v9 = sub_14056e490(v2 + 0x2c28);
            if ((uint8_t)v9 == 0) {
                v7 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v7);
            }
        }
        if (*(uint32_u *)(v2 + 0x2c04) != 0) {
            v7 = sub_14056e490(v2 + 0x2c00);
        } else {
            v7 = (v9 & 0xffffffffffffff00) | 1;
        }
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v7);
    }
    return 0;
}

uint64_t sub_140f5cf30(struct s_1404295d0_0 *a1, uint32_t a2)
{
    struct s_140f5cf30_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = (struct s_140f5cf30_32 *)sub_1404295d0(a1, a2);
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, 0xcf6f6c08);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = (void *)v1->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    return VCALL(v4, 1)(v4, 0xcf6f6c08);
}

void sub_140f5cf80(struct s_140f5cf80_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    int32_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v1 = a2 + ((uint64_t)a3 << 3);
    for (;;) {
        v2 = a1->f0x280_32;
        if (v2 != 0) {
            v3 = ((int64_t)v2 << 2) + ((int64_t)v2 << 4);
            v4 = 0;
            do {
                v5 = (void *)a1 + v4;
                if (*(uint32_u *)v5 == *(uint32_u *)a2) {
                    v6 = v5 + 4;
                    *(uint32_u *)v6 = *(uint32_u *)v6 & ~*(uint32_u *)(a2 + 4);
                }
                v4 = v4 + 20;
            } while (v3 != v4);
        }
        a2 = a2 + 8;
        if (a2 == v1) break;
    }
    return;
}

void sub_140f5cfd0(struct s_140f5cfd0_0 *a1, struct s_140f5dd90_0 *a2, uint8_t a3)
{
    struct s_140f5cfd0_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1402191e0_0 *v4;

    sub_140f5d0d0(a1->f0x8_64, a1->f0x10_64, a2, a3);
    v1 = (struct s_140f5cfd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x128_64;
    v3 = v1->f0x15a_8;
    v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(a2);
    sub_140678320(v4, v2, v3); return;
}

int32_t sub_140f5d030(struct s_140f5d030_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = a5;
    a1->f0x4480_8 = 1;
    v2 = a1->f0x4454_32;
    if (v2 == 0) {
        a1->f0x4480_8 = 0;
        return sub_1431f8b20((void *)a1 + 0x4450);
    }
    v3 = (void *)a1->f0x4458_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint8_t *)(v6 + 16) == 0) {
            ((fn_t)*(uint64_u *)v6)(*(uint64_u *)(v6 + 8), a2, a3, a4, v1);
        }
        v5 = v5 + 24;
    } while (v4 != v5);
    a1->f0x4480_8 = 0;
    return sub_1431f8b20((void *)a1 + 0x4450);
}

void sub_140f5d0d0(uint64_t a1, struct s_140f5d0d0_1 *a2, struct s_140f5dd90_0 *a3, uint8_t a4)
{
    struct s_140437e10_0 *v1;
    uint8_t v2, v6;
    void *v3, *v7, *v10;
    uint64_t v4, v5, v8, v9;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(a3);
    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return;
    }
    v2 = a2->f0x14f_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0xd0_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000, 0);
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    v6 = a2->f0x158_8;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = (void *)a2->f0x118_64;
    v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
    v9 = 0;
    for (;;) {
        v10 = v7 + v9;
        if (*(uint8_t *)(v10 + 8) == 1 && (a4 == 0 || *(uint8_t *)(v10 + 9) != 0)) {
            sub_140f5dd90(a3, 1, *(uint32_u *)v10);
        }
        v9 = v9 + 12;
        if (v8 == v9) break;
    }
    return;
}

uint64_t sub_140f5d1a0(uint64_t a1, struct s_140f5d1a0_1 *a2, struct s_140f5d1a0_2 *a3, struct s_14399f190_0 *a4)
{
    struct s_1401ff310_0 *v1;
    uint8_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v5, v8, v10, v11;
    struct s_140f5d1a0_32 *v9;

    v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(a4);
    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x14e_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0xc8_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000, 0);
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    sub_1406782d0(v1, a2->f0x128_64, a2->f0x15a_8);
    v6 = a2->f0x158_8;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return v6;
    }
    v7 = (void *)a3->f0x10_64;
    v8 = (uint32_t)v6 << 2;
    v9 = (struct s_140f5d1a0_32 *)a2->f0x118_64;
    v10 = v8 * 3;
    for (;;) {
        if (__builtin_expect(!!(v9->f0xa_8 == 0), 0)) {
            if (a2 != v7 || v9->f0x9_8 != 0) {
                v8 = sub_1401ff310(v1, (uint64_t)v9->f0x0_32 | 0x100000000);
                if ((uint8_t)v8 == 0) {
                    v8 = sub_141769b50(a4, 1, v9, v9->f0x4_32);
                }
            }
        } else {
            v8 = sub_141769b50(a4, 1, v9, v9->f0x4_32);
        }
        v9 = (void *)v9 + 12;
        v11 = v10 - 12;
        if (v10 == 12) {
            v1 = (struct s_1401ff310_0 *)v8;
            break;
        }
        v10 = v11;
    }
    return (uint64_t)v1;
}

int8_t sub_140f5d2b0(struct s_1404295d0_0 *a1, struct s_14089ad00_1 *a2, uint32_t a3)
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = 0;
    sub_14089ad00(a1, a2, &local_1c, &local_20, a3);
    return (local_20 != 0) & (local_1c != 0);
}

void sub_140f5d2f0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (*(uint64_u *)(a1 + 192) == (uint64_t)a2) {
        v1 = 0;
    } else if (*(uint64_u *)(a1 + 200) == (uint64_t)a2) {
        v1 = 1;
    } else if (*(uint64_u *)(a1 + 208) == (uint64_t)a2) {
        v1 = 2;
    } else if (*(uint64_u *)(a1 + 216) == (uint64_t)a2) {
        v1 = 3;
    } else if (*(uint64_u *)(a1 + 224) == (uint64_t)a2) {
        v1 = 4;
    } else {
        if (*(uint64_u *)(a1 + 232) != (uint64_t)a2) {
            return;
        }
        v1 = 5;
    }
    v2 = (uint64_t)a1 + (v1 << 2) + 240;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    *(uint64_u *)(a1 + (v1 << 3) + 192) = 0;
    sub_1452a4040(a1 + ((uint32_t)v1 << 5)); return;
}

uint64_t sub_140f5d370(struct s_140f5d370_0 *a1, struct s_140f5d370_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1, v7, v8, v19, v20, v21, v22, v32, v34, v37, v39, v41, v44, v45;
    struct s_140f5d370_32 *v2;
    uint8_t v3, v6, v12, v15, v16, v18, v24, v26, v27, v30, v35, v40;
    uint16_t v4, v28, v31, v33, v38, v43;
    void *v5, *v13, *v14, *v17, *v23, *v25;
    uint32_t v9, v10, v11, v29, v36, v42;
    uint16_t local_92;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (uint64_t)a1 + ((int64_t)(int32_t)a3 << 3) + 424;
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 == a2;
    if (__builtin_expect(!!(((a3 > 4) | v3) != 0), 1)) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint16_u *)(g_1463d8dc8 + ((uint64_t)a3 << 1));
    local_92 = v4;
    if (!(v2 == NULL)) {
        v7 = v2->f0x110_64;
        v13 = (void *)v2->f0x100_64;
        v12 = v2->f0x157_8;
        v14 = (void *)v2->f0x108_64;
        v15 = v2->f0x155_8;
        v16 = v2->f0x156_8;
        v17 = (void *)v2->f0x120_64;
        *(ptr_u *)v1 = a2;
        v18 = v2->f0x159_8;
        if (a2 == NULL) {
            if (v12 != 0) {
                v19 = sub_14135b530(a1, v7, v12, local_92);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v19;
                if (v15 != 0) {
                    v5 = (void *)a1 + 488;
                    v20 = sub_14135b890(a1, v13, v15, local_92);
                } else {
                    v5 = (void *)a1 + 488;
                    v20 = 0;
                }
            } else {
                if (v15 == 0) {
                    if (v16 == 0) {
                        v5 = (void *)a1 + 488;
                        goto L_b35;
                    }
                    v5 = (void *)a1 + 488;
                    v7 = sub_14135b9f0(a1, v14, v16, local_92);
                    *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)v7;
                    goto L_b35;
                }
                v5 = (void *)a1 + 488;
                v20 = sub_14135b890(a1, v13, v15, local_92);
            }
            *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)v20;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v7 = sub_14135b9f0(a1, v14, v16, local_92);
                *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)v7;
            } else {
                v7 = 0;
                *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)v7;
            }
        L_b35:
            if (v18 != 0) {
                v7 = sub_1431f7040(a1, v17, v18, local_92);
                v6 = v7;
                *(uint8_t *)v5 = *(uint8_t *)v5 | v6;
                return v7;
            }
            v6 = 0;
            *(uint8_t *)v5 = *(uint8_t *)v5 | v6;
            return v7;
        }
        local_88 = (uint64_t)v13;
        local_80 = (uint64_t)v14;
        local_90 = (uint64_t)v17;
        v8 = v12;
        v9 = v18;
        v10 = v16;
        v11 = v15;
    } else {
        *(ptr_u *)v1 = a2;
        if (a2 == NULL) {
            v5 = (void *)a1 + 488;
            v6 = 0;
            v7 = v4;
            *(uint8_t *)v5 = *(uint8_t *)v5 | v6;
            return v7;
        }
        local_88 = 0;
        local_80 = 0;
        local_90 = 0;
        v8 = 0;
        v9 = 0;
        v7 = 0;
        v10 = 0;
        v11 = 0;
    }
    v21 = a2->f0x100_64;
    v22 = a2->f0x120_64;
    v23 = (void *)a2->f0x110_64;
    v24 = a2->f0x157_8;
    v25 = (void *)a2->f0x108_64;
    v26 = a2->f0x155_8;
    v27 = a2->f0x156_8;
    local_74 = a2->f0x159_8;
    local_70 = v22;
    local_68 = v21;
    if (v24 != 0) {
        if ((uint32_t)v8 != 0) {
            *(uint64_u *)local_50 = v7;
            *(uint32_u *)&local_50[8] = v8;
            v28 = local_92;
            *(ptr_u *)local_60 = v23;
            *(uint32_u *)&local_60[8] = v24;
            v7 = sub_14135b690(a1, local_60, local_50, v28);
            v10 = v10;
            v29 = v9;
            v30 = v7;
            goto L_b10;
        }
    }
    v29 = v9;
    if ((uint32_t)v8 != 0) {
        v31 = local_92;
        local_78 = v11;
        v7 = sub_14135b530(a1, v7, v8, v31);
        v10 = v10;
        v30 = v7;
        v11 = local_78;
    } else {
        v30 = 0;
    }
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v32 = sub_14087c100(a1, v23, v24, local_92);
        v7 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | v30);
        v10 = v10;
        v30 = v7;
    }
L_b10:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v30;
    if (v26 != 0) {
        if (v11 != 0) {
            v33 = local_92;
            *(uint64_u *)local_50 = local_88;
            v34 = local_68;
            *(uint32_u *)&local_50[8] = v11;
            *(uint64_u *)local_60 = v34;
            *(uint32_u *)&local_60[8] = v26;
            v7 = sub_14135ba90(a1, local_60, local_50, v33);
            v35 = v7;
            v10 = v10;
            v36 = v29;
            goto L_b15;
        }
    }
    v36 = v29;
    if (v11 != 0) {
        v7 = sub_14135b890(a1, local_88, v11, local_92);
        v10 = v10;
        v35 = v7;
    } else {
        v35 = 0;
    }
    if (v26 != 0) {
        v37 = sub_14135b5d0(a1, local_68, v26, local_92);
        v7 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | v35);
        v35 = v7;
        v10 = v10;
    }
L_b15:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v35;
    if (v27 != 0) {
        if (v10 != 0) {
            v38 = local_92;
            v39 = local_80;
            *(ptr_u *)local_60 = v25;
            *(uint32_u *)&local_60[8] = v27;
            *(uint64_u *)local_50 = v39;
            *(uint32_u *)&local_50[8] = v10;
            v7 = sub_14135bc80(a1, local_60, local_50, v38);
            v40 = v7;
            goto L_b20;
        }
    }
    if (v10 != 0) {
        v7 = sub_14135b9f0(a1, local_80, v10, local_92);
        v40 = v7;
    } else {
        v40 = 0;
    }
    if (v27 != 0) {
        v41 = sub_14135b930(a1, v25, v27, local_92);
        v7 = (v41 & 0xffffffffffffff00) | ((uint8_t)v41 | v40);
        v40 = v7;
    }
L_b20:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v40;
    v42 = local_74;
    if (__builtin_expect(!!(v42 != 0), 1)) {
        if (v36 != 0) {
            v43 = local_92;
            *(uint64_u *)local_50 = local_90;
            v44 = local_70;
            *(uint32_u *)&local_50[8] = v36;
            *(uint64_u *)local_60 = v44;
            *(uint32_u *)&local_60[8] = v42;
            v7 = sub_1431f6e40(a1, local_60, local_50, v43);
            v5 = (void *)a1 + 488;
            v6 = v7;
            *(uint8_t *)v5 = *(uint8_t *)v5 | v6;
            return v7;
        }
    }
    if (v36 != 0) {
        v7 = sub_1431f7040(a1, local_90, v36, local_92);
        v6 = v7;
    } else {
        v6 = 0;
    }
    if ((uint8_t)v42 != 0) {
        v45 = sub_1431f70e0(a1, local_70, v42, local_92);
        v7 = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 | v6);
        v5 = (void *)a1 + 488;
        v6 = v7;
    } else {
        v5 = (void *)a1 + 488;
    }
    *(uint8_t *)v5 = *(uint8_t *)v5 | v6;
    return v7;
}

void sub_140f5d870(void *a1, struct s_140f5d870_1 *a2)
{
    uint8_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v10;
    uint64_t v3, v9, v11;
    uint8_t local_28[12];

    v1 = a2->f0x105_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)(a1 + 192);
    if (__builtin_expect(!!(v2 == a2), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1 + 200);
        if (__builtin_expect(!!(v4 == a2), 0)) {
            v3 = 1;
        } else {
            v5 = *(ptr_u *)(a1 + 208);
            if (v5 == a2) {
                v3 = 2;
            } else {
                v6 = *(ptr_u *)(a1 + 216);
                if (__builtin_expect(!!(v6 == a2), 1)) {
                    v3 = 3;
                } else {
                    v7 = *(ptr_u *)(a1 + 224);
                    if (v7 == a2) {
                        v3 = 4;
                    } else {
                        v8 = *(ptr_u *)(a1 + 232);
                        if (__builtin_expect(!!(v8 != a2), 0)) {
                            if (__builtin_expect(!!(v2 != NULL), 0)) {
                                if (__builtin_expect(!!(v4 == NULL), 1)) {
                                    v9 = 1;
                                } else if (v5 == NULL) {
                                    v9 = 2;
                                } else if (v6 == NULL) {
                                    v9 = 3;
                                } else if (v7 == NULL) {
                                    v9 = 4;
                                } else {
                                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                                        return;
                                    }
                                    v9 = 5;
                                }
                            } else {
                                v9 = 0;
                            }
                            *(ptr_u *)(a1 + (v9 << 3) + 192) = a2;
                            *(uint32_u *)(a1 + (v9 << 2) + 240) = 1;
                            v10 = a1 + ((uint32_t)v9 << 5);
                            *(uint64_u *)local_28 = a2->f0x148_64;
                            *(uint32_u *)&local_28[8] = v1;
                            sub_14156d190(local_28, v10);
                            sub_1402338e0(*(uint32_u *)(v10 + 4), *(uint64_u *)(v10 + 8)); return;
                        }
                        v3 = 5;
                    }
                }
            }
        }
    }
    v11 = (uint64_t)a1 + (v3 << 2) + 240;
    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    return;
}

void sub_140f5d9d0(void *a1, struct s_140f5d9d0_1 *a2, struct s_14399f190_0 *a3)
{
    uint64_t r13;
    struct s_1401ff310_0 *v1;
    uint8_t v2, v6, v10;
    void *v3, *v11, *v14, *v15;
    uint64_t v4, v5, v8, v9, v12, v13;
    struct s_140f5d9d0_33 *v7;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(a3);
    v2 = a2->f0xf9_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0xa0_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000, 0);
            v5 = v5 + 4;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                r13 = 0x100000000;
                break;
            }
        }
    }
    sub_1406782d0(v1, a2->f0xe0_64, a2->f0x101_8);
    v6 = a2->f0xfe_8;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (struct s_140f5d9d0_33 *)a2->f0xc8_64;
        v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
        for (;;) {
            if (__builtin_expect(!!(v7->f0x9_8 == 0), 1)) {
                if ((uint8_t)sub_1401ff310(v1, (uint64_t)v7->f0x0_32 | 0x100000000) == 0) {
                    sub_141769b50(a3, 1, v7, v7->f0x4_32);
                }
            } else {
                sub_141769b50(a3, 1, v7, v7->f0x4_32);
            }
            v7 = (void *)v7 + 12;
            v9 = v8 - 12;
            if (v8 == 12) break;
            v8 = v9;
        }
    }
    v10 = a2->f0x102_8;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    v11 = (void *)a2->f0xe8_64;
    v12 = (uint32_t)v10 << 4;
    v13 = 0;
    for (;;) {
        v14 = v11 + v13;
        v15 = v14 + 8;
        if (*(uint32_u *)v15 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 12);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 12);
            }
            local_41 = r13;
            local_42 = 255;
            sub_140b715d0(v1, *(uint32_u *)v15, sub_1431f72b0, a1, &local_41, &local_42);
        }
        v13 = v13 + 16;
        if (v12 == v13) break;
    }
    return;
}
