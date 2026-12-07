#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144db6f90.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79180.h"
#include "americas/src/sub_story/game/camera/camera_1434015a0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_145338b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548700.h"

void sub_144db6f90(struct s_144db6f90_0 *a1)
{
    struct s_144db6f90_32 *v1;
    uint8_t v2, v6, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v3, v20, v21, v22, v36, v38, v42, v44, v51, v52, v58, v59, v75;
    uint64_t v4, v5, v10, v24, v28, v29, v30, v33, v45, v47, v50, v54, v57, v61, v62, v63, v64, v65, v66,
        v68, v70, v72, v74;
    uint128_t v7, v8;
    void *v9, *v11, *v25, *v27, *v37, *v39, *v43, *v46, *v53, *v60;
    struct s_144db6f90_33 *v19;
    struct s_144db6f90_35 *v23;
    bool v26;
    struct s_144db6f90_36 *v31;
    float v32, v34, v35, v40, v41, v48, v49, v55, v56, v67, v69, v71, v73, v76;
    uint32_t local_258;
    uint32_t local_254;
    uint8_t local_250[34];
    uint8_t local_228[36];
    uint8_t local_1f0[16];
    uint8_t local_1d8[80];
    uint8_t local_188[281];

    v1 = (struct s_144db6f90_32 *)a1->f0xa0_64;
    v2 = a1->f0x64c_8;
    if ((v2 & 6) != 0) {
        *(v256_u *)&a1->f0x5c4_8 = v256(0, 0, 0, 0);
        a1->f0x64c_8 = v2 & 0xf9;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_145068190(((struct class_1463e5de0 *)(v1->f0x20_64)), v3);
    v5 = a1->f0x100_64;
    ((struct class_1463e5710 *)((struct class_1463e5710 *)local_228))->ctor();
    if ((uint8_t)v4 == 0 || v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_1434015a0(v3, ((struct class_1463e5710 *)(local_228)));
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    if ((uint8_t)sub_1451d3150(a1, 0) == 0) {
        if ((uint8_t)sub_145338b30(a1, 0) == 0) {
            if ((uint8_t)sub_1451d3150(a1, 3) == 0) {
                if ((uint8_t)sub_145338b30(a1, 3) == 0) {
                    if ((uint8_t)sub_1451d3150(a1, 1) == 0) {
                        if (((uint8_t)sub_145338b30(a1, 1) | v6) != 1) {
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_140a18d00(((struct s_140a18d00_0 *)(local_1d8)));
    sub_140a18990(((struct s_140a18990_0 *)(local_188)));
    *(v256_u *)&local_188[240] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_188[280] = *(uint8_t *)&local_188[280] & 0xfc;
    *(uint64_u *)&local_188[272] = 0;
    sub_14066e950(((struct class_1464015b0 *)(a1->f0xa8_64)), ((struct s_14066e950_1 *)(local_1d8)));
    v7 = *(uint32_u *)&local_188[276];
    v8 = *(uint32_u *)&local_188[272];
    v9 = (void *)a1->f0x8_64;
    v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v11 = ((char *)(v9)) + v10;
    v12 = *(uint8_t *)(((char *)(v11)) + 24);
    if (v12 == 30) {
        v13 = *(uint8_t *)(((char *)(v11)) + 25);
        if (v13 != 30) {
            v14 = v13;
        } else {
            v15 = *(uint8_t *)(((char *)(v11)) + 26);
            if (v15 != 30) {
                v14 = v15;
            } else {
                v16 = *(uint8_t *)(((char *)(v11)) + 27);
                if (v16 != 30) {
                    v14 = v16;
                } else {
                    v17 = *(uint8_t *)(((char *)(v11)) + 28);
                    if (v17 != 30) {
                        v14 = v17;
                    } else {
                        v18 = *(uint8_t *)(((char *)(v11)) + 29);
                        if (v18 == 30) {
                            return;
                        }
                        v14 = v18;
                    }
                }
            }
        }
    } else {
        v14 = v12;
    }
    v19 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)v14 << 3) + 160)));
    if (v19 == NULL) {
        return;
    }
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_250)), ((void *)(v19->f0x28_64 + 24)), 26, 0x687ad00d);
    if (*(uint8_t *)&local_250[33] != 0) {
        return;
    }
    v20 = v_fcmp_olt32x4(0, v8) & v_fcmp_oeq32x4(v7, 0);
    v21 = 3 - v20;
    v22 = v20 + 4;
    local_254 = (uint32_t)1 << ((uint8_t)v22 & 0x1f);
    local_258 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
    do {
        sub_140008c80(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)&local_250[8] + 40))), ((struct s_140008c80_1 *)(local_1f0)));
        v23 = ((struct s_140072420_39 *)(*(ptr_u *)&local_1f0[8]));
        if (v23 == NULL) goto continue_b25;
        v24 = v23->f0x8_64;
        v25 = ((char *)((void *)v23)) + v24 + 8;
        v26 = v24 == 1;
        if (v26) {
            v27 = NULL;
        } else {
            v27 = v25;
        }
        v28 = (uint64_t)v23->f0x4_32 & 0x7fffffff;
        if (v28 == 0) goto continue_b25;
        v29 = v28 << 2;
        v30 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v27)) + v30) != 0x9a5b381) goto continue_144db72b8;
            v31 = ((struct s_144db6f90_36 *)(*(ptr_u *)&local_250[8]));
            if (v31->f0xf_8 != 26) {
                v32 = 1.0f;
            } else {
                v32 = as_f32(v31->f0x20_32);
            }
            v33 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v27)) + v33) != 0x84533f51) goto continue_144db730e;
                a1->f0x5c4_8 = a1->f0x5c4_8 | 2;
                v34 = v32 + a1->f0x5cc_f32;
                if (v34 > 1.0f) {
                    v35 = 1.0f;
                } else {
                    v35 = v34;
                }
                if (0.0f > v34) {
                    v35 = 0.0f;
                }
                a1->f0x5cc_f32 = v35;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v24 = v23->f0x8_64;
                v36 = v23->f0x4_32;
                v37 = ((char *)((void *)v23)) + 8 + v24;
                if (v24 == 1) {
                    v25 = NULL;
                } else {
                    v25 = v37;
                }
                v38 = v36 & 0x7fffffff;
                if (v38 != 0) {
                    v28 = v38;
                    break;
                }
                goto break_b24;
            continue_144db730e:
                v33 = v33 + 4;
                if (v29 == v33) {
                    if (v26) {
                        v37 = v25;
                        v25 = NULL;
                        break;
                    }
                    v37 = v25;
                    break;
                }
            }
            v39 = ((char *)(v25)) + (v28 << 2);
            for (;;) {
                if (*(uint32_u *)v25 != 0x110935eb) goto continue_144db733d;
                a1->f0x5c4_8 = a1->f0x5c4_8 | 4;
                v40 = v32 + a1->f0x5d0_f32;
                if (v40 > 1.0f) {
                    v41 = 1.0f;
                } else {
                    v41 = v40;
                }
                if (0.0f > v40) {
                    v41 = 0.0f;
                }
                a1->f0x5d0_f32 = v41;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v24 = v23->f0x8_64;
                v42 = v23->f0x4_32;
                v43 = ((char *)((void *)v23)) + 8 + v24;
                if (v24 == 1) {
                    v37 = NULL;
                } else {
                    v37 = v43;
                }
                v44 = v42 & 0x7fffffff;
                if (v44 != 0) {
                    v28 = v44;
                    break;
                }
                goto break_b24;
            continue_144db733d:
                v25 = ((char *)(v25)) + 4;
                if (v25 == v39) {
                    if (v24 == 1) {
                        v43 = v37;
                        v37 = NULL;
                        break;
                    }
                    v43 = v37;
                    break;
                }
            }
            v45 = v28 << 2;
            v46 = ((char *)(v37)) + v45;
            for (;;) {
                if (*(uint32_u *)v37 != 0xa114d27d) goto continue_144db736d;
                a1->f0x5c4_32 = a1->f0x5c4_32 | local_254;
                v47 = (uint64_t)a1 + ((uint64_t)v22 << 2) + 1480;
                v48 = v32 + *(float_u *)v47;
                if (0.0f > v48) {
                    v49 = 0.0f;
                } else {
                    v49 = f32_min_x86(1.0f, v48);
                }
                *(float_u *)v47 = v49;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v50 = v23->f0x8_64;
                v51 = v23->f0x4_32;
                if (v50 == 1) {
                    v43 = NULL;
                } else {
                    v43 = ((char *)((void *)v23)) + 8 + v50;
                }
                v52 = v51 & 0x7fffffff;
                if (v52 == 0) goto break_b24;
                v53 = ((char *)(v43)) + ((uint64_t)v52 << 2);
                v27 = v43;
                v28 = v52;
            L_b66:
                break;
            continue_144db736d:
                v37 = ((char *)(v37)) + 4;
                if (v37 == v46) {
                    if (v24 == 1) {
                        v43 = NULL;
                    }
                    v53 = ((char *)(v43)) + v45;
                    v27 = v43;
                    break;
                }
            }
            if (*(uint32_u *)v43 != 0x3836e1fb) {
                v43 = ((char *)(v43)) + 4;
                if (v43 != v53) goto L_b66;
            } else {
                a1->f0x5c4_32 = a1->f0x5c4_32 | local_258;
                v54 = (uint64_t)a1 + ((uint64_t)v21 << 2) + 1480;
                v55 = v32 + *(float_u *)v54;
                if (0.0f > v55) {
                    v56 = 0.0f;
                } else {
                    v56 = f32_min_x86(1.0f, v55);
                }
                *(float_u *)v54 = v56;
                a1->f0x64c_8 = a1->f0x64c_8 | 2;
                v57 = v23->f0x8_64;
                v58 = v23->f0x4_32;
                if (v57 == 1) {
                    v27 = NULL;
                } else {
                    v27 = ((char *)((void *)v23)) + 8 + v57;
                }
                v59 = v58 & 0x7fffffff;
                if (v59 == 0) break;
                v28 = v59;
            }
        L_b33:
            v60 = ((char *)(v27)) + (v28 << 2);
            while (*(uint32_u *)v27 != 0xfce4fee8) {
                v27 = ((char *)(v27)) + 4;
                if (v27 == v60) goto break_b24;
            }
            sub_14143b0f0(a1, 28, 1, 0);
            a1->f0x64c_8 = a1->f0x64c_8 | 4;
            break;
        continue_144db72b8:
            v30 = v30 + 4;
            if (v29 == v30) goto L_b33;
        }
    break_b24:
        if (v6 == 0) goto continue_b25;
        v61 = v23->f0x8_64;
        v62 = v61 != 1 ? (uint64_t)&v23->f0x8_64 + v61 : 0;
        v63 = (uint64_t)v23->f0x4_32 & 0x7fffffff;
        if (v63 == 0) goto continue_b25;
        v64 = v63 << 2;
        v65 = 0;
        while (*(uint32_u *)(v62 + v65) != 0xd71b7cb4) {
            v65 = v65 + 4;
            if (v64 == v65) goto continue_b25;
        }
        v66 = *(uint64_u *)&local_250[8] + 32;
        v67 = *(float_u *)v66;
        v68 = 0;
        do {
            if (*(uint32_u *)(v62 + v68) != 0x8b6d1005) goto continue_144db75f3;
            v69 = v67 * *(float_u *)&local_228[16];
            *(float_u *)v66 = v69;
            goto continue_b25;
        continue_144db75f3:
            v68 = v68 + 4;
        } while (v64 != v68);
        v70 = 0;
        do {
            if (*(uint32_u *)(v62 + v70) != 0x7773e813) goto continue_144db7546;
            v71 = v67 * *(float_u *)&local_228[20];
            *(float_u *)v66 = v71;
            goto continue_b25;
        continue_144db7546:
            v70 = v70 + 4;
        } while (v64 != v70);
        v72 = 0;
        do {
            if (*(uint32_u *)(v62 + v72) != 0x692e4b88) goto continue_144db7562;
            v73 = v67 * *(float_u *)&local_228[24];
            *(float_u *)v66 = v73;
            goto continue_b25;
        continue_144db7562:
            v72 = v72 + 4;
        } while (v64 != v72);
        v74 = 0;
        while (*(uint32_u *)(v62 + v74) != 0xfaba6f31) {
            v74 = v74 + 4;
            if (v64 == v74) {
                v75 = as_u32(v67);
                *(uint32_u *)v66 = v75;
                goto continue_b25;
            }
        }
        v76 = v67 * *(float_u *)&local_228[32];
        *(float_u *)v66 = v76;
    continue_b25:
        sub_144db7670(((struct s_144cd75c0_0 *)(local_250)));
    } while (*(uint8_t *)&local_250[33] != 1);
    return;
}
