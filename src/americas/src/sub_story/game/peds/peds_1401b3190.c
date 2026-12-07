#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_1420cc430.h"
#include "americas/src/sub_story/game/audio/audio_1420cc4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/renderer/renderer_14497a170.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"

uint64_t sub_1401b3190(struct s_1401b3190_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1401b3190_36 *v1;
    uint32_t v2, v9, v10, v11, v12, v17, v20, v21, v22, v23, v29, v33, v34, v37, v38, v39, v40, v41;
    struct s_144da64b0_0 *v3;
    struct s_1401b3190_33 *v4;
    struct s_1401b82d0_0 *v5;
    struct s_1401b3190_35 *v6, *v7, *v8, *v35, *v36;
    uint8_t v13, v14, v18, v26, v30;
    struct s_1401b3190_34 *v15, *v16, *v19, *v24, *v28, *v31, *v32;
    bool v25;
    uint64_t v27, v42;

    v1 = (struct s_1401b3190_36 *)a7;
    v2 = a6;
    v3 = (struct s_144da64b0_0 *)a5;
    v4 = *(ptr_u *)(*(uint64_u *)a2 + 8);
    v5 = (struct s_1401b82d0_0 *)sub_14497a170((uint32_t)a3, a4);
    if (v2 != 1) {
        if (a1->f0x8_32 != 0) goto L_b75;
        sub_1420cc4e0(a1, v5, v3);
        v6 = (struct s_1401b3190_35 *)a1->f0x28_64;
        v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
        if (v6 != NULL) {
            v8 = (struct s_1401b3190_35 *)a1->f0x18_64;
            if (v8 != v7) {
                if (v7 != NULL) {
                    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v8 = (struct s_1401b3190_35 *)a1->f0x18_64;
                }
                if (v8 != NULL) {
                    v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                    if (v10 == 1) {
                        VCALL(v8, 0)(v8, 1);
                    }
                }
                a1->f0x18_64 = (uint64_t)v7;
                v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                v6 = (struct s_1401b3190_35 *)a1->f0x28_64;
            }
            if (v7 != v6) {
                if (v6 != NULL) {
                    v11 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                    v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                }
                if (v7 != NULL) {
                    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
                v4->f0x18_64 = (uint64_t)v6;
            }
            a1->f0x8_32 = 2;
            goto L_b75;
        }
    } else {
        v13 = v1->f0x48_8;
        v14 = v13;
        if ((v13 & 1) == 0) {
            if (a1->f0xc_32 != 1) {
                if (sub_1420cc430(a1, v5) == 0 && a1->f0x30_64 != 0) {
                    sub_144392360(a1, v5);
                }
                v15 = (struct s_1401b3190_34 *)a1->f0x20_64;
                v16 = (struct s_1401b3190_34 *)v4->f0x20_64;
                if (v15 == NULL) {
                    if (v16 != NULL) {
                        v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        if (v17 == 1) {
                            VCALL(v16, 0)(v16, 1);
                        }
                        v4->f0x20_64 = 0;
                    }
                    v18 = v1->f0x48_8;
                    v14 = v18 & 0xfb;
                    v1->f0x48_8 = v14;
                } else {
                    v19 = (struct s_1401b3190_34 *)a1->f0x10_64;
                    if (v19 != v16) {
                        if (v16 != NULL) {
                            v20 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                            v19 = (struct s_1401b3190_34 *)a1->f0x10_64;
                        }
                        if (v19 != NULL) {
                            v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                            if (v21 == 1) {
                                VCALL(v19, 0)(v19, 1);
                            }
                        }
                        a1->f0x10_64 = (uint64_t)v16;
                        v16 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        v15 = (struct s_1401b3190_34 *)a1->f0x20_64;
                    }
                    if (v16 != v15) {
                        if (v15 != NULL) {
                            v22 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                            v16 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        }
                        if (v16 != NULL) {
                            v23 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                            if (v23 == 1) {
                                VCALL(v16, 0)(v16, 1);
                            }
                        }
                        v4->f0x20_64 = (uint64_t)v15;
                    }
                    a1->f0xc_32 = 1;
                    v14 = v1->f0x48_8 | 4;
                    v1->f0x48_8 = v14;
                }
            } else {
                v24 = (struct s_1401b3190_34 *)a1->f0x20_64;
                v25 = v24 == NULL;
                v26 = ((v13 & 4) >> 2) | v25;
                if (v26 == 0) {
                    v27 = VCALL(v24, 4)(v24, v13, v25, v26);
                    if ((uint32_t)v27 != a1->f0x38_32 || a1->f0x30_64 == 0) {
                        v28 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        if (v28 != NULL) {
                            v29 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                            if (v29 == 1) {
                                VCALL(v28, 0)(v28, 1);
                            }
                            v4->f0x20_64 = 0;
                        }
                        v30 = v1->f0x48_8;
                        v14 = v30 & 0xfb;
                        v1->f0x48_8 = v14;
                    } else {
                        v31 = (struct s_1401b3190_34 *)sub_144392360(a1, v5);
                        v32 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        if (v32 != v31) {
                            if (v31 != NULL) {
                                v33 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                                v32 = (struct s_1401b3190_34 *)v4->f0x20_64;
                            }
                            if (v32 != NULL) {
                                v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                                if (v34 == 1) {
                                    VCALL(v32, 0)(v32, 1);
                                }
                            }
                            v4->f0x20_64 = (uint64_t)v31;
                        }
                        v14 = (v1->f0x48_8 & 0xfb) | ((v31 != NULL) << 2);
                        v1->f0x48_8 = v14;
                    }
                }
            }
        }
        if ((v14 & 2) != 0) goto L_b75;
        if (a1->f0x8_32 == 1) goto L_b75;
        sub_1420cc4e0(a1, v5, v3);
        v35 = (struct s_1401b3190_35 *)a1->f0x28_64;
        v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
        if (v35 != NULL) {
            v36 = (struct s_1401b3190_35 *)a1->f0x18_64;
            if (v36 != v7) {
                if (v7 != NULL) {
                    v37 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v36 = (struct s_1401b3190_35 *)a1->f0x18_64;
                }
                if (v36 != NULL) {
                    v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v36, 0)(v36, 1);
                    }
                }
                a1->f0x18_64 = (uint64_t)v7;
                v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                v35 = (struct s_1401b3190_35 *)a1->f0x28_64;
            }
            if (v7 != v35) {
                if (v35 != NULL) {
                    v39 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                    v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                }
                if (v7 != NULL) {
                    v40 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                    if (v40 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
                v4->f0x18_64 = (uint64_t)v35;
            }
            a1->f0x8_32 = 1;
            goto L_b75;
        }
    }
    if (v7 != NULL) {
        v41 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v41 != 1) {
            v4->f0x18_64 = 0;
        } else {
            VCALL(v7, 0)(v7, 1);
            v4->f0x18_64 = 0;
        }
    }
L_b75:
    if (v4->f0x20_64 == 0) {
        v42 = 0;
    } else {
        v42 = v4->f0x18_64;
        if (v42 != 0) {
            v42 = *(uint64_u *)a2;
        }
    }
    return v42;
}
