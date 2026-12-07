#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ed17b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/task/ai_140ed1640.h"
#include "americas/src/sub_story/game/network/network_144d96cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463e3290::vf6()
{
    struct s_140ed17b0_32 *v1;
    struct s_140ed17b0_33 *v2, *v10;
    uint64_t v3, v7, v8, v14, v15, v18, v22, v23, v26, v28, v31, v32, v35, v36, v41, v42, v43;
    uint32_t v4, v9, v16, v17, v38, v45, v46;
    void *v5, *v6, *v12, *v13, *v21, *v24, *v25, *v27, *v30, *v33, *v34, *v39, *v40, *v44;
    uint32_t v11;
    struct s_144d96cb0_0 *v19;
    uint16_t v20, v29;
    struct s_140ed17b0_34 *v37;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1178));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = this->f0x8_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v5)) + v8);
                    v10 = ((struct s_140ed1640_33 *)(((char *)(v6)) + v9));
                    if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                    v8 = v8 + 4;
                    if (v7 == v8) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140ed1640_33 *)(((char *)(v13)) + v17));
                    v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v3) break;
                    if (v18 > v3) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v2 = NULL;
            } else {
                v2 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    if (this->f0x10_8 == 0) {
        v19 = (struct s_144d96cb0_0 *)sub_1400bf810(this->f0x8_64, 0, 0);
        if (v19 != NULL) {
            sub_144d96cb0(v19);
        }
    }
    v20 = this->f0x20_16;
    if (v20 != 0) {
        v21 = (void *)this->f0x18_64;
        v22 = (uint32_t)v20 << 6;
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            *(uint32_u *)(((char *)(v24)) + 20) = 0;
            v25 = ((char *)(v24)) + 24;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint64_u *)v25 = 0;
            *(uint32_u *)(((char *)(v24)) + 16) = 0;
            *(uint32_u *)(((char *)(v24)) + 36) = 0;
            v27 = ((char *)(v24)) + 40;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
            *(uint32_u *)(((char *)(v24)) + 32) = 0;
            v23 = v23 + 64;
        } while (v22 != v23);
    }
    v29 = this->f0x30_16;
    if (v29 != 0) {
        v30 = (void *)this->f0x28_64;
        v31 = (uint64_t)((uint32_t)v29 << 3) * 5;
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            *(uint32_u *)(((char *)(v33)) + 20) = 0;
            v34 = ((char *)(v33)) + 24;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint64_u *)v34 = 0;
            *(uint32_u *)(((char *)(v33)) + 16) = 0;
            v32 = v32 + 40;
        } while (v31 != v32);
    }
    this->f0x5c_32 = 0;
    v36 = this->f0x60_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x60_64 = 0;
    this->f0x58_32 = 0;
    v37 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148fe1178));
    if (v37 == NULL) {
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 0)(v2, 1); return;
    }
    v38 = v37->f0x14_32;
    if (v38 == 0) {
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 0)(v2, 1); return;
    }
    v39 = (void *)v37->f0x18_64;
    v40 = *(ptr_u *)&g_14ab83ec0;
    v41 = (uint64_t)v38 << 2;
    v42 = v41 - 4;
    v43 = 0;
    for (;;) {
        v44 = ((char *)(v39)) + v43;
        v45 = *(uint32_u *)v44;
        if ((v45 == 0 ? (uint64_t)v45 : (uint64_t)v40 + v45) == (uint64_t)v2) break;
        v43 = v43 + 4;
        if (v41 == v43) {
            if (v2 == NULL) {
                return;
            }
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    if (v42 == v43) {
        v46 = v38;
    } else {
        memmove(v44, ((char *)(v44)) + 4, v41 - v43 - 4);
        v46 = v37->f0x14_32;
    }
    v37->f0x14_32 = v46 - 1;
    v37->f0x22_8 = 1;
    v37->f0x21_8 = v37->f0x20_8;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
