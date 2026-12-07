#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/audio/audio_144e57ff0.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e57340(uint8_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v22, v26, v34;
    uint8_t v2, v3, v4, v8, v9, v10, v40, v41, v44, v45, v52, v55, v57, v59, v62, v64, v65, v68, v74,
        v76, v84, v86, v87, v88, v90, v93, v95, v96, v98, v103, v104, v105, v110;
    void *v5, *v7;
    struct s_144e57340_57 *v6;
    struct s_144e57340_58 *v11;
    struct s_144e57340_34 *v12, *v39;
    uint64_t v13, v14, v15, v17, v19, v20, v21, v24, v27, v28, v30, v32, v33, v35, v42, v54, v60, v61,
        v67, v69, v70, v71, v72, v77, v81, v85, v89, v91, v94, v99, v101, v102, v106, v107, v108, v109;
    uint16_t v16, v23, v29;
    struct s_144e57340_38 *v18, *v25, *v31, *v47, *v78;
    float v36, v37;
    bool v38;
    struct s_144e57340_46 *v43;
    struct s_144e57340_47 *v46;
    struct s_144e57340_48 *v48;
    struct s_144e57340_49 *v49;
    struct s_144e57340_39 *v50, *v82;
    struct s_144e57340_50 *v51;
    v256_t v53;
    struct s_144e57340_53 *v56;
    struct s_144e57340_54 *v58;
    struct s_144e57340_55 *v63;
    struct s_144e57340_56 *v66;
    struct s_144e57340_37 *v73;
    struct s_144e57340_62 *v75;
    struct s_144e57340_66 *v79;
    struct s_144e57340_63 *v80;
    struct s_144e57340_65 *v83;
    struct s_144e57340_43 *v92;
    struct s_144e57340_67 *v97;
    struct s_144e57340_68 *v100;
    uint8_t local_91;
    uint32_t local_90;
    uint8_t local_88[32];
    uint64_t local_60;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        *(uint32_u *)local_88 = a2;
        local_90 = v1;
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = (void *)(*(uint64_u *)v5 + 4756);
        v8 = v6->f0x8_8;
        v9 = *(uint8_t *)v7;
        if (v8 != 0) {
            v10 = v8;
        } else {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v11->f0x8_8;
        }
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
        a2 = *(uint32_u *)local_88;
    } else {
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = v12->f0x1294_8;
        v10 = 1;
        v7 = (void *)v12 + 4756;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v14 = *(uint8_t *)v13 + (uint64_t)v9;
    v15 = v14 << 2;
    if (*(uint32_u *)(g_148fca530 + (((uint32_t)v14 << 6) + v15)) != 0) {
        a3 = (uint32_t)a3;
        *(uint32_u *)local_88 = a2;
        if (v10 == 0) {
            sub_1455db994();
        }
        v16 = *(uint16_u *)&g_148fcfa00;
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v18 = *(ptr_u *)v17;
        if (v18->f0x1236e_16 != v16) {
            v18->f0x1236e_16 = v16;
            v18->f0x12520_64 = ((uint32_t)(v18->f0x123ee_16 != v16) << 20) | (v18->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_60 = v17;
            sub_1455db994();
            v18 = *(ptr_u *)v17;
        }
        a4 = (uint32_t)a4;
        if (v18->f0x12368_32 == 255) {
            a2 = *(uint32_u *)local_88;
            v19 = v1;
        } else {
            v18->f0x12368_32 = 255;
            v20 = v18->f0x12520_64;
            if (v18->f0x123e8_32 != 255) {
                v21 = v20 | 0x2000000;
            } else {
                v21 = v20 & 0xfffffffffdffffff;
            }
            v18->f0x12520_64 = v21;
            v19 = v1;
            a2 = *(uint32_u *)local_88;
        }
    } else {
        if (v10 == 0) {
            local_91 = a4;
            local_90 = v1;
            *(uint32_u *)local_88 = a2;
            sub_1455db994();
            a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
            a3 = (uint32_t)a3;
            a2 = *(uint32_u *)local_88;
        }
        v22 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) + 28) - 10;
        if (v3 != 0) {
            *(uint32_u *)local_88 = a2;
            local_90 = v1;
            a3 = (uint32_t)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint16_u *)(v22 < 6 ? (uint64_t)&g_146ba7c42 : (uint64_t)&g_146ba7c3e);
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v25 = *(ptr_u *)v24;
            if (v25->f0x1236e_16 != v23) {
                v25->f0x1236e_16 = v23;
                v25->f0x12520_64 = ((uint32_t)(v25->f0x123ee_16 != v23) << 20) | (v25->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v25 = *(ptr_u *)v24;
            }
            a4 = (uint32_t)a4;
            v26 = *(uint32_u *)(g_148fcf8e0 + v15);
            if (v25->f0x12368_32 == v26) {
                a2 = *(uint32_u *)local_88;
                v19 = a3;
            } else {
                v25->f0x12368_32 = v26;
                v27 = v25->f0x12520_64;
                if (v25->f0x123e8_32 != v26) {
                    v28 = v27 | 0x2000000;
                } else {
                    v28 = v27 & 0xfffffffffdffffff;
                }
                v25->f0x12520_64 = v28;
                v19 = a3;
                a2 = *(uint32_u *)local_88;
            }
        } else if (v2 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_91 = a4;
                local_90 = v1;
                sub_1455db994();
                a3 = (uint32_t)a3;
                a2 = (uint32_t)a2;
                a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
            }
            v29 = *(uint16_u *)(v22 < 6 ? (uint64_t)&g_146ba7c40 : (uint64_t)&g_146ba7c3c);
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v31 = *(ptr_u *)v30;
            if (v31->f0x1236e_16 != v29) {
                v31->f0x1236e_16 = v29;
                v32 = v31->f0x12520_64;
                if (v31->f0x123ee_16 == v29) {
                    v33 = v32 & 0xffffffffffefffff;
                } else {
                    v33 = v32 | 0x100000;
                }
                v31->f0x12520_64 = v33;
            }
            v19 = *(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint64_u *)local_88 = v30;
                local_91 = a4;
                sub_1455db994();
                v31 = *(ptr_u *)*(uint64_u *)local_88;
                a2 = (uint32_t)a2;
                a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
                a3 = (uint32_t)a3;
                v19 = v1;
            }
            v34 = *(uint32_u *)(g_148fcf8e0 + v15);
            if (v31->f0x12368_32 != v34) {
                v31->f0x12368_32 = v34;
                v35 = v31->f0x12520_64;
                if (v31->f0x123e8_32 == v34) {
                    v31->f0x12520_64 = v35 & 0xfffffffffdffffff;
                } else {
                    v31->f0x12520_64 = v35 | 0x2000000;
                }
            }
        } else {
            v19 = v3;
        }
    }
    if (a1 == 0) {
        if ((uint8_t)a3 != 0) {
            sub_144e57ff0(v1, (uint8_t)a4); return;
        }
        return;
    }
    if (v4 != 0) {
        sub_145095490(v1, (uint8_t)a4);
        if ((uint8_t)a3 == 0) {
            return;
        }
        a4 = (uint32_t)a4;
        sub_144e57ff0(v1, (uint8_t)a4); return;
    }
    v36 = *(float_u *)(g_146521450 + ((uint64_t)(uint32_t)a2 << 2));
    v37 = *(float_u *)(g_148fca220 + ((uint32_t)v14 << 7));
    v38 = f32_unordered(v37, v36);
    if (!f32_lessgreater(v37, v36) && !v38) {
        if ((uint8_t)a3 != 0) {
            sub_144e57ff0(v1, (uint8_t)a4); return;
        }
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    if (*(uint8_t *)v13 == 0) {
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_88 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        v40 = a3;
        v41 = a4;
        v42 = 0;
        for (;;) {
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v44 = v43->f0x8_8;
            if (v44 != 0) {
                v45 = v44;
            } else {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = v46->f0x8_8;
                v40 = __clobbered_r8;
                v41 = __clobbered_r9;
            }
            v47 = (struct s_144e57340_38 *)v39->f0x12a8_64;
            if (v47 != NULL) {
                if (v45 == 0) {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v47 = (struct s_144e57340_38 *)v39->f0x12a8_64;
                    v45 = v48->f0x8_8;
                    v40 = __clobbered_r8;
                    v41 = __clobbered_r9;
                }
                v47->f0x20_64 = v47->f0x20_64 | 0x10000000000;
            }
            if (v45 == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = v49->f0x8_8;
                v40 = __clobbered_r8;
                v41 = __clobbered_r9;
            }
            v50 = (struct s_144e57340_39 *)v39->f0x1108_64;
            if (v50 != NULL) {
                if (v45 == 0) {
                    sub_1455db994();
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = (struct s_144e57340_39 *)v39->f0x1108_64;
                    v45 = v51->f0x8_8;
                    v40 = __clobbered_r8;
                    v41 = __clobbered_r9;
                }
                v50->f0x20_64 = v50->f0x20_64 | 0x10000000000;
            }
            if (v45 == 0) {
                sub_1455db994();
                v40 = __clobbered_r8;
                v41 = __clobbered_r9;
            }
            v52 = *(uint8_t *)v13;
            if (v52 != 1) {
                v53 = *(v256_u *)local_88;
                *(v256_t *)g_148fcf880 = or256(v53, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v53, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v54 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v55 = *(uint8_t *)v7;
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = v56->f0x8_8;
                if (v57 == 0) {
                    sub_1455db994();
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v59 = v58->f0x8_8;
                } else {
                    v59 = v57;
                }
                v60 = v55 + (uint32_t)*(uint8_t *)v13;
                v61 = (v60 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v61 = *(uint32_u *)v61 | 1;
                if (v59 == 0) {
                    sub_1455db994();
                    v62 = *(uint8_t *)v7;
                    v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v64 = v63->f0x8_8;
                    if (v64 != 0) {
                        v65 = v64;
                    } else {
                        sub_1455db994();
                        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v65 = v66->f0x8_8;
                    }
                } else {
                    v62 = *(uint8_t *)v7;
                    v65 = 1;
                }
                v67 = ((uint64_t)(v62 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v67 = *(uint32_u *)v67 | 1;
                if (v65 != 0) {
                    v68 = *(uint8_t *)v7;
                    v40 = 128;
                } else {
                    sub_1455db994();
                    v68 = *(uint8_t *)v7;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v40 = __clobbered_r8;
                    } else {
                        sub_1455db994();
                        v40 = __clobbered_r8;
                    }
                }
                v54 = ((uint64_t)(v68 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
                v41 = __clobbered_r9;
            } else {
                v69 = (uint64_t)(v52 + (uint32_t)*(uint8_t *)v7) << 2;
                v70 = v69 + (uint64_t)g_148fcf880;
                *(uint32_u *)v70 = *(uint32_u *)v70 | 1;
                v71 = v69 + (uint64_t)g_148fcf898;
                *(uint8_t *)v71 = *(uint8_t *)v71 | 1;
                v54 = v69 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
            v41 = a4;
            v40 = a3;
            *(float_u *)(g_148fca220 + v42) = v36;
            v72 = v42 + 128;
            if (v42 == 640) {
                a3 = v40;
                a4 = v41;
                if ((uint8_t)a3 != 0) {
                    sub_144e57ff0(v1, (uint8_t)a4); return;
                }
                return;
            }
            v42 = v72;
        }
    }
    v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v74 = v73->f0x8_8;
    if (v74 == 0) {
        a3 = (uint32_t)a3;
        sub_1455db994();
        v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v76 = v75->f0x8_8;
        a4 = (uint32_t)a4;
        v19 = a3;
    } else {
        v76 = v74;
    }
    v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v78 = *(ptr_u *)v77;
    if (v78 != NULL) {
        if (v76 == 0) {
            a3 = (uint32_t)a3;
            sub_1455db994();
            v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v78 = *(ptr_u *)v77;
            v76 = v79->f0x8_8;
            a4 = (uint32_t)a4;
            v19 = a3;
        }
        v78->f0x20_64 = v78->f0x20_64 | 0x10000000000;
    }
    if (v76 == 0) {
        a3 = (uint32_t)a3;
        sub_1455db994();
        v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v76 = v80->f0x8_8;
        a4 = (uint32_t)a4;
        v19 = a3;
    }
    v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v82 = *(ptr_u *)v81;
    if (v82 != NULL) {
        if (v76 == 0) {
            a3 = (uint32_t)a3;
            sub_1455db994();
            v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v82 = *(ptr_u *)v81;
            v76 = v83->f0x8_8;
            a4 = (uint32_t)a4;
            v19 = a3;
        }
        v82->f0x20_64 = v82->f0x20_64 | 0x10000000000;
    }
    if (v76 == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v84 = *(uint8_t *)v13;
    if (v84 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v85 = (uint64_t)&g_148fcf8c4;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v86 = *(uint8_t *)v7;
        v87 = v86;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v88 = *(uint8_t *)v13;
            v89 = ((uint64_t)(v86 + (uint32_t)v88) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v89 = *(uint32_u *)v89 | 1;
            v90 = v88;
            v91 = ((uint64_t)(v90 + (uint32_t)v87) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v91 = *(uint8_t *)v91 | 1;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            v85 = ((uint64_t)(v87 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            sub_1455db994();
            v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v93 = *(uint8_t *)v13;
            v94 = ((uint64_t)(v86 + (uint32_t)v93) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v94 = *(uint32_u *)v94 | 1;
            if (v92->f0x8_8 == 0) {
                sub_1455db994();
                v95 = *(uint8_t *)v7;
                v96 = v95;
                v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v97->f0x8_8 != 0) {
                    v98 = *(uint8_t *)v13;
                    v99 = ((uint64_t)(v98 + (uint32_t)v96) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v99 = *(uint8_t *)v99 | 1;
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                    v85 = ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    sub_1455db994();
                    v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v95 + (uint32_t)*(uint8_t *)v13;
                    v102 = (v101 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v102 = *(uint32_u *)v102 | 1;
                    if (v100->f0x8_8 == 0) {
                        sub_1455db994();
                        v103 = *(uint8_t *)v7;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v103 = *(uint8_t *)v7;
                    }
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                    v85 = ((uint64_t)(v103 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
                }
            } else {
                v104 = *(uint8_t *)v7;
                v105 = v93;
                v106 = ((uint64_t)(v105 + (uint32_t)v104) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v106 = *(uint8_t *)v106 | 1;
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
                v85 = ((uint64_t)(v104 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
            }
        }
    } else {
        v107 = (uint64_t)(v84 + (uint32_t)*(uint8_t *)v7) << 2;
        v108 = v107 + (uint64_t)g_148fcf880;
        *(uint32_u *)v108 = *(uint32_u *)v108 | 1;
        v109 = v107 + (uint64_t)g_148fcf898;
        *(uint8_t *)v109 = *(uint8_t *)v109 | 1;
        v85 = v107 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v85 = *(uint8_t *)v85 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v110 = *(uint8_t *)v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v110 = *(uint8_t *)v7;
    }
    *(float_u *)(g_148fca220 + ((v110 + (uint32_t)*(uint8_t *)v13) << 7)) = v36;
    if ((uint8_t)a3 == 0) {
        return;
    }
    sub_144e57ff0(v1, (uint8_t)a4); return;
}
