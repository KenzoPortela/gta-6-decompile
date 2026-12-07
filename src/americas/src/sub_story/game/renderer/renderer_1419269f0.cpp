#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419269f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/network/network_1419270d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_1463bf710::vf87()
{
    struct s_1419269f0_32 *v1;
    struct s_1419269f0_34 *v2;
    uint32_t v3, v5, v11, v17, v20, v23, v26, v27, v29, v36, v39, v42, v49, v52, v55, v61;
    int32_t v4, v8, v28, v32, v41, v45, v54, v58;
    struct s_1419269f0_35 *v6;
    uint64_t v7, v31, v44, v57;
    void *v9, *v12, *v13, *v14, *v15, *v33, *v35, *v37, *v38, *v46, *v48, *v50, *v51, *v59, *v62;
    struct s_1450cb0e0_0 *v10;
    struct s_1450caf90_0 *v16;
    struct s_1450cb0e0_0 *v18;
    struct s_1450caf90_0 *v19;
    struct s_1450cb0e0_0 *v21;
    struct s_1450caf90_0 *v22;
    struct s_1450cb0e0_0 *v24;
    struct s_1419269f0_36 *v25;
    struct s_1419269f0_37 *v30;
    struct s_1450cb0e0_0 *v34;
    uint8_t v40, v53;
    struct s_1419269f0_38 *v43;
    struct s_1450cb0e0_0 *v47;
    struct s_1419269f0_39 *v56;
    struct s_1450cb0e0_0 *v60;
    uint64_t local_30;

    v1 = (struct s_1419269f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1419269f0_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1419269f0_34 *)sub_141927050(this, 0);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v3 = v2->f0x9c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + 980);
        v5 = (int32_t)(this->f0xd0_32 << 21) >> 5;
        if (v4 >= 1) {
            v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v7 = (uint32_t)v4;
            do {
                if ((v6->f0x0_32 ^ v5) >= 256) goto continue_b8;
                v8 = v6->f0x4_32;
                if (((uint32_t)v8 & 0x7fffffff) != 0x4210d548) goto continue_b8;
                if (v8 >= 0) {
                    if (v6->f0x8_32 == v3) goto L_b13;
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint32_u *)v9 = v3;
                    goto L_b13;
                }
                v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
                if (v10 == NULL) {
                    v11 = 0x4210d548;
                } else {
                    sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                    v11 = v6->f0x4_32 & 0x7fffffff;
                }
                v6->f0x8_64 = 0;
                v6->f0x4_32 = v11;
                v12 = ((char *)((void *)v6)) + 8;
                *(uint32_u *)v12 = v3;
                goto L_b13;
            continue_b8:
                v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if ((uint32_t)v4 != *(uint32_u *)(((char *)((void *)v1)) + 976)) {
            *(uint32_u *)(((char *)((void *)v1)) + 980) = v4 + 1;
            v13 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
            *(uint32_u *)(((char *)(v13)) + 984) = v5 | 0xff;
            *(uint32_u *)(((char *)(v13)) + 988) = 0x4210d548;
            v14 = ((char *)(v13)) + 992;
            if (*(uint32_u *)v14 != v3) {
                *(uint32_u *)v14 = v3;
            }
        }
    }
L_b13:
    v15 = ((char *)((void *)v1)) + 848;
    v16 = (struct s_1450caf90_0 *)sub_141927050(this, 0);
    if (v16 != NULL) {
        local_30 = (uint64_t)v16;
        sub_1450caf90(v16, &local_30);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v17 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(v15)), (uint32_t)((int32_t)(v17 << 21) >> 21), (uint32_t)((int32_t)(v17 << 18) >> 29), (uint32_t)((int32_t)(v17 << 14) >> 28), 0x6ec9df67, local_30);
        }
        v18 = (struct s_1450cb0e0_0 *)local_30;
        if (v18 != NULL) {
            sub_1450cb0e0(v18, &local_30);
        }
    }
    v19 = (struct s_1450caf90_0 *)sub_141927050(this, 1);
    if (v19 != NULL) {
        local_30 = (uint64_t)v19;
        sub_1450caf90(v19, &local_30);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v20 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(v15)), (uint32_t)((int32_t)(v20 << 21) >> 21), (uint32_t)((int32_t)(v20 << 18) >> 29), (uint32_t)((int32_t)(v20 << 14) >> 28), 0x4e17dfd6, local_30);
        }
        v21 = (struct s_1450cb0e0_0 *)local_30;
        if (v21 != NULL) {
            sub_1450cb0e0(v21, &local_30);
        }
    }
    v22 = (struct s_1450caf90_0 *)sub_141927050(this, 2);
    if (v22 != NULL) {
        local_30 = (uint64_t)v22;
        sub_1450caf90(v22, &local_30);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v23 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(v15)), (uint32_t)((int32_t)(v23 << 21) >> 21), (uint32_t)((int32_t)(v23 << 18) >> 29), (uint32_t)((int32_t)(v23 << 14) >> 28), 0x376ff7fa, local_30);
        }
        v24 = (struct s_1450cb0e0_0 *)local_30;
        if (v24 != NULL) {
            sub_1450cb0e0(v24, &local_30);
        }
    }
    v25 = (struct s_1419269f0_36 *)this->f0x308_64;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v26 = v25->f0x4c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v27 = this->f0xd0_32;
        v28 = *(uint32_u *)(((char *)((void *)v1)) + 980);
        v29 = ((uint32_t)((int32_t)(v27 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v27 << 18) >> 17) & 0xfffff000) | ((int32_t)(v27 << 21) >> 5));
        if (v28 >= 1) {
            v30 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v31 = (uint32_t)v28;
            do {
                if ((v30->f0x0_32 ^ v29) > 255) goto continue_141926b7f;
                v32 = v30->f0x4_32;
                if (((uint32_t)v32 & 0x7fffffff) != 0x773ca5e1) goto continue_141926b7f;
                if (v32 >= 0) {
                    if (v30->f0x8_32 != v26) {
                        v33 = ((char *)((void *)v30)) + 8;
                        v25 = (struct s_1419269f0_36 *)(uint64_t)v29;
                        *(uint32_u *)v33 = v26;
                        goto L_b28;
                    }
                    v25 = (struct s_1419269f0_36 *)(uint64_t)v29;
                    goto L_b28;
                }
                v34 = (struct s_1450cb0e0_0 *)v30->f0x8_64;
                if (v34 == NULL) {
                    v25 = (struct s_1419269f0_36 *)0x773ca5e1;
                } else {
                    sub_1450cb0e0(v34, ((char *)((void *)v30)) + 8);
                    v25 = (struct s_1419269f0_36 *)(uint64_t)(v30->f0x4_32 & 0x7fffffff);
                }
                v30->f0x8_64 = 0;
                v30->f0x4_32 = (uint32_t)(uint64_t)v25;
                v35 = ((char *)((void *)v30)) + 8;
                *(uint32_u *)v35 = v26;
                goto L_b28;
            continue_141926b7f:
                v30 = ((struct s_14082eeb0_36 *)(((char *)((void *)v30)) + 16));
                v31 = v31 - 1;
            } while (v31 != 0);
        }
        if ((uint32_t)v28 == *(uint32_u *)(((char *)((void *)v1)) + 976)) {
            v25 = (struct s_1419269f0_36 *)(uint64_t)v29;
        } else {
            v36 = v29 | 0xff;
            *(uint32_u *)(((char *)((void *)v1)) + 980) = v28 + 1;
            v37 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v28 << 4);
            *(uint32_u *)(((char *)(v37)) + 984) = v36;
            *(uint32_u *)(((char *)(v37)) + 988) = 0x773ca5e1;
            v38 = ((char *)(v37)) + 992;
            if (*(uint32_u *)v38 == v26) {
                v25 = (struct s_1419269f0_36 *)(uint64_t)v36;
            } else {
                v25 = (struct s_1419269f0_36 *)(uint64_t)v36;
                *(uint32_u *)v38 = v26;
            }
        }
    }
L_b28:
    if ((this->f0xc1_8 & 0x40) != 0) {
        v39 = this->f0xd0_32;
        v40 = (uint8_t)(this->f0x130_32 >> 21) & 1;
        v41 = *(uint32_u *)(((char *)((void *)v1)) + 980);
        v42 = ((uint32_t)((int32_t)(v39 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v39 << 18) >> 17) & 0xfffff000) | ((int32_t)(v39 << 21) >> 5));
        if (v41 >= 1) {
            v43 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
            v44 = (uint32_t)v41;
            do {
                if ((v43->f0x0_32 ^ v42) >= 256) goto continue_141926c33;
                v45 = v43->f0x4_32;
                if (((uint32_t)v45 & 0x7fffffff) != 0x769e408c) goto continue_141926c33;
                if (v45 >= 0) {
                    if (v43->f0x8_8 == v40) {
                        v25 = (struct s_1419269f0_36 *)(uint64_t)v42;
                        goto L_b36;
                    }
                    v46 = ((char *)((void *)v43)) + 8;
                    v25 = (struct s_1419269f0_36 *)(uint64_t)v42;
                    *(uint8_t *)v46 = v40;
                    goto L_b36;
                }
                v47 = (struct s_1450cb0e0_0 *)v43->f0x8_64;
                if (v47 == NULL) {
                    v25 = (struct s_1419269f0_36 *)0x769e408c;
                } else {
                    sub_1450cb0e0(v47, ((char *)((void *)v43)) + 8);
                    v25 = (struct s_1419269f0_36 *)(uint64_t)(v43->f0x4_32 & 0x7fffffff);
                }
                v43->f0x8_64 = 0;
                v43->f0x4_32 = (uint32_t)(uint64_t)v25;
                v48 = ((char *)((void *)v43)) + 8;
                *(uint8_t *)v48 = v40;
                goto L_b36;
            continue_141926c33:
                v43 = ((struct s_1409edf70_34 *)(((char *)((void *)v43)) + 16));
                v44 = v44 - 1;
            } while (v44 != 0);
        }
        if ((uint32_t)v41 == *(uint32_u *)(((char *)((void *)v1)) + 976)) {
            v25 = (struct s_1419269f0_36 *)(uint64_t)v42;
        } else {
            v49 = v42 | 0xff;
            *(uint32_u *)(((char *)((void *)v1)) + 980) = v41 + 1;
            v50 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v41 << 4);
            *(uint32_u *)(((char *)(v50)) + 984) = v49;
            *(uint32_u *)(((char *)(v50)) + 988) = 0x769e408c;
            v51 = ((char *)(v50)) + 992;
            if (*(uint8_t *)v51 == v40) {
                v25 = (struct s_1419269f0_36 *)(uint64_t)v49;
            } else {
                v25 = (struct s_1419269f0_36 *)(uint64_t)v49;
                *(uint8_t *)v51 = v40;
            }
        }
    }
L_b36:
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v25;
    }
    v52 = this->f0xd0_32;
    v53 = this->f0x130_8 >> 7;
    v54 = *(uint32_u *)(((char *)((void *)v1)) + 980);
    v55 = ((uint32_t)((int32_t)(v52 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v52 << 18) >> 17) & 0xfffff000) | ((int32_t)(v52 << 21) >> 5));
    if (v54 >= 1) {
        v56 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v57 = (uint32_t)v54;
        do {
            if ((v56->f0x0_32 ^ v55) >= 256) goto continue_141926cd6;
            v58 = v56->f0x4_32;
            if (((uint32_t)v58 & 0x7fffffff) != 0x2c308702) goto continue_141926cd6;
            if (v58 >= 0) {
                if (v56->f0x8_8 != v53) {
                    v59 = ((char *)((void *)v56)) + 8;
                    v1 = (struct s_1419269f0_32 *)(uint64_t)v55;
                    *(uint8_t *)v59 = v53;
                } else {
                    v1 = (struct s_1419269f0_32 *)(uint64_t)v55;
                }
                return (uint64_t)v1;
            }
            v60 = (struct s_1450cb0e0_0 *)v56->f0x8_64;
            if (v60 == NULL) {
                v1 = (struct s_1419269f0_32 *)0x2c308702;
            } else {
                sub_1450cb0e0(v60, ((char *)((void *)v56)) + 8);
                v1 = (struct s_1419269f0_32 *)(uint64_t)(v56->f0x4_32 & 0x7fffffff);
            }
            v56->f0x8_64 = 0;
            v56->f0x4_32 = (uint32_t)(uint64_t)v1;
            v59 = ((char *)((void *)v56)) + 8;
            *(uint8_t *)v59 = v53;
            return (uint64_t)v1;
        continue_141926cd6:
            v56 = ((struct s_1409edf70_34 *)(((char *)((void *)v56)) + 16));
            v57 = v57 - 1;
        } while (v57 != 0);
    }
    if ((uint32_t)v54 == *(uint32_u *)(((char *)((void *)v1)) + 976)) {
        v1 = (struct s_1419269f0_32 *)(uint64_t)v55;
    } else {
        v61 = v55 | 0xff;
        *(uint32_u *)(((char *)((void *)v1)) + 980) = v54 + 1;
        v62 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v54 << 4);
        *(uint32_u *)(((char *)(v62)) + 984) = v61;
        *(uint32_u *)(((char *)(v62)) + 988) = 0x2c308702;
        v59 = ((char *)(v62)) + 992;
        if (*(uint8_t *)v59 == v53) {
            v1 = (struct s_1419269f0_32 *)(uint64_t)v61;
        } else {
            v1 = (struct s_1419269f0_32 *)(uint64_t)v61;
            *(uint8_t *)v59 = v53;
        }
    }
    return (uint64_t)v1;
}
