#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143818960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/system/system_140ac0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac0760.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcf30.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6380.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eab30.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb460.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb490.h"
#include "americas/src/sub_story/game/scene/scene_1432ebad0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebd40.h"
#include "americas/src/sub_story/game/audio/audio_1438187c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43720.h"
#include "americas/src/sub_story/game/audio/audio_143d58640.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/network/network_144f8d940.h"
#include "americas/src/sub_story/game/network/network_144f8daa0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_145509850.h"
#include "americas/src/sub_story/game/audio/audio_14558d880.h"
#include "americas/src/sub_story/game/physics/physics_1455bdba0.h"
#include "americas/src/sub_story/game/script/script_1459b6280.h"
#include "americas/src/sub_story/game/audio/audio_145d96690.h"
#include "americas/src/sub_story/game/audio/audio_145db0030.h"

int32_t sub_143818960(struct s_143818960_0 *a1, struct s_143818960_1 *a2, struct s_143818960_2 *a3)
{
    uint32_t v1, v4, v9, v10, v13, v14, v15, v21, v22, v27, v34, v35, v36, v41, v43;
    struct s_143818960_32 *v2;
    struct s_143818960_33 *v3;
    uint64_t v5, v6, v17, v25, v26, v32, v33, v39, v45, v46, v56;
    void *v7, *v8, *v16, *v19, *v20, *v23, *v24, *v30, *v31, *v47, *v57;
    struct s_143818960_34 *v11;
    struct s_143818960_35 *v12;
    struct s_143818960_36 *v18;
    struct s_143818960_37 *v28;
    int32_t v29;
    struct s_143818960_38 *v37;
    struct s_143d58640_0 *v38;
    struct s_1400f7440_0 *v40;
    struct s_145db0030_0 *v42;
    struct s_14558d880_0 *v44;
    uint8_t v48, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v63, v64;
    struct s_1410bcf30_0 *v55;
    struct s_142be11d0_0 *v65;
    struct class_1462b03e0 *v66;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[40];
    uint8_t local_130[40];
    uint8_t local_f8[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143818960_32 *)sub_144e34680(v1);
    v3 = (struct s_143818960_33 *)sub_144e68150(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x4eb_8 == 1) {
        if ((uint8_t)sub_145d96690(a2) == 0) {
            return 0;
        }
    }
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = (uint64_t)a3 + v5 + 8;
        v7 = ((char *)((void *)a3)) + 8;
        while (*(uint64_u *)v7 != (uint64_t)a2) {
            if (v5 == 8) goto L_b8;
            v7 = ((char *)(v7)) + 8;
            v5 = v5 - 8;
        }
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, v6 - (uint64_t)v8);
        a3->f0x4_32 = a3->f0x4_32 - 1;
    }
L_b8:
    v9 = (uint32_t)sub_1438187c0(((struct s_1411e1da0_42 *)(v2->f0x10_64)), v3, a2);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_130))->ctor_116();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_130))) != 0) {
        v10 = a2->f0x20_32;
        v11 = (struct s_143818960_34 *)sub_1432eab30(((void *)(*(uint64_u *)&local_130[32])));
        sub_143d43720(v3, v11->f0x4_32, ((void *)(v11->f0x8_64)), v10);
    }
    v12 = (struct s_143818960_35 *)sub_1401ec990(((void *)(a2->f0x10_64)));
    v13 = v12->f0x4_32;
    v14 = a1->f0x9c_32;
    if (v13 == 0) {
        v15 = v14;
    } else {
        v16 = (void *)v12->f0x8_64;
        v17 = ((uint64_t)(sub_144db6340(v14)));
        v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        if (v18 == NULL) {
            v15 = v14;
        } else {
            v19 = ((char *)(v16)) + ((uint64_t)v13 << 2);
            v20 = (void *)(v17 + 1664);
            for (;;) {
                if (v18 != NULL) {
                    v21 = *(uint32_u *)v16;
                    if (v21 != 0) {
                        if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
                            v22 = v18->f0x14_32;
                            if (v22 == 0) goto L_b34;
                            v23 = (void *)v18->f0x18_64;
                            v24 = *(ptr_u *)&g_14ab83ec0;
                            v25 = (uint64_t)v22 << 2;
                            v26 = 0;
                            for (;;) {
                                v27 = *(uint32_u *)(((char *)(v23)) + v26);
                                v28 = ((struct s_141a049a0_35 *)(((char *)(v24)) + v27));
                                if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v21) break;
                                v26 = v26 + 4;
                                if (v25 == v26) goto L_b34;
                            }
                        } else {
                            v29 = v18->f0x14_32 - 1;
                            if (v29 < 0) goto L_b34;
                            v30 = (void *)v18->f0x18_64;
                            v31 = *(ptr_u *)&g_14ab83ec0;
                            v32 = 0;
                            v33 = (uint32_t)v29;
                            for (;;) {
                                v34 = (uint32_t)(v32 + v33) >> 1;
                                v35 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 2));
                                v28 = ((struct s_141a049a0_35 *)(((char *)(v31)) + v35));
                                v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
                                if (v36 == v21) break;
                                if (v36 > v21) {
                                    v33 = v34 - 1;
                                } else {
                                    v32 = v34 + 1;
                                }
                                if ((int32_t)v32 > (int32_t)v33) goto L_b34;
                            }
                        }
                        if (v28 != NULL && v28->f0x19_8 == 1) {
                            v37 = (struct s_143818960_38 *)sub_1408e1630(((void *)(v28->f0x10_64)));
                            if (v37 != NULL) {
                                sub_1432ebd40(v20, v37->f0x4_32, ((void *)(v37->f0x8_64)));
                            }
                        }
                    }
                }
            L_b34:
                v16 = ((char *)(v16)) + 4;
                if (v16 == v19) break;
                v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
            v15 = a1->f0x9c_32;
        }
    }
    v38 = (struct s_143d58640_0 *)sub_14034b9a0(v15);
    if (v38 != NULL) {
        v39 = sub_143d58640(v38, a2->f0x20_32);
        if ((uint32_t)v39 != -1) {
            do {
                sub_1459b6280(v38, (uint32_t)v39);
                v39 = sub_143d58640(v38, a2->f0x20_32);
            } while ((uint32_t)v39 != -1);
            v15 = a1->f0x9c_32;
        }
    }
    v40 = (struct s_1400f7440_0 *)sub_1400f7490(v15);
    if (v40 != NULL) {
        sub_1400f7440(v40, a2, 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_168))->ctor_38();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_168))) != 0) {
        if (*(uint32_u *)sub_140ac0740(((void *)(*(uint64_u *)&local_168[32]))) != 0) {
            sub_140156530(a1->f0x9c_32);
        }
    }
    sub_144f8daa0(a1, a2, 0);
    sub_144f8da10(a1->f0x9c_32, a2, 0);
    v41 = a1->f0x9c_32;
    v42 = (struct s_145db0030_0 *)sub_144e9dbe0(v41);
    if (v42 != NULL) {
        sub_145db0030(v42, a2);
        v43 = a1->f0x9c_32;
    } else {
        v43 = v41;
    }
    v44 = (struct s_14558d880_0 *)sub_144ec8c40(v43);
    if (v44 != NULL) {
        sub_14558d880(v44, a2, 0);
        v43 = a1->f0x9c_32;
    }
    v45 = sub_144d9fa40(v43);
    if (v45 != 0) {
        v46 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
        v47 = (void *)(v45 + v46);
        v48 = *(uint8_t *)(((char *)(v47)) + 24);
        if (v48 != 30) {
            v49 = v48;
        } else {
            v50 = *(uint8_t *)(((char *)(v47)) + 25);
            if (v50 != 30) {
                v49 = v50;
            } else {
                v51 = *(uint8_t *)(((char *)(v47)) + 26);
                if (v51 != 30) {
                    v49 = v51;
                } else {
                    v52 = *(uint8_t *)(((char *)(v47)) + 27);
                    if (v52 != 30) {
                        v49 = v52;
                    } else {
                        v53 = *(uint8_t *)(((char *)(v47)) + 28);
                        if (v53 != 30) {
                            v49 = v53;
                        } else {
                            v54 = *(uint8_t *)(((char *)(v47)) + 29);
                            v49 = v54;
                            if (v54 == 30) goto L_b60;
                        }
                    }
                }
            }
        }
        v55 = ((struct s_140ddd730_0 *)(*(ptr_u *)(v45 + ((uint64_t)v49 << 3) + 160)));
        if (v55 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_f8))->ctor_73();
            for (;;) {
                if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_f8))) == 0) {
                    v49 = __clobbered_rcx;
                    break;
                }
                sub_1432eb490(((void *)(*(uint64_u *)&local_f8[32])), &local_16c);
                sub_1410bcf30(v55, local_16c);
            }
        }
    L_b60:
        v56 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
        v57 = (void *)(v45 + v56);
        v58 = *(uint8_t *)(((char *)(v57)) + 24);
        if (v58 != 30) {
            v59 = v58;
        } else {
            v60 = *(uint8_t *)(((char *)(v57)) + 25);
            if (v60 != 30) {
                v59 = v60;
            } else {
                v61 = *(uint8_t *)(((char *)(v57)) + 26);
                if (v61 != 30) {
                    v59 = v61;
                } else {
                    v62 = *(uint8_t *)(((char *)(v57)) + 27);
                    if (v62 != 30) {
                        v59 = v62;
                    } else {
                        v63 = *(uint8_t *)(((char *)(v57)) + 28);
                        if (v63 != 30) {
                            v59 = v63;
                        } else {
                            v64 = *(uint8_t *)(((char *)(v57)) + 29);
                            if (v64 == 30) goto L_143818da6;
                            v59 = v64;
                        }
                    }
                }
            }
        }
        v65 = ((struct s_142be11d0_0 *)(*(ptr_u *)(v45 + ((uint64_t)v59 << 3) + 160)));
        if (v65 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_f8))->ctor_80();
            for (;;) {
                if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_f8))) == 0) break;
                sub_1432ebb00(((void *)(*(uint64_u *)&local_f8[32])), &local_170);
                sub_142be11d0(v65, local_170);
            }
        }
    }
L_143818da6:
    if ((v3->f0x4e9_8 & 8) != 0) {
        ((struct class_14622ad10 *)((struct class_14622ad10 *)local_f8))->ctor(a1, a2->f0x20_32);
        v66 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v66->vt->vf1(v66, local_f8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_f8))->ctor_110();
    if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_f8))) == 0) {
        return v9;
    }
    v3->f0x510_8 = v3->f0x510_8 | 1;
    return v9;
}
