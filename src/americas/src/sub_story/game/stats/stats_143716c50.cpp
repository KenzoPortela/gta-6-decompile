#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143716c50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/camera/camera_140603f80.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/stats/stats_143716be0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/stats/stats_145dafb90.h"

int8_t class_1464f96b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143716c50_32 *v1, *v3, *v4, *v6, *v14, *v15, *v16, *v17, *v18, *v20, *v27;
    bool v2, v5;
    uint32_t v7, v9, v19, v25, v26, v28, v31, v33;
    struct s_143716c50_33 *v8;
    uint8_t v10, v11, v12, v13, v30;
    struct s_143716c50_34 *v21;
    struct s_143716c50_35 *v22;
    struct s_143716c50_36 *v23, *v24;
    uint64_t v29, v32;

    v1 = (struct s_143716c50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v3 = (struct s_143716c50_32 *)sub_144dd7510(v1->f0x9c_32);
    if (v3 == NULL) {
        v1 = v3;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v4 = (struct s_143716c50_32 *)sub_1450572a0(v3->f0x9c_32);
    if (v4 == NULL) {
        v1 = v4;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v5 = ((uint8_t)v4->f0x58_32 & 4) != 0;
    if (!v5 && (v4->f0x10_8 & 4) != 0) {
        v1 = v4;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v6 = (struct s_143716c50_32 *)sub_140603290(((struct s_140049600_0 *)(v4)), ((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)(uint64_t)v6 != 0) {
        v1 = v6;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v7 = v1->f0x9c_32;
    v8 = (struct s_143716c50_33 *)sub_144dd7540(v7);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if ((v9 >> 23) & 1) {
            v10 = v4->f0x10_32;
            if ((v10 & 0x10) == 0) {
                v11 = this->f0x14_8;
                if ((v9 >> 25) & 1) {
                    v12 = (v10 >> 3) & 1;
                    v2 = v11 == v12;
                    v1 = (struct s_143716c50_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v11 - v12));
                    v13 = v2;
                } else {
                    v13 = v11;
                }
                return v13;
            }
        }
        if ((v9 >> 21) & 1) {
            v1 = (struct s_143716c50_32 *)(uint64_t)v9;
            v2 = this->f0x14_8 == 0;
            return v2;
        }
    }
    v14 = (struct s_143716c50_32 *)sub_144eb3780(v3->f0x9c_32);
    if (v14 == NULL) {
        v1 = v14;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v15 = (struct s_143716c50_32 *)sub_144eb37f0(((char *)((void *)v14)) + 64);
    if (v15 != v1) {
        v1 = v15;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v16 = (struct s_143716c50_32 *)sub_144e3fa30(v7);
    if ((uint8_t)(uint64_t)v16 != 0) {
        v1 = v16;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    v17 = (struct s_143716c50_32 *)sub_140603f80(v7);
    if ((uint8_t)(uint64_t)v17 != 0) {
        v1 = v17;
        v2 = this->f0x14_8 == 0;
        return v2;
    }
    if ((uint8_t)(v3->f0xfa_8 - 7) <= 1) {
        v18 = (struct s_143716c50_32 *)sub_1406e4300(((struct s_1400016d0_33 *)(v3)));
        if ((uint8_t)(uint64_t)v18 != 0) {
            v1 = v18;
            v2 = this->f0x14_8 == 0;
            return v2;
        }
    }
    v19 = v1->f0x9c_32;
    v20 = (struct s_143716c50_32 *)sub_1450e1520(v19);
    if (v20 != NULL) {
        v21 = (struct s_143716c50_34 *)v20->f0x90_64;
        if (v21 != NULL) {
            v22 = (struct s_143716c50_35 *)v21->f0x20_64;
            if (v22 != NULL) {
                v23 = (struct s_143716c50_36 *)v22->f0x28_64;
                if (v23 != NULL) goto L_b28;
            }
        }
        v20 = (struct s_143716c50_32 *)v20->f0x88_64;
        if (v20 == NULL) goto L_b38;
        v20 = (struct s_143716c50_32 *)v20->f0x20_64;
        if (v20 == NULL) goto L_b38;
        v23 = (struct s_143716c50_36 *)v20->f0x28_64;
        if (v23 == NULL) goto L_b38;
    L_b28:
        v20 = (struct s_143716c50_32 *)v23->f0x10_64;
        if ((int8_t)v20->f0x351_8 >= 0 && (v20->f0x34f_8 & 0x20) == 0) {
            v20 = (struct s_143716c50_32 *)sub_144f3a1d0(v19);
            if (v20 != NULL) {
                v20 = (struct s_143716c50_32 *)sub_144f3a100(v20, 0, 0);
                if (v20 != NULL) {
                    v24 = (struct s_143716c50_36 *)v20->f0x28_64;
                    if (v24 != NULL) {
                        v25 = v24->f0x4_32;
                        if (v25 != 1) {
                            v20 = (struct s_143716c50_32 *)sub_1404e2710();
                            if ((uint8_t)(uint64_t)v20 != 0 && v25 == 4) goto L_b38;
                            v1 = v20;
                            v2 = this->f0x14_8 == 0;
                            return v2;
                        }
                    }
                    v20 = (struct s_143716c50_32 *)sub_1450aae20(v20->f0xc4_32);
                    if ((uint8_t)(uint64_t)v20 != 0) {
                        v1 = v20;
                        v2 = this->f0x14_8 == 0;
                        return v2;
                    }
                }
            }
        }
    }
L_b38:
    if (v5) {
        return this->f0x14_8;
    }
    v26 = v4->f0x10_32;
    if ((v26 >> 8) & 1) {
        v27 = (struct s_143716c50_32 *)sub_145dafb90(v4->f0x68_32);
        if ((uint8_t)(uint64_t)v27 != 0) {
            v1 = v27;
            v2 = this->f0x14_8 == 0;
            return v2;
        }
        v28 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v28) != 0) {
            if ((uint8_t)sub_141402560(v28) != 0) {
                v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v30 = this->f0x14_8;
                v1 = (struct s_143716c50_32 *)sub_145d97350(((struct s_140049600_0 *)(v3)), v29);
                v2 = v30 == (uint8_t)(uint64_t)v1;
                return v2;
            }
            if ((uint8_t)sub_1403f61b0(v28) != 0) {
                v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v30 = this->f0x14_8;
                v1 = (struct s_143716c50_32 *)sub_145d97350(((struct s_140049600_0 *)(v3)), v29);
                v2 = v30 == (uint8_t)(uint64_t)v1;
                return v2;
            }
        }
    }
    if ((v26 & 0x100c0) != 0) {
        v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v30 = this->f0x14_8;
        v1 = (struct s_143716c50_32 *)sub_145d97350(((struct s_140049600_0 *)(v3)), v29);
        v2 = v30 == (uint8_t)(uint64_t)v1;
        return v2;
    }
    if (((v26 & 0x400) | (v14->f0x14_32 & 0x40)) != 0) {
        v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v30 = this->f0x14_8;
        v1 = (struct s_143716c50_32 *)sub_145d97350(((struct s_140049600_0 *)(v3)), v29);
        v2 = v30 == (uint8_t)(uint64_t)v1;
        return v2;
    }
    v31 = v1->f0x9c_32;
    v32 = sub_144f3aef0(v31);
    if (v32 == 0) {
        v33 = v31;
    } else {
        if ((uint32_t)sub_1450e52e0(((void *)(v32 + 16)), 151) != 0) {
            v29 = 0;
            v30 = this->f0x14_8;
            v1 = (struct s_143716c50_32 *)sub_145d97350(((struct s_140049600_0 *)(v3)), v29);
            v2 = v30 == (uint8_t)(uint64_t)v1;
            return v2;
        }
        v33 = v1->f0x9c_32;
    }
    v20 = (struct s_143716c50_32 *)sub_144ef6280(v33);
    if (v20 == NULL || ((v20->f0x8b_8 & 1) == 0 && (v20->f0x117_8 & 1) == 0)) {
        v20 = (struct s_143716c50_32 *)sub_144da28f0(v33);
        if ((uint8_t)(uint64_t)v20 != 0) {
            v20 = (struct s_143716c50_32 *)sub_14092e600(((struct s_1400016d0_33 *)(v1)), 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            if ((uint8_t)(uint64_t)v20 == 0) {
                v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v30 = this->f0x14_8;
                v1 = (struct s_143716c50_32 *)sub_145d97350(((struct s_140049600_0 *)(v3)), v29);
                v2 = v30 == (uint8_t)(uint64_t)v1;
                return v2;
            }
        }
    }
    return this->f0x14_8;
}
