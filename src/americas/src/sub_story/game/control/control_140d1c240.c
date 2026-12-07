#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d6eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/control/control_140d1cd50.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int8_t sub_140d1c240(struct s_140d1c240_0 *a1, struct s_140d1c240_1 *a2, struct s_140d1c240_2 *a3)
{
    struct s_140d1c240_2 *r15;
    struct s_140d1c240_2 *v1, *v12, *v17, *v22, *v60, *v73;
    uint32_t v2, v6, v7, v11, v20, v23, v24, v25, v26, v33, v34, v35, v39, v41, v42, v43, v49, v51, v52,
        v53, v56, v57, v61;
    uint64_t v3, v5, v8, v15, v19, v69, v71, v76;
    bool v4, v9;
    struct s_140d1c240_32 *v10, *v13, *v70;
    struct s_140d1c240_37 *v14;
    struct s_140d1c240_34 *v16;
    int32_t v18, v72;
    uint8_t v21, v27, v28, v29, v30, v31, v32, v37, v54, v55, v58, v59, v62, v74, v75, v77, v78;
    struct s_140d1c240_42 *v36;
    struct s_140d1c240_43 *v38;
    struct s_140d1c240_44 *v40;
    void *v44;
    struct s_140d1c240_45 *v45;
    struct s_140d1c240_46 *v46, *v48, *v50;
    struct s_140d1c240_48 *v47;
    struct s_140d1c240_38 *v63;
    struct s_140d1c240_39 *v64;
    struct s_140d1c240_40 *v65;
    struct s_140d1c240_41 *v66;
    struct s_140d1c240_35 *v67;
    struct s_140d1c240_36 *v68;
    uint8_t local_9d;
    uint8_t local_9c[4];
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[40];
    uint32_t local_5c;

    v1 = a3;
    for (;;) {
        v2 = a1->f0x9c_32;
        v3 = sub_144e238f0(v2);
        v4 = a2 == NULL;
        if (__builtin_expect(!!(v4), 0)) {
            if (a3->f0x30_8 != 3) {
                v5 = 0;
                r15 = (void *)a3 + 48;
                goto L_b7;
            }
            v6 = a3->f0x9c_32;
            local_9d = v3;
            local_98 = (uint64_t)&a3->f0x30_8;
            *(uint64_u *)&local_88[24] = sub_144fa1860(v6);
            v7 = v6;
            v8 = 0;
        } else {
            v9 = a2->f0x118_16 == 0;
            if (__builtin_expect(!!(v9), 0)) {
                v5 = 0;
            } else {
                v10 = *(ptr_u *)a2->f0x110_64;
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v5 = 0;
                } else {
                    v5 = ((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2);
                }
            }
            if (__builtin_expect(!!(a3->f0x30_8 != 3), 1)) {
                r15 = (void *)a3 + 48;
                goto L_b6;
            }
            v11 = a3->f0x9c_32;
            local_9d = v3;
            v12 = (struct s_140d1c240_2 *)sub_144fa1860(v11);
            if (__builtin_expect(!!((*(uint8_t *)(a2->f0x10_64 + 844) & 0x18) != 0), 0)) {
                if (local_9d == 0) {
                    if (v12 != NULL) {
                        if ((v12->f0x162c_8 & 4) != 0) {
                            return 1;
                        }
                    }
                } else if (v12 != NULL) {
                    if ((v12->f0x162c_8 & 8) != 0) {
                        return 1;
                    }
                }
            }
            local_98 = (uint64_t)&a3->f0x30_8;
            *(ptr_u *)&local_88[24] = v12;
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                v8 = (v5 & 0xffffffffffffff00) | 1;
                if (v9) {
                    v7 = v11;
                } else {
                    v13 = *(ptr_u *)a2->f0x110_64;
                    if (v13 == NULL || *(uint32_u *)(v13->f0x10_64 + 28) != 2) {
                        v7 = v11;
                    } else if ((uint8_t)sub_144ed25d0(v2) == 0) {
                        v7 = v11;
                    } else {
                        v14 = (struct s_140d1c240_37 *)sub_144fe4680(a3);
                        if (v14 == NULL) {
                            v7 = v11;
                            v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        } else {
                            if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) {
                                return 0;
                            }
                            v7 = v11;
                            v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        }
                    }
                }
            } else {
                v7 = v11;
                v8 = 0;
            }
        }
        v15 = sub_144ef6280(v7);
        v16 = (struct s_140d1c240_34 *)sub_144f03110(v7);
        v17 = (struct s_140d1c240_2 *)sub_144da10f0(v7);
        *(uint32_u *)local_8c = v8;
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            if ((v17->f0x195_8 & 0x10) != 0) {
                v18 = v17->f0x188_32;
                if (__builtin_expect(!!(v18 < 1), 0)) {
                    v1 = (struct s_140d1c240_2 *)0xffffffff;
                    v17 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v1 != -1));
                    *(uint32_u *)local_9c = (uint32_t)(uint64_t)v17;
                } else {
                    v19 = 0;
                    for (;;) {
                        v20 = *(uint32_u *)((void *)v17 + (v19 << 2) + 288);
                        if ((v20 & 0xffff0000) == 0x1ac0000) {
                            v1 = (struct s_140d1c240_2 *)(uint64_t)v20;
                            break;
                        }
                        v19 = v19 + 1;
                        if ((uint64_t)v18 == v19) {
                            v1 = (struct s_140d1c240_2 *)0xffffffff;
                            break;
                        }
                    }
                    v17 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v1 != -1));
                    *(uint32_u *)local_9c = (uint32_t)(uint64_t)v17;
                }
            } else {
                *(uint32_u *)local_9c = 0;
            }
            if ((*(uint8_t *)(v15 + 62) & 0x40) != 0) {
                r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
            } else if ((*(uint8_t *)(v15 + 202) & 0x40) != 0) {
                r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
            } else {
                v17 = (struct s_140d1c240_2 *)sub_140c63b30(a3);
                v21 = (v17 == NULL) | *(uint8_t *)local_9c;
                v22 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | v21);
                if (v21 == 0) {
                    r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                    if ((void *)v17 != a1) {
                        a3 = v17;
                        v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        continue;
                    }
                    *(uint32_u *)local_9c = 0;
                    v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                } else {
                    v23 = v16->f0x50_32;
                    if (v23 == 0x1ffff) {
                        v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                        v17 = v22;
                    } else {
                        v17 = *(ptr_u *)&g_14abb6918;
                        v24 = v23 & 0x1ffff;
                        v25 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v17->f0x30_32) != 0) {
                            v1 = (struct s_140d1c240_2 *)(uint64_t)v25;
                            r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                        } else {
                            v26 = v25 & 0x7fe0000;
                            if (v26 != (v23 & 0xfffe0000)) {
                                v1 = (struct s_140d1c240_2 *)(uint64_t)v26;
                                r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                            } else {
                                v1 = (struct s_140d1c240_2 *)v17->f0x0_64;
                                if (v1 == NULL) {
                                    r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                                } else {
                                    r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                                    v17 = (void *)v1 + v24 * v17->f0x8_32;
                                    if ((void *)v17 != a1) {
                                        a3 = v17;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            *(uint32_u *)local_9c = 0;
            r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
        }
        v27 = (uint8_t)(uint64_t)r15 ^ 1;
        v28 = (v15 == 0) | v27;
        v12 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | v28);
        if (v28 == 0) {
            v29 = *(uint8_t *)(v15 + 145) & 1;
            local_9d = (uint8_t)(uint64_t)r15;
            if (v29 != 0 || (*(uint8_t *)(v15 + 285) & 1) != 0) {
                v12 = (struct s_140d1c240_2 *)sub_144e71070(a3->f0x9c_32);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return 1;
                }
            }
            v30 = 1;
            if ((*(uint8_t *)(v15 + 130) & 0x10) != 0) {
                v31 = 1;
            } else {
                v31 = (*(uint8_t *)(v15 + 270) & 0x10) >> 4;
            }
            if ((*(uint8_t *)(v15 + 138) & 0x40) == 0) {
                v30 = (*(uint8_t *)(v15 + 278) & 0x40) >> 6;
            }
            if (v31 != 0) {
                if (v4) goto L_b50;
            } else {
                v32 = a2 != NULL;
                if (__builtin_expect(!!((v32 & v30) == 0), 0)) {
                    v12 = (struct s_140d1c240_2 *)(((uint64_t)v12 & 0xffffffffffffff00) | v32);
                    goto L_b50;
                }
            }
            r15 = (struct s_140d1c240_2 *)a2->f0x10_64;
            v33 = r15->f0x34c_32;
            *(uint32_u *)&local_88[20] = v33;
            v34 = ~v33;
            if ((v34 & 0x3000) == 0) {
                v12 = (struct s_140d1c240_2 *)(uint64_t)v34;
            } else {
                v35 = a1->f0x9c_32;
                *(ptr_u *)&local_88[32] = a1;
                v36 = (struct s_140d1c240_42 *)sub_1450e1520(v35);
                if (v36 == NULL) {
                    v37 = 0;
                } else {
                    v38 = (struct s_140d1c240_43 *)v36->f0x88_64;
                    if (__builtin_expect(!!(v38 == NULL), 0)) {
                        v37 = 0;
                    } else {
                        v39 = v38->f0x18_32;
                        if (v39 == 0x1ffff) {
                            v37 = 0;
                        } else {
                            v40 = *(ptr_u *)&g_14abbe2e8;
                            v41 = v39 & 0x1ffff;
                            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                            if ((~v42 & v40->f0x30_32) != 0) {
                                v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                v37 = 0;
                            } else {
                                v43 = v42 & 0x7fe0000;
                                if (v43 != (v39 & 0xfffe0000)) {
                                    v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                    v37 = 0;
                                } else {
                                    v44 = (void *)v40->f0x0_64;
                                    if (v44 == NULL) {
                                        v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                        v37 = 0;
                                    } else {
                                        v45 = (struct s_140d1c240_45 *)sub_144eaa5a0(*(uint32_u *)(v44 + v41 * v40->f0x8_32 + 156));
                                        if (((v45 == NULL) | *(uint8_t *)local_8c) == 0) {
                                            v46 = (struct s_140d1c240_46 *)v45->f0x18_64;
                                            if (v46 == NULL) {
                                                v47 = (struct s_140d1c240_48 *)v45->f0x28_64;
                                                if (__builtin_expect(!!(v47 == NULL), 0)) {
                                                    v48 = NULL;
                                                } else {
                                                    v48 = (struct s_140d1c240_46 *)v47->f0x28_64;
                                                }
                                                if (v48->f0x118_16 == 0) {
                                                    v49 = 0;
                                                    v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                                    v37 = v49 != 5;
                                                } else {
                                                    v50 = *(ptr_u *)v48->f0x110_64;
                                                    if (v50 != NULL) {
                                                        v51 = *(uint32_u *)(v50->f0x10_64 + 28);
                                                        v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                                        v37 = v51 != 5;
                                                    } else {
                                                        v52 = 0;
                                                        v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                                        v37 = v52 != 5;
                                                    }
                                                }
                                            } else {
                                                v53 = *(uint32_u *)(v46->f0x10_64 + 28);
                                                v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                                v37 = v53 != 5;
                                            }
                                        } else {
                                            v1 = (struct s_140d1c240_2 *)(uint64_t)v43;
                                            v37 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)local_8c == 0) {
                    v54 = 0;
                    v55 = 0;
                } else {
                    v56 = (*(uint32_u *)&local_88[20] & 0x2000) | (r15->f0x350_32 & 0x8000);
                    v57 = r15->f0x348_32;
                    v54 = v56 == 0;
                    if ((v57 >> 16) & 1) {
                        v55 = 1;
                    } else {
                        v55 = (v57 >> 17) & 1;
                    }
                }
                if ((v31 & (v54 | v37)) != 0) {
                    v58 = 0;
                    break;
                }
                if ((v30 & (v37 | v55)) != 0) {
                    v58 = 0;
                    break;
                }
                v12 = NULL;
                a1 = *(ptr_u *)&local_88[32];
            }
        L_b50:
            if (*(int8_t *)(v15 + 152) < 0) {
                v59 = 1;
            } else {
                v59 = *(uint8_t *)(v15 + 292) >> 7;
            }
            r15 = (struct s_140d1c240_2 *)(((uint64_t)r15 & 0xffffffffffffff00) | local_9d);
            if (!v4 && v59 != 0) {
                v60 = (struct s_140d1c240_2 *)a2->f0x10_64;
                if ((v60->f0x366_8 & 8) != 0 && (v60->f0x363_8 & 0x10) == 0) {
                    return 0;
                }
            }
        }
        v61 = a3->f0x9c_32;
        v62 = (uint8_t)sub_144e238f0(v61);
        local_9d = v62;
        if ((((void *)a3 != a1) & (uint8_t)(uint64_t)r15 & v62) == 1) {
            v63 = (struct s_140d1c240_38 *)sub_144da6540(a1->f0x9c_32);
            if (v63 != NULL) {
                v64 = (struct s_140d1c240_39 *)v63->f0x1080_64;
                if (v64 != NULL && (v64->f0x19_8 & 0x10) != 0) {
                    return 0;
                }
            }
            v65 = (struct s_140d1c240_40 *)sub_144da6540(v61);
            if (v65 != NULL) {
                v66 = (struct s_140d1c240_41 *)v65->f0x1080_64;
                if (v66 != NULL && (v66->f0x19_8 & 0x10) != 0) {
                    return 0;
                }
            }
        }
        v67 = (struct s_140d1c240_35 *)sub_1452f71a0(v61);
        if (v67 != NULL && v67->f0x18_32 == 1) {
            sub_140f31190(&local_5c, a1);
            if (local_5c == v67->f0x1c_32) {
                return 0;
            }
        }
        v68 = *(ptr_u *)&local_88[24];
        if ((v27 | (v68 == NULL)) == 0 && (v68->f0xe4d_8 & 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(a3, 0xe4401c70) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(a3, 0x10b07abf) != 0) {
            return 0;
        }
        v69 = sub_144ef6280(a1->f0x9c_32);
        v12 = (struct s_140d1c240_2 *)sub_144fe0120(a1, a3, (uint8_t)(uint64_t)r15, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1);
        v5 = *(uint32_u *)local_8c;
        if ((uint8_t)(uint64_t)v12 != 0) {
            if (v69 != 0) {
                if ((*(uint8_t *)(v69 + 20) & 2) != 0 || (*(uint8_t *)(v69 + 160) & 2) != 0) {
                    if (v4) {
                        r15 = (struct s_140d1c240_2 *)local_98;
                        goto L_b7;
                    }
                    v12 = (struct s_140d1c240_2 *)a2->f0x10_64;
                    if ((v12->f0x34c_8 & 1) == 0) {
                        r15 = (struct s_140d1c240_2 *)local_98;
                        goto L_b6;
                    }
                }
            }
            if ((uint8_t)(uint64_t)r15 != 0) {
                if (__builtin_expect(!!(*(uint8_t *)local_9c != 0), 0)) {
                    return 1;
                }
                if (!v4 && a2->f0x118_16 != 0) {
                    v70 = *(ptr_u *)a2->f0x110_64;
                    if (v70 != NULL) {
                        v71 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v70->f0x10_64 + 28) - 7 < 2);
                        return sub_143627eb0(a3->f0x9c_32, v71);
                    }
                }
                v71 = 0;
                return sub_143627eb0(a3->f0x9c_32, v71);
            }
            if (local_9d == 0) {
                if (v4) {
                    return 0;
                }
                v72 = a2->f0x20_32;
                if (v72 == -1955384325 || v72 == 133987706) {
                    r15 = (struct s_140d1c240_2 *)local_98;
                    goto L_b6;
                }
                r15 = (struct s_140d1c240_2 *)local_98;
                if (v72 == 590729953) goto L_b6;
                if ((uint8_t)sub_140c75890((uint32_t)v72) != 0) goto L_b6;
                if (v72 > -544306710) {
                    if (v72 == -544306709 || v72 == -10959621 || v72 == 1936677264) goto L_b6;
                } else if (v72 == -842959696) goto L_b6;
                if (*(uint32_u *)(a2->f0x10_64 + 44) == 0x5c4c5883) goto L_b6;
                return 0;
            }
        }
        r15 = (struct s_140d1c240_2 *)local_98;
        if (a2 == NULL) goto L_b7;
    L_b6:
        v73 = (struct s_140d1c240_2 *)a2->f0x10_64;
        if (__builtin_expect(!!((v73->f0x362_8 & 0x20) != 0), 1)) {
            if (((uint8_t)v5 | (v73->f0x34a_8 >> 7)) != 0) goto L_b9;
            v5 = 0;
        }
    L_b7:
        if ((uint8_t)v5 == 0) {
            *(uint128_t *)local_88 = 0;
            if ((uint8_t)sub_140fb9530(a1, a3, local_88) != 0) {
                return 0;
            }
        }
    L_b9:
        v12 = (struct s_140d1c240_2 *)sub_144de6230(a3->f0x9c_32);
        if (v12 != NULL) {
            v74 = v12->f0x30_8;
            v75 = v74 != 3;
            if ((((void *)v12 == a1) | v75) == 0) {
                v76 = sub_144ed25d0(v12->f0x9c_32);
                if ((uint8_t)v76 == 0) {
                    a3 = v12;
                    v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                    continue;
                }
            }
            v77 = r15->f0x0_8;
            if (__builtin_expect(!!(v77 != 4), 1)) {
                v78 = v77;
                goto L_b68;
            }
            if (__builtin_expect(!!(v74 != 2), 0)) {
                return 1;
            }
            v12 = (struct s_140d1c240_2 *)sub_140d1cc80(a1, v12, a2);
            if ((uint8_t)(uint64_t)v12 == 0) {
                return 0;
            }
        }
        v78 = r15->f0x0_8;
        goto L_b68;
    }
    return v58;
L_b68:
    if (__builtin_expect(!!(v78 != 2), 0)) {
        return 1;
    }
    v12 = (struct s_140d1c240_2 *)sub_140d1cc80(a1, a3, a2);
    if ((uint8_t)(uint64_t)v12 != 0) {
        return 1;
    }
    return 0;
}

void sub_140d1cb80(struct s_140d1cb80_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    struct s_140d1cb80_32 *v1;
    uint32_t v2, v3, v6, v10;
    uint64_t v4, v5, v9, v11;
    uint8_t v7;
    void *v8;

    a1->f0x98_32 = a2;
    if (a2 != 0) {
        v1 = (struct s_140d1cb80_32 *)a1->f0x8_64;
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x18_64;
            v5 = v3 & a2;
            v6 = *(uint32_u *)(v4 + (v5 << 5));
            if (__builtin_expect(!!(((v6 == a2) | (v6 == 0)) != 0), 0)) {
                v7 = v6 != 0;
            } else {
                v8 = (void *)(v4 + 32);
                do {
                    v5 = (uint32_t)(((v5 << 5) + (uint64_t)v8 - v4) >> 5) & v3;
                    v9 = v5 << 5;
                    v10 = *(uint32_u *)(v4 + v9);
                    v7 = v10 != 0;
                } while (v10 != 0 && v10 != a2);
            }
            if (v7 != 0) {
                a1->f0x18_8 = 1;
                v11 = v4 + (v5 << 5) + 8;
                a1->f0xa4_8 = ((uint8_t)(v_fcmp_une32x4((uint128_t)a1->f0x9c_32, a3) | v_fcmp_une32x4((uint128_t)a1->f0xa0_32, a4)) | (a1->f0x78_64 != v11)) & 1;
                a1->f0x78_64 = v11;
                a1->f0x9c_32 = a3;
                a1->f0xa0_32 = a4;
                return;
            }
        }
    }
    a1->f0x78_64 = 0;
    a1->f0x9c_64 = 0x3f80000000000000;
    return;
}

int32_t sub_140d1cc80(struct s_140d1cc80_0 *a1, struct s_140d1cc80_1 *a2, struct s_140d1cc80_2 *a3)
{
    struct s_140d1cc80_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;
    struct s_140d1cc80_34 *v7;
    struct s_140d1cc80_35 *v8;

    v1 = (struct s_140d1cc80_32 *)sub_144eb3780(a2->f0x9c_32);
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        if (v1 != NULL && (v1->f0x18_32 & 0x100001) == 1) {
            return 0;
        }
    }
    v3 = sub_144e238f0(v2);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v3 == 0 || (*(uint8_t *)(a3->f0x10_64 + 840) & 0x10) == 0), 0)) {
        v4 = sub_140d1cd50(a1, a2->f0x9c_32, a3);
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    v5 = sub_1401e7170(a1, 0);
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = (struct s_140d1cc80_34 *)sub_144da6540(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_140d1cc80_35 *)v7->f0x1078_64;
        if (v8 != NULL && v8->f0x1a0_32 + v8->f0x1ac_32 != 0) {
            return v6;
        }
    }
    v4 = sub_140d1cd50(a1, a2->f0x9c_32, a3);
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}
