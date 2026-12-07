#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c40.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14270acc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14270b020.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_143332d10.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1320.h"

void class_146325c30::vf1(struct s_142ad0500_1 *a2)
{
    struct class_146325c30 *self = this;
    struct s_142ad0500_32 *v1, *v35;
    struct s_142ad0500_33 *v2;
    uint32_t v3, v4, v8, v9, v10, v11, v13, v25, v27, v32, v33, v37, v39, v40, v41, v42, v43, v44, v47,
        v49, v50, v51, v52, v53, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v72, v89,
        v90, v94, v100, v102, v104;
    void *v5, *v6, *v12, *v16, *v23, *v28, *v36, *v48, *v57, *v67, *v82, *v84, *v86, *v87, *v88, *v92,
        *v96, *v98;
    uint64_t v7, v14, v15, v17, v20, v22, v29, v30, v45, v55, v56, v71, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v83, v85, v91, v95, v97, v99;
    uint16_t v18;
    struct s_142ad0500_36 *v19, *v21, *v24;
    struct class_1462b03e0 *v26;
    struct class_1462b03e0 *v31;
    bool v34, v101, v106, v110;
    uint8_t v38;
    uint128_t v46, v93;
    struct s_142ad0500_34 *v54;
    int64_t v103, v105, v107, v108, v109;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[12];
    uint8_t local_1c0[8];
    uint8_t local_1b8[17];
    uint8_t local_110[168];

    v1 = (struct s_142ad0500_32 *)a2->f0x8_64;
    v2 = (struct s_142ad0500_33 *)v1->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x40_32;
        if (v3 == 0x6b5ed08c || v3 == 0x48c26615) {
            v4 = self->f0x70_32;
            v5 = (void *)self->f0x78_64;
            v6 = ((char *)((void *)v1)) + 32;
            v7 = sub_145ec1320(v4, v5, v6);
            v8 = v4 << 4;
            if ((uint32_t)v7 == -1) {
                v9 = v8;
            } else if ((uint32_t)v7 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) {
                        v9 = v7;
                        break;
                    }
                    v10 = (uint32_t)v7 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v7 = v10;
                }
            } else {
                v9 = v7;
            }
            if ((v9 & 0xf) * 24 + (uint64_t)(v9 >> 4) * 400 != (uint64_t)(v4 & 0xfffffff) * 400) {
                return;
            }
            *(uint32_u *)local_1cc = 0;
            if ((uint8_t)sub_141bd6180(self, ((struct s_1401eb240_34 *)(v6)), local_1cc, local_1c0) == 0) {
                return;
            }
            v11 = *(uint32_u *)local_1cc;
            v12 = (void *)(a2->f0x8_64 + 32);
            sub_142ad1f10(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 112)), ((uint64_t)(local_1b8)), v12);
            v13 = *(uint32_u *)&local_1b8[12];
            v14 = v13 & 0xf;
            v15 = v13 >> 4;
            if (*(uint8_t *)&local_1b8[16] == 0) {
                v16 = *(ptr_u *)local_1b8;
            } else {
                v16 = *(ptr_u *)local_1b8;
                v17 = v15 * 400 + (uint64_t)v16 + v14 * 24;
                *(uint128_u *)(v17 + 16) = *(uint128_u *)v12;
                *(uint32_u *)(v17 + 32) = 0;
            }
            *(uint32_u *)(((char *)(v16)) + v15 * 400 + v14 * 24 + 32) = v11;
            v18 = *(uint16_u *)&g_147bd5a48;
            if (v18 == 0) {
                return;
            }
            v19 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
            v20 = v18;
            v21 = v19;
            do {
                v22 = v20 >> 1;
                v23 = ((char *)((void *)v21)) + (v22 << 6);
                v24 = ((struct s_141bd5c40_32 *)(((char *)(v23)) + 64));
                v25 = *(uint32_u *)v23;
                v20 = v25 >= v11 ? v22 : ~v22 + v20;
                v21 = v25 < v11 ? v24 : v21;
            } while ((int64_t)v20 > 0);
            if ((uint64_t)v21 == (uint64_t)v19 + ((uint32_t)v18 << 6) || v21->f0x0_32 != v11) {
                return;
            }
            ((struct class_146257020 *)((struct class_146257020 *)local_1b8))->ctor(v21->f0x28_32);
            v26 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v26->vt->vf1(v26, local_1b8, 0, v24);
            v27 = v21->f0x1c_32;
            if (v27 != 0) {
                v28 = (void *)v21->f0x20_64;
                v29 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 4);
                v30 = 0;
                do {
                    ((struct class_146257020 *)((struct class_146257020 *)local_110))->ctor(*(uint32_u *)(((char *)(v28)) + v30));
                    v31 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v31->vt->vf1(v31, local_110, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
                    v30 = v30 + 20;
                } while (v29 != v30);
            }
            ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
            return;
        }
    }
    if (v1->f0x40_32 != *(uint32_u *)&g_147bd5a50) {
        return;
    }
    v32 = self->f0x80_32;
    for (;;) {
    continue_b8:
        if ((v32 & 0x10000ff) == 0) {
            v33 = atomic_cas32((uint64_t)&self->f0x80_32, v32, v32 | 0x1000000);
            v34 = v32 == v33;
            if (v32 != v33) {
                v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                continue;
            }
            v35 = (struct s_142ad0500_32 *)a2->f0x8_64;
            local_1e0 = (uint64_t)a2;
            v36 = (void *)v35->f0x38_64;
            *(ptr_u *)&local_1cc[4] = ((char *)((void *)v35)) + 32;
            v37 = *(uint32_u *)(v36 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v36 + 8);
            v38 = (uint8_t)v37 & 0x7f;
            local_1d0 = v37 >> 7;
            local_1d4 = ((uint64_t)v37 & 0xffffffffffffff00) | v38;
            for (;;) {
                v39 = self->f0x60_32;
                local_1e8 = self->f0x68_64;
                if (v39 == 0) {
                    v40 = 0;
                    v41 = 0;
                } else {
                    v42 = v39 - 1;
                    v43 = local_1d0;
                    for (;;) {
                        v44 = v43 & v42;
                        v45 = local_1e8 + (uint64_t)v44 * 400;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = (void *)(v45 + 16);
                            v49 = (uint16_t)v47;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint32_u *)(((char *)(v48)) + (uint64_t)v50 * 24) != v37) goto continue_142ad071d;
                                v51 = v39 << 4;
                                v52 = v50 | (v44 << 4);
                                if (v52 == v51) {
                                    v53 = v51;
                                    v54 = (struct s_142ad0500_34 *)local_1e0;
                                    v55 = v53 >> 4;
                                    v56 = v53 & 0xf;
                                    goto break_b63;
                                }
                                v54 = (struct s_142ad0500_34 *)local_1e0;
                                v57 = (void *)local_1e8;
                                v58 = v52;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v58 >> 4) * 400 + (v58 & 0xf)))) goto continue_142ad0906;
                                    v59 = v58;
                                    v55 = v59 >> 4;
                                    v56 = v59 & 0xf;
                                    goto break_b63;
                                continue_142ad0906:
                                    v60 = v58 + 1;
                                    v58 = v60;
                                } while (v51 != v58);
                                v61 = v51;
                                v55 = v61 >> 4;
                                v56 = v61 & 0xf;
                                goto break_b63;
                            continue_142ad071d:
                                v62 = (v49 - 1) & v49;
                                v49 = v62;
                            } while (v49 != 0);
                        }
                        v63 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v63 != 0) break;
                        v43 = v44 + 1;
                    }
                    v64 = self->f0x64_32;
                    if (v64 != v39 * 1392 / 100) {
                        v65 = ctz32(v63);
                        v66 = (v44 << 4) | v65;
                        *(uint8_t *)(v45 + v65) = local_1d4;
                        self->f0x64_32 = self->f0x64_32 + 1;
                        v67 = (void *)self->f0x68_64;
                        v68 = self->f0x60_32 << 4;
                        local_1e8 = (uint64_t)v67;
                        if (v66 == v68) {
                            v69 = v66;
                        } else {
                            v69 = v66;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) break;
                                v70 = v69 + 1;
                                if (v68 == v70) {
                                    v69 = v68;
                                    break;
                                }
                                v69 = v70;
                            }
                        }
                        v56 = v69 & 0xf;
                        v55 = v69 >> 4;
                        v71 = v55 * 400 + local_1e8 + v56 * 24;
                        *(uint32_u *)(v71 + 16) = v37;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(v71 + 24)), 0);
                        v54 = (struct s_142ad0500_34 *)local_1e0;
                        break;
                    }
                    v40 = v64;
                    v41 = v39;
                }
                v72 = v40 << 1;
                v73 = mulhi_u64((uint64_t)(v72 < 17 ? 16 : v72) * 100 + 86, 0x2f149902f149903) - 1;
                v74 = (v73 >> 1) | v73;
                v75 = (v74 >> 2) | v74;
                v76 = (v75 >> 4) | v75;
                v77 = (v76 >> 8) | v76;
                v78 = ((v77 >> 16) | v77) + 1;
                v79 = (v78 >> 4) * 400;
                v80 = sub_144d9c140(16, v79);
                self->f0x68_64 = v80;
                self->f0x60_32 = (uint32_t)(v78 >> 4);
                v81 = 0;
                do {
                    *(uint64_u *)(v80 + v81) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v80 + v81))) + 8) = 0x8080808080808080;
                    v81 = v81 + 400;
                } while (v79 != v81);
                if (v41 != 0) {
                    v82 = (void *)local_1e8;
                    v83 = (uint64_t)v41 * 400 + (uint64_t)v82;
                    do {
                        v84 = ((char *)(v82)) + 16;
                        v85 = 0;
                        do {
                            v86 = ((char *)(v82)) + v85;
                            if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b44;
                            v87 = (void *)self->f0x68_64;
                            v88 = ((char *)(v84)) + v85 * 24;
                            v89 = *(uint32_u *)v88;
                            v90 = self->f0x60_32 - 1;
                            v91 = (v89 >> 7) & v90;
                            for (;;) {
                                v92 = ((char *)(v87)) + v91 * 400;
                                v93 = *(uint128_t *)v92;
                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                if (v94 != 0) break;
                                v91 = ((uint32_t)v91 + 1) & v90;
                            }
                            v95 = ctz32(v94);
                            *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v89 & 0x7f;
                            v96 = ((char *)(v92)) + v95 * 24;
                            *(uint64_u *)(((char *)(v96)) + 32) = *(uint64_u *)(((char *)(v88)) + 16);
                            *(uint128_u *)(((char *)(v96)) + 16) = *(uint128_u *)v88;
                            *(uint8_t *)v86 = 128;
                        continue_b44:
                            v85 = v85 + 1;
                        } while (v85 != 16);
                        v82 = ((char *)(v82)) + 400;
                    } while ((uint64_t)v82 != v83);
                }
                v97 = local_1e8;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
            }
        break_b63:
            *(uint128_u *)(v55 * 400 + local_1e8 + v56 * 24 + 24) = *(uint128_u *)*(uint64_u *)&local_1cc[4];
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 128)));
            v98 = *(ptr_u *)(v54->f0x8_64 + 56);
            sub_142ad14a0(self->f0x30_32, *(uint32_u *)(v98 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v98 + 8)); return;
        }
        v99 = v32;
        v100 = atomic_cas32((uint64_t)&self->f0x80_32, v32, v32 + 0x10000);
        v101 = v32 == v100;
        if (v32 != v100) {
            v32 = v101 ? v99 : (uint64_t)v100;
            continue;
        }
        v102 = ((uint32_t)self->f0x90_64 >> 7) & 0xffffff;
        v103 = self->f0x90_64;
        v104 = v102;
        while (v104 != 0) {
            if (v103 < 4294967296) {
                pause();
                v103 = self->f0x90_64;
            } else {
                v105 = atomic_cas64((uint64_t)&self->f0x90_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                v106 = v103 == v105;
                v107 = v106 ? v103 : v105;
                if (v103 == v107) {
                    v32 = v99;
                    goto continue_b8;
                }
                v103 = v107;
            }
            v104 = v104 - 1;
        }
        v108 = self->f0x90_64;
        do {
            *(uint64_u *)local_1b8 = v108;
            for (; v108 <= 4294967295; v108 = *(uint64_u *)local_1b8) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 144, 1, local_1b8) != 0) {
                    v32 = v99;
                    goto continue_b8;
                }
            }
            v109 = atomic_cas64((uint64_t)&self->f0x90_64, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
            v110 = v108 == v109;
            v108 = v110 ? v108 : v109;
        } while (*(uint64_u *)local_1b8 != (uint64_t)v108);
        v32 = v99;
    }
}

void class_146325c30::vf2(struct s_142ad0c20_1 *a2)
{
    struct class_146325c30 *self = this;
    struct s_142ad0c20_32 *v1;
    struct s_142ad0c20_33 *v2;
    uint32_t v3, v4, v7, v9, v12, v13, v21, v23, v28, v30, v33, v36, v37, v38, v39, v41, v42, v45, v47,
        v48, v49, v50, v51, v52, v55, v56, v57, v58, v64, v65, v66, v69, v75, v76, v80, v81, v83, v85;
    void *v5, *v19, *v24, *v32, *v35, *v43, *v46, *v54, *v62, *v73, *v78, *v79;
    uint64_t v6, v8, v10, v11, v16, v18, v25, v26, v29, v34, v59, v60, v61, v68, v70, v71, v72, v77;
    uint16_t v14;
    struct s_142ad0c20_36 *v15, *v17, *v20;
    struct class_1462b03e0 *v22;
    struct class_1462b03e0 *v27;
    bool v31, v82, v87, v91;
    uint128_t v40, v44, v63, v74;
    struct class_146325c30 *v53;
    struct s_142ad0c20_37 *v67;
    int64_t v84, v86, v88, v89, v90;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_e8[168];

    v1 = (struct s_142ad0c20_32 *)a2->f0x8_64;
    v2 = (struct s_142ad0c20_33 *)v1->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x40_32;
        if (v3 == 0x6b5ed08c || v3 == 0x48c26615) {
            v4 = self->f0x70_32;
            v5 = (void *)self->f0x78_64;
            v6 = sub_145ec1320(v4, v5, ((char *)((void *)v1)) + 32);
            v7 = v4 << 4;
            if ((uint32_t)v6 == -1) {
                v6 = v7;
                v8 = v7;
            } else if ((uint32_t)v6 != v7) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) {
                        v8 = v7;
                        break;
                    }
                    v9 = (uint32_t)v6 + 1;
                    if (v7 == v9) {
                        v6 = v7;
                        v8 = v7;
                        break;
                    }
                    v6 = v9;
                }
            } else {
                v8 = (uint32_t)v6;
            }
            v10 = (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf) * 24;
            if (v10 == (uint64_t)(v4 & 0xfffffff) * 400) {
                return;
            }
            v11 = v10 + 16;
            if ((uint32_t)v6 != (uint32_t)v8) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) {
                        v8 = (uint32_t)v6;
                        goto L_b54;
                    }
                    v12 = (uint32_t)v6 + 1;
                    v6 = v12;
                } while ((uint32_t)v8 != v12);
            }
        L_b54:
            v13 = *(uint32_u *)(((char *)(v5)) + v11 + 16);
            sub_142ad1d30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 112)), v8);
            v14 = *(uint16_u *)&g_147bd5a48;
            if (v14 == 0) {
                return;
            }
            v15 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
            v16 = v14;
            v17 = v15;
            do {
                v18 = v16 >> 1;
                v19 = ((char *)((void *)v17)) + (v18 << 6);
                v20 = ((struct s_141bd5c40_32 *)(((char *)(v19)) + 64));
                v21 = *(uint32_u *)v19;
                v16 = v21 >= v13 ? v18 : ~v18 + v16;
                v17 = v21 < v13 ? v20 : v17;
            } while ((int64_t)v16 > 0);
            if ((uint64_t)v17 == (uint64_t)v15 + ((uint32_t)v14 << 6) || v17->f0x0_32 != v13) {
                return;
            }
            ((struct class_146257020 *)((struct class_146257020 *)&local_190))->ctor(v17->f0x28_32);
            v22 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v22->vt->vf1(v22, &local_190, 0, v20);
            v23 = v17->f0x1c_32;
            if (v23 != 0) {
                v24 = (void *)v17->f0x20_64;
                v25 = ((uint64_t)v23 << 2) + ((uint64_t)v23 << 4);
                v26 = 0;
                do {
                    ((struct class_146257020 *)((struct class_146257020 *)local_e8))->ctor(*(uint32_u *)(((char *)(v24)) + v26));
                    v27 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v27->vt->vf1(v27, local_e8, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
                    v26 = v26 + 20;
                } while (v25 != v26);
            }
            ((struct class_146209880 *)((struct class_146209880 *)&local_190))->dtor();
            return;
        }
    }
    if (v1->f0x40_32 != *(uint32_u *)&g_147bd5a50) {
        return;
    }
    local_1a8 = (uint64_t)a2;
    v28 = self->f0x80_32;
    for (;;) {
    continue_b8:
        v29 = v28;
        if ((v28 & 0x10000ff) == 0) {
            v30 = atomic_cas32((uint64_t)&self->f0x80_32, v28, v28 | 0x1000000);
            v31 = v28 == v30;
            if (v28 != v30) {
                v28 = v31 ? v29 : (uint64_t)v30;
                continue;
            }
            v32 = *(ptr_u *)(*(uint64_u *)(local_1a8 + 8) + 56);
            v33 = self->f0x60_32;
            v34 = v32 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v32 + 8;
            if (v33 == 0) {
                v35 = (void *)self->f0x68_64;
                v36 = v33 << 4;
                v37 = v36;
            } else {
                v38 = *(uint32_u *)v34;
                v35 = (void *)self->f0x68_64;
                v39 = v33 - 1;
                v40 = (uint8_t)v38 & 0x7f;
                v41 = v38 >> 7;
                for (;;) {
                    v42 = v41 & v39;
                    v43 = ((char *)(v35)) + (uint64_t)v42 * 400;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = ((char *)(v43)) + 16;
                        v47 = (uint16_t)v45;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 24) != v38) goto continue_142ad0df7;
                            v49 = v48 | (v42 << 4);
                            if (v49 == -1) {
                                v36 = v33 << 4;
                                v37 = v36;
                                goto L_b44;
                            }
                            v50 = v33 << 4;
                            if (v49 == v50) {
                                v37 = v49;
                                v36 = v49;
                                goto L_b44;
                            }
                            v37 = v49;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) {
                                    v36 = v50;
                                    goto L_b44;
                                }
                                v51 = v37 + 1;
                                if (v50 == v51) {
                                    v36 = v50;
                                    v37 = v36;
                                    goto L_b44;
                                }
                                v37 = v51;
                            }
                        continue_142ad0df7:
                            v52 = (v47 - 1) & v47;
                            v47 = v52;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                    v41 = v42 + 1;
                }
                v36 = v33 << 4;
                v37 = v36;
            }
        L_b44:
            if ((v37 & 0xf) * 24 + (uint64_t)(v37 >> 4) * 400 == (uint64_t)(v33 & 0xfffffff) * 400) {
                v53 = self;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 128)));
                v54 = *(ptr_u *)(*(uint64_u *)(local_1a8 + 8) + 56);
                sub_142ad2260(v53->f0x30_32, *(uint32_u *)(v54 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v54 + 8)); return;
            }
            while (v36 != v37) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) {
                    v36 = v37;
                    goto L_b65;
                }
                v55 = v37 + 1;
                v37 = v55;
            }
        L_b65:
            local_1a0 = (uint64_t)self;
            v56 = v36 >> 4;
            v57 = v56;
            v58 = v36 & 0xf;
            v59 = v33;
            v53 = self;
            for (;;) {
                v60 = v56;
                v61 = v60 * 400;
                v62 = ((char *)(v35)) + v61;
                v63 = *(uint128_t *)v62;
                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                v65 = v64 == 0 ? 16 : ctz32(v64);
                if (v56 != v57) {
                    if (v65 == 0) break;
                    local_198 = (uint64_t)v35;
                    v66 = v59 + 0x1ffffff;
                    v67 = ((struct s_14011cb40_33 *)(((char *)(v62)) + 16));
                    v68 = 0;
                    while ((v69 = (v67->f0x0_32 >> 7) & v66, (v57 < v69 ? (uint32_t)v59 : 0) + (v57 - v69) > (v56 < v69 ? (uint32_t)v59 : 0) + (v56 - v69))) {
                        v68 = v68 + 1;
                        if (v65 == v68) {
                            v70 = v65;
                            v53 = (struct class_146325c30 *)local_1a0;
                            v35 = (void *)local_198;
                            goto L_b77;
                        }
                        v67 = ((struct s_14011cb40_33 *)(((char *)((void *)v67)) + 24));
                    }
                    v71 = v58;
                    v53 = (struct class_146325c30 *)local_1a0;
                    v72 = local_198 + (uint64_t)v57 * 400;
                    *(uint8_t *)(v71 + v72) = *(uint8_t *)(((char *)(v62)) + v68);
                    v73 = (void *)(v72 + v71 * 24);
                    *(uint64_u *)(((char *)(v73)) + 32) = v67->f0x10_64;
                    *(uint128_u *)(((char *)(v73)) + 16) = *(uint128_u *)v67;
                    v35 = (void *)v53->f0x68_64;
                    v62 = ((char *)(v35)) + v61;
                    v74 = *(uint128_t *)v62;
                    v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                    v70 = v75 == 0 ? 16 : ctz32(v75);
                } else {
                    v70 = v65;
                    v68 = v58;
                }
                v76 = v70 - 1;
                if (v76 != (uint32_t)v68) {
                    v77 = (uint32_t)v68;
                    *(uint8_t *)(((char *)(v62)) + v77) = *(uint8_t *)(((char *)(v62)) + v76);
                    v78 = ((char *)(v62)) + (uint64_t)v76 * 24;
                    v79 = ((char *)(v62)) + v77 * 24;
                    *(uint64_u *)(((char *)(v79)) + 32) = *(uint64_u *)(((char *)(v78)) + 32);
                    *(uint128_u *)(((char *)(v79)) + 16) = *(uint128_u *)(((char *)(v78)) + 16);
                    v35 = (void *)v53->f0x68_64;
                    v57 = v60;
                    v58 = v76;
                } else {
                    v57 = v60;
                    v58 = v68;
                }
            L_b77:
                if ((uint32_t)v70 != 16) break;
                v80 = v53->f0x60_32;
                v56 = (v56 + 1) & (v80 - 1);
                v59 = v80;
            }
            *(uint8_t *)(((char *)(v35)) + (uint64_t)v57 * 400 + v58) = 128;
            v53->f0x64_32 = v53->f0x64_32 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 128)));
            v54 = *(ptr_u *)(*(uint64_u *)(local_1a8 + 8) + 56);
            sub_142ad2260(v53->f0x30_32, *(uint32_u *)(v54 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v54 + 8)); return;
        }
        v81 = atomic_cas32((uint64_t)&self->f0x80_32, v28, v28 + 0x10000);
        v82 = v28 == v81;
        if (v28 != v81) {
            v28 = v82 ? v29 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)self->f0x90_64 >> 7) & 0xffffff;
        v84 = self->f0x90_64;
        v85 = v83;
        while (v85 != 0) {
            if (v84 < 4294967296) {
                pause();
                v84 = self->f0x90_64;
            } else {
                v86 = atomic_cas64((uint64_t)&self->f0x90_64, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v87 = v84 == v86;
                v88 = v87 ? v84 : v86;
                if (v84 == v88) {
                    v28 = v29;
                    goto continue_b8;
                }
                v84 = v88;
            }
            v85 = v85 - 1;
        }
        v89 = self->f0x90_64;
        do {
            local_190 = v89;
            for (; v89 <= 4294967295; v89 = local_190) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 144, 1, &local_190) != 0) {
                    v28 = v29;
                    goto continue_b8;
                }
            }
            v90 = atomic_cas64((uint64_t)&self->f0x90_64, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
            v91 = v89 == v90;
            v89 = v91 ? v89 : v90;
        } while (local_190 != (uint64_t)v89);
        v28 = v29;
    }
}

uint64_t class_146325c30::vf13(uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_142ad1310(this);
    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2)));
    if (v1 == 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_143338d40(0x58c84ca8)));
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = this;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ad1420;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142eb7360(((void *)(v1)), v2, ((uint64_t)(local_80)));
    v1 = *(uint64_u *)&local_71[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)(v3);
    }
    return v1;
}

void sub_142ad1310(struct s_142ad1310_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = a1->f0x80_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 96)));
                sub_142ad1a00(a1->f0x30_32);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 128))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x90_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x90_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x90_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x90_64;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 144, 1, &local_40) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

int32_t sub_142ad1420(void *a1, struct s_142ad1420_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_142ad1420_32 *v2;
    void *v3, *v7;
    uint64_t v4, v5;
    struct s_142ad1420_33 *v6;

    if (*(uint32_u *)&g_147bd5a50 != a3) {
        return 1;
    }
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    v3 = (void *)a2->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140c16380_38 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6->f0x40_32 == a3) {
            v7 = (void *)v6->f0x38_64;
            sub_142ad14a0(v2->f0x30_32, *(uint32_u *)(v7 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v7 + 8));
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return 1;
}

void sub_142ad14a0(uint32_t a1, uint32_t a2)
{
    sub_142ad14b0(a1, a2); return;
}

void sub_142ad14b0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v20;
    struct s_142ad14b0_32 *v2, *v4;
    uint64_t v3, v5, v10, v11, v12, v15, v17, v22, v24, v27, v30, v31, v33, v36, v41, v42, v45, v50;
    void *v6, *v8, *v25, *v28, *v40, *v47, *v49;
    uint32_t v7, v9, v13, v14, v16, v18, v26, v29, v34, v35, v39, v44, v46, v48, v51, v53, v55;
    bool v19, v52, v57, v61;
    struct s_142ad14b0_33 *v21, *v23;
    uint8_t v32, v37;
    struct class_1462b03e0 *v38;
    struct class_1462b03e0 *v43;
    int64_t v54, v56, v58, v59, v60;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_f0;

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ad14b0_32 *)(*(ptr_u *)&g_147bd5a40));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142ad14b0_32 *)(v7 < a2 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 6) || v4->f0x0_32 != a2) {
        return;
    }
    v8 = (void *)v4->f0x10_64;
    v9 = v4->f0xc_32;
    local_1a8 = (uint64_t)&v4->f0x8_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 2;
        v11 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v11) == a1) {
                local_1ac = 0;
                goto L_b15;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    if (v9 != v4->f0x8_32) {
        v12 = v9;
    } else {
        v13 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
        v14 = v4->f0xc_32;
        if (v14 != 0) {
            memcpy(v8, ((void *)(v4->f0x10_64)), (uint64_t)v14 << 2);
        }
        v15 = v4->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v4->f0x10_64 = (uint64_t)v8;
        v4->f0x8_32 = v13;
        v12 = v4->f0xc_32;
    }
    v4->f0xc_32 = (uint32_t)v12 + 1;
    *(uint32_u *)(((char *)(v8)) + (v12 << 2)) = a1;
    local_1ac = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
L_b15:
    v16 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        v17 = v16;
        if ((v16 & 0x10000ff) == 0) {
            v18 = atomic_cas32((uint64_t)&g_147bd56a0, v16, v16 | 0x1000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v17 : (uint64_t)v18;
                continue;
            }
            v20 = *(uint16_u *)&g_147bd5a18;
            if (v20 != 0) {
                v21 = ((struct s_14076b190_32 *)(*(ptr_u *)&g_147bd5a10));
                v22 = v20;
                v23 = v21;
                do {
                    v24 = v22 >> 1;
                    v25 = ((char *)((void *)v23)) + ((v24 + (v22 & 0xfffffffffffffffe)) << 3);
                    v26 = *(uint32_u *)v25;
                    v22 = v26 >= a1 ? v24 : ~v24 + v22;
                    v23 = (struct s_142ad14b0_33 *)(v26 < a1 ? (uint64_t)v25 + 24 : (uint64_t)v23);
                } while ((int64_t)v22 > 0);
                v27 = local_1a8;
                if ((uint64_t)v23 != (uint64_t)v21 + (uint64_t)v20 * 24 && v23->f0x0_32 == a1) {
                    v28 = (void *)v23->f0x10_64;
                    v29 = v23->f0xc_32;
                    if (v29 != 0) {
                        v30 = (uint64_t)v29 << 3;
                        v31 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v28)) + v31) == v27) {
                                v32 = 0;
                                goto L_b49;
                            }
                            v31 = v31 + 8;
                        } while (v30 != v31);
                    }
                    if (v29 != v23->f0x8_32) {
                        v33 = v29;
                    } else {
                        v34 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                        v28 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                        v35 = v23->f0xc_32;
                        if (v35 != 0) {
                            memcpy(v28, ((void *)(v23->f0x10_64)), (uint64_t)v35 << 3);
                        }
                        v36 = v23->f0x10_64;
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        v23->f0x10_64 = (uint64_t)v28;
                        v23->f0x8_32 = v34;
                        v33 = v23->f0xc_32;
                    }
                    v23->f0xc_32 = (uint32_t)v33 + 1;
                    *(uint64_u *)(((char *)(v28)) + (v33 << 3)) = v27;
                }
            }
            v32 = local_1ac;
        L_b49:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0)));
            v37 = (uint8_t)sub_142ad1940(a2);
            v4->f0x3c_8 = v37;
            if ((v32 & v37) != 1) break;
            ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_1a0))->ctor(a1, v4->f0x28_32, 1);
            v38 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v38->vt->vf1(v38, &local_1a0, 0, 1);
            v39 = v4->f0x1c_32;
            if (v39 != 0) {
                v40 = (void *)v4->f0x20_64;
                v41 = ((uint64_t)v39 << 2) + ((uint64_t)v39 << 4);
                v42 = 0;
                do {
                    ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_f0))->ctor(a1, *(uint32_u *)(((char *)(v40)) + v42), 1);
                    v43 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v43->vt->vf1(v43, &local_f0, 0, 1);
                    ((struct class_146209880 *)((struct class_146209880 *)&local_f0))->dtor();
                    v42 = v42 + 20;
                } while (v41 != v42);
            }
            if ((uint8_t)sub_142ad1990(a2) == 0) {
                ((struct class_146209880 *)((struct class_146209880 *)&local_1a0))->dtor();
                return;
            }
            v44 = *(uint32_u *)&g_147bd56d4;
            if (v44 != 0) {
                v45 = 0;
                do {
                    sub_140019da0(*(uint32_u *)(g_147bd5708 + v45 * 160), &local_f0);
                    v46 = local_f0;
                    if (v46 == a1) goto continue_b63;
                    v47 = (void *)v4->f0x10_64;
                    v48 = v4->f0xc_32;
                    if (v48 == 0) {
                        v49 = v47;
                    } else {
                        v49 = v47;
                        v50 = (uint64_t)v48 << 2;
                        while (*(uint32_u *)v49 != v46) {
                            if (v50 == 4) goto continue_b63;
                            v49 = ((char *)(v49)) + 4;
                            v50 = v50 - 4;
                        }
                    }
                    if ((uint64_t)v49 != (uint64_t)v47 + ((uint64_t)v48 << 2)) {
                        ((struct class_146209880 *)((struct class_146209880 *)&local_1a0))->dtor();
                        return;
                    }
                continue_b63:
                    v45 = v45 + 1;
                } while (v45 != v44);
            }
            sub_143332d10();
            ((struct class_146209880 *)((struct class_146209880 *)&local_1a0))->dtor();
            return;
        }
        v51 = atomic_cas32((uint64_t)&g_147bd56a0, v16, v16 + 0x10000);
        v52 = v16 == v51;
        if (v16 != v51) {
            v16 = v52 ? v17 : (uint64_t)v51;
            continue;
        }
        v53 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
        if (v53 != 0) {
            v54 = *(uint64_u *)&g_147bd56b0;
            v55 = v53;
            for (;;) {
                if (v54 < 4294967296) {
                    pause();
                    v54 = *(uint64_u *)&g_147bd56b0;
                } else {
                    v56 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                    v57 = v54 == v56;
                    v58 = v57 ? v54 : v56;
                    if (v54 == v58) goto L_b32;
                    v54 = v58;
                }
                if (v55 == 1) break;
                v55 = v55 - 1;
            }
        }
        v59 = *(uint64_u *)&g_147bd56b0;
        do {
            local_1a0 = v59;
            for (; v59 <= 4294967295; v59 = local_1a0) {
                if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_1a0) != 0) goto L_b32;
            }
            v60 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (local_1a0 != (uint64_t)v59);
    L_b32:
        v16 = v17;
    }
    return;
}

int8_t sub_142ad1940(uint32_t a1)
{
    struct s_142ad1940_32 *v1;

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v1)), a1, (v1->f0x48_8 & 2) >> 1) == 0) {
        return 1;
    }
    return sub_14093e920(((struct s_140001550_33 *)(v1)), a1, 2);
}

int8_t sub_142ad1990(uint32_t a1)
{
    struct s_142ad1990_33 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint32_t v7;

    v1 = (struct s_142ad1990_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v3)) + (v4 << 3)) == 0xbcb1b9bb) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0;
        }
    }
    v5 = (uint64_t)v2 - 1;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v3)) + (v6 << 3));
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v7 != 0xecd89b78);
        if (v7 == 0xecd89b78) {
            return v4;
        }
        if (v5 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return v4;
}

void sub_142ad1a00(uint32_t a1)
{
    uint32_t v1, v2, v10, v11, v13, v15, v21, v23, v25;
    bool v3, v22, v27, v31;
    uint16_t v4;
    struct s_142ad1a00_32 *v5, *v7;
    uint64_t v6, v8, v12, v17, v20;
    void *v9, *v16, *v18, *v19;
    struct s_142ad1a00_33 *v14;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bd56a0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_147bd5a18;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
            }
            v5 = ((struct s_1401808c0_33 *)(*(ptr_u *)&g_147bd5a10));
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = ((char *)((void *)v7)) + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a1 ? v8 : ~v8 + v6;
                v7 = (struct s_142ad1a00_32 *)(v10 < a1 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 24 || v7->f0x0_32 != a1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
            }
            v11 = v7->f0xc_32;
            if (v11 == 0) {
                v7->f0xc_32 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
            }
            v12 = 0;
            v13 = v11;
            do {
                v14 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v7->f0x10_64 + (v12 << 3))));
                v15 = v14->f0x4_32;
                if (v15 == 0) goto continue_b30;
                v16 = (void *)v14->f0x8_64;
                v17 = (uint64_t)v15 << 2;
                v18 = ((char *)(v16)) + v17;
                for (;;) {
                    v19 = ((char *)(v16)) + 4;
                    if (*(uint32_u *)v16 == a1) break;
                    if (v17 == 4) goto continue_b30;
                    v16 = v19;
                    v17 = v17 - 4;
                }
                memmove(v16, v19, ((uint64_t)(((char *)(v18)) - (uint64_t)v19)));
                v14->f0x4_32 = v14->f0x4_32 - 1;
                v13 = v7->f0xc_32;
            continue_b30:
                v12 = v12 + 1;
            } while (v12 < v13);
            v7->f0xc_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_147bd56a0, v1, v1 + 0x10000);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_147bd56b0;
            v25 = v23;
            for (;;) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_147bd56b0;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_147bd56b0;
        do {
            local_38 = v29;
            for (; v29 <= 4294967295; v29 = local_38) {
                if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_38) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_38 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_142ad1bd0(uint32_t a1, uint8_t a2)
{
    uint16_t v1;
    struct s_142ad1bd0_32 *v2, *v4;
    uint64_t v3, v5, v8, v13, v16, v17;
    void *v6, *v12;
    uint32_t v7, v11, v14, v15;
    uint8_t v9;
    struct class_1462b03e0 *v10;
    uint32_t local_e8;

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ad1bd0_32 *)(*(ptr_u *)&g_147bd5a40));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142ad1bd0_32 *)(v7 < a1 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 6) || v4->f0x0_32 != a1) {
        return;
    }
    if (v4->f0x3c_8 == a2) {
        return;
    }
    v4->f0x3c_8 = a2;
    if (v4->f0xc_32 != 0) {
        v8 = 0;
        do {
            v9 = v4->f0x3c_8;
            ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_e8))->ctor(*(uint32_u *)(v4->f0x10_64 + (v8 << 2)), v4->f0x28_32, v9);
            v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v10->vt->vf1(v10, &local_e8, 0, v9);
            ((struct class_146209880 *)((struct class_146209880 *)&local_e8))->dtor();
            v8 = v8 + 1;
        } while (v8 < v4->f0xc_32);
    }
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_142ad1990(a1) == 0) {
        return;
    }
    v11 = *(uint32_u *)&g_147bd56d4;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)v4->f0x10_64;
    v13 = 0;
    do {
        sub_140019da0(*(uint32_u *)(g_147bd5708 + v13 * 160), &local_e8);
        v14 = v4->f0xc_32;
        if (v14 == 0) goto continue_b17;
        v15 = local_e8;
        v16 = (uint64_t)v14 << 2;
        v17 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + v17) == v15) {
                sub_143332d10();
                return;
            }
            v17 = v17 + 4;
        } while (v16 != v17);
    continue_b17:
        v13 = v13 + 1;
    } while (v13 != v11);
    return;
}

void sub_142ad1d30(struct s_142ad1d30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v18, v23;
    void *v5, *v7, *v13, *v19, *v24, *v25;
    uint128_t v8, v20;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    local_78 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_70 = v6;
            local_68 = (uint64_t)v5;
            local_7c = v3;
            local_60 = (uint64_t)v7;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            for (;;) {
                local_58 = *(uint128_u *)v13;
                v15 = ((uint32_t)sub_144dd1900(&local_58, 16, 0) >> 7) & v12;
                if (v2 - v15 + (v2 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    a1 = (struct s_142ad1d30_0 *)local_78;
                    v3 = local_7c;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 24;
            }
            v17 = local_7c;
            v18 = local_68 + (uint64_t)v2 * 400;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(local_60 + v14);
            v19 = (void *)(v18 + v17 * 24);
            *(uint64_u *)(((char *)(v19)) + 32) = *(uint64_u *)(((char *)(v13)) + 16);
            a1 = (struct s_142ad1d30_0 *)local_78;
            *(uint128_u *)(((char *)(v19)) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + local_70);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            v24 = ((char *)(v7)) + (uint64_t)v22 * 24;
            v25 = ((char *)(v7)) + v23 * 24;
            *(uint64_u *)(((char *)(v25)) + 32) = *(uint64_u *)(((char *)(v24)) + 32);
            *(uint128_u *)(((char *)(v25)) + 16) = *(uint128_u *)(((char *)(v24)) + 16);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_142ad1f10(struct s_142ad1f10_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v8, v10, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29,
        v30, v31, v33, v51, v55;
    void *v2, *v5, *v11, *v14, *v28, *v43, *v45, *v47, *v48, *v50, *v53, *v57;
    uint64_t v6, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v49, v52, v56, v58;
    uint128_t v7, v12, v54;
    uint8_t v9;
    struct s_142ad1f10_32 *v22;
    struct s_142ad1f10_33 *v32;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = (uint64_t)a3;
    local_80 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (void *)local_70;
            local_68 = *(uint128_u *)v5;
            v6 = sub_144dd1900(&local_68, 16, 0);
            v7 = *(uint128_u *)v5;
            v8 = v1 - 1;
            v9 = (uint8_t)v6 & 0x7f;
            v10 = ((uint32_t)v6 >> 7) & v8;
            for (;;) {
                v11 = ((char *)(v2)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (v7 != *(uint128_u *)(((char *)(v14)) + (uint64_t)v16 * 24)) goto continue_142ad1fdd;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        v22 = (struct s_142ad1f10_32 *)local_80;
                        v22->f0x8_32 = v17;
                        v22->f0xc_32 = v19;
                        v22->f0x10_8 = 0;
                        v22->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142ad1fdd:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v8;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v11)) + v26) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v10 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = (struct s_142ad1f10_33 *)local_80;
                v32->f0x0_64 = (uint64_t)v28;
                v32->f0x8_32 = v29;
                v32->f0xc_32 = v30;
                v32->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        local_78 = (uint64_t)v2;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = (void *)local_78;
            v44 = (uint64_t)v4 * 400 + (uint64_t)v43;
            do {
                v45 = ((char *)(v43)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v43)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = ((char *)(v45)) + v46 * 24;
                    local_68 = *(uint128_u *)v48;
                    v49 = sub_144dd1900(&local_68, 16, 0);
                    v50 = (void *)a1->f0x8_64;
                    v51 = a1->f0x0_32 - 1;
                    v52 = ((uint32_t)v49 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v50)) + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v49 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 24;
                    *(uint64_u *)(((char *)(v57)) + 32) = *(uint64_u *)(((char *)(v48)) + 16);
                    *(uint128_u *)(((char *)(v57)) + 16) = *(uint128_u *)v48;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v43 = ((char *)(v43)) + 400;
            } while ((uint64_t)v43 != v44);
        }
        v58 = local_78;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    return;
}

void sub_142ad2260(uint32_t a1, uint32_t a2)
{
    sub_142ad2270(a1, a2); return;
}

void sub_142ad2270(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v17;
    struct s_142ad2270_32 *v2, *v4;
    uint64_t v3, v5, v10, v20, v22, v27, v28, v35, v36, v38;
    void *v6, *v9, *v11, *v12, *v13, *v23, *v26, *v29, *v30, *v34;
    uint32_t v7, v8, v14, v15, v24, v25, v33, v39, v41, v43;
    bool v16, v40, v45, v49;
    uint8_t v18, v31;
    struct s_142ad2270_33 *v19, *v21;
    struct class_1462b03e0 *v32;
    struct class_1462b03e0 *v37;
    int64_t v42, v44, v46, v47, v48;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_f0[176];

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ad2270_32 *)(*(ptr_u *)&g_147bd5a40));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142ad2270_32 *)(v7 < a2 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 6) || v4->f0x0_32 != a2) {
        return;
    }
    v8 = v4->f0xc_32;
    if (v8 == 0) {
        local_1ac = 0;
    } else {
        v9 = (void *)v4->f0x10_64;
        v10 = (uint64_t)v8 << 2;
        v11 = ((char *)(v9)) + v10;
        for (;;) {
            v12 = ((char *)(v9)) + 4;
            if (*(uint32_u *)v9 == a1) break;
            if (v10 == 4) {
                local_1ac = 0;
                goto L_b11;
            }
            v9 = v12;
            v10 = v10 - 4;
        }
        v13 = (void *)memmove(v9, v12, ((uint64_t)(((char *)(v11)) - (uint64_t)v12)));
        v4->f0xc_32 = v4->f0xc_32 - 1;
        local_1ac = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    }
L_b11:
    local_1a8 = (uint64_t)v4 + 8;
    v14 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
    continue_b12:
        if ((v14 & 0x10000ff) == 0) {
            v15 = atomic_cas32((uint64_t)&g_147bd56a0, v14, v14 | 0x1000000);
            v16 = v14 == v15;
            if (v14 != v15) {
                v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                continue;
            }
            v17 = *(uint16_u *)&g_147bd5a18;
            if (v17 == 0) {
                v18 = local_1ac;
            } else {
                v19 = ((struct s_1401808c0_33 *)(*(ptr_u *)&g_147bd5a10));
                v20 = v17;
                v21 = v19;
                do {
                    v22 = v20 >> 1;
                    v23 = ((char *)((void *)v21)) + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                    v24 = *(uint32_u *)v23;
                    v20 = v24 >= a1 ? v22 : ~v22 + v20;
                    v21 = (struct s_142ad2270_33 *)(v24 < a1 ? (uint64_t)v23 + 24 : (uint64_t)v21);
                } while ((int64_t)v20 > 0);
                if ((uint64_t)v21 == (uint64_t)v19 + (uint64_t)v17 * 24) {
                    v18 = local_1ac;
                } else if (v21->f0x0_32 != a1) {
                    v18 = local_1ac;
                } else {
                    v25 = v21->f0xc_32;
                    if (v25 != 0) {
                        v26 = (void *)v21->f0x10_64;
                        v27 = local_1a8;
                        v28 = (uint64_t)v25 << 3;
                        v29 = ((char *)(v26)) + v28;
                        do {
                            v30 = ((char *)(v26)) + 8;
                            if (*(uint64_u *)v26 != v27) goto continue_142ad24a2;
                            memmove(v26, v30, ((uint64_t)(((char *)(v29)) - (uint64_t)v30)));
                            v21->f0xc_32 = v21->f0xc_32 - 1;
                            v18 = local_1ac;
                            goto L_b40;
                        continue_142ad24a2:
                            v26 = v30;
                            v28 = v28 - 8;
                        } while (v28 != 0);
                    }
                    v18 = 0;
                }
            }
        L_b40:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0)));
            v31 = (uint8_t)sub_142ad1940(a2);
            v4->f0x3c_8 = v31;
            if ((v18 & v31) != 1) break;
            ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_1a0))->ctor(a1, v4->f0x28_32, 0);
            v32 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v32->vt->vf1(v32, &local_1a0, 0, 0);
            v33 = v4->f0x1c_32;
            if (v33 != 0) {
                v34 = (void *)v4->f0x20_64;
                v35 = ((uint64_t)v33 << 2) + ((uint64_t)v33 << 4);
                v36 = 0;
                do {
                    ((struct class_1462562d0 *)((struct class_1462562d0 *)local_f0))->ctor(a1, *(uint32_u *)(((char *)(v34)) + v36), 0);
                    v37 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v37->vt->vf1(v37, local_f0, 0, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
                    v36 = v36 + 20;
                } while (v35 != v36);
            }
            ((struct class_146209880 *)((struct class_146209880 *)&local_1a0))->dtor();
            return;
        }
        v38 = v14;
        v39 = atomic_cas32((uint64_t)&g_147bd56a0, v14, v14 + 0x10000);
        v40 = v14 == v39;
        if (v14 != v39) {
            v14 = v40 ? v38 : (uint64_t)v39;
            continue;
        }
        v41 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
        v42 = *(uint64_u *)&g_147bd56b0;
        v43 = v41;
        while (v43 != 0) {
            if (v42 < 4294967296) {
                pause();
                v42 = *(uint64_u *)&g_147bd56b0;
            } else {
                v44 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v45 = v42 == v44;
                v46 = v45 ? v42 : v44;
                if (v42 == v46) {
                    v14 = v38;
                    goto continue_b12;
                }
                v42 = v46;
            }
            v43 = v43 - 1;
        }
        v47 = *(uint64_u *)&g_147bd56b0;
        do {
            local_1a0 = v47;
            for (; v47 <= 4294967295; v47 = local_1a0) {
                if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_1a0) != 0) {
                    v14 = v38;
                    goto continue_b12;
                }
            }
            v48 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
            v49 = v47 == v48;
            v47 = v49 ? v47 : v48;
        } while (local_1a0 != (uint64_t)v47);
        v14 = v38;
    }
    return;
}
