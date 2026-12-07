#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ddb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_14661fd50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ddb70_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1420ddb70_33 *v4;
    void *v6, *v18;
    uint64_t v7, v8, v11, v12, v13, v15, v16, v17, v19, v26, v27;
    uint8_t v9;
    bool v10, v14, v29;
    int32_t v20;
    struct s_1420ddb70_34 *v21;
    struct s_1420ddb70_35 *v22, *v23, *v24, *v25;
    struct s_1420ddb70_37 *v28;
    struct s_1420ddb70_36 *v30;

    v1 = (struct s_1420ddb70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = this->f0x1c_32;
    v3 = this->f0x20_32;
    if ((v2 | v3) == 0) {
        return 0;
    }
    if (this->f0x24_8 == 1) {
        if (v1 == NULL) {
            return 0;
        }
        v4 = (struct s_1420ddb70_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x644_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x648_64;
        if (v2 == 0) {
            if (v3 == 0) {
                return 1;
            }
            v7 = (uint64_t)v5 * 72 - 72;
            v8 = 0;
            v9 = (uint64_t)v5 * 9;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v6)) + v8 + 28) == v3;
                v9 = v10;
                if (v10) {
                    return v9;
                }
                v11 = v8 + 72;
                if (v7 == v8) {
                    return v9;
                }
                v8 = v11;
            }
        }
        if (v3 == 0) {
            v12 = (uint64_t)v5 * 72 - 72;
            v13 = 0;
            v9 = (uint64_t)v5 * 9;
            for (;;) {
                v14 = *(uint32_u *)(((char *)(v6)) + v13 + 24) == v2;
                v9 = v14;
                if (v14) {
                    return v9;
                }
                v15 = v13 + 72;
                if (v12 == v13) {
                    return v9;
                }
                v13 = v15;
            }
        }
        v16 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
        v17 = 0;
        do {
            v18 = ((char *)(v6)) + v17;
            if (*(uint32_u *)(((char *)(v18)) + 24) == v2) {
                if (*(uint32_u *)(((char *)(v18)) + 28) == v3) {
                    return 1;
                }
            }
            v17 = v17 + 72;
            v4 = NULL;
        } while (v16 != v17);
        return 0;
    }
    if (v1 == NULL) {
        return 0;
    }
    v19 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v19 == 0) {
        return 0;
    }
    v20 = this->f0x14_32;
    if (v20 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v20 & 0x3f)) & 1) == 0) {
        v21 = (struct s_1420ddb70_34 *)&g_14ab6c948;
    } else {
        v21 = (struct s_1420ddb70_34 *)(v19 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v20 << 2)) * 40 + 136);
    }
    if (v21->f0x20_32 == -1) {
        return this->f0x25_8;
    }
    v22 = (struct s_1420ddb70_35 *)v21->f0x0_64;
    v23 = (struct s_1420ddb70_35 *)v21->f0x8_64;
    if (v22 == v23) {
        return this->f0x25_8;
    }
    v24 = this->f0x18_8 != 0 ? v23 : v22;
    v25 = v24 != NULL ? v24 : (struct s_1420ddb70_35 *)&g_14abb6900;
    v26 = v25->f0x0_64;
    if (v26 == 0) {
        return this->f0x25_8;
    }
    v27 = v25->f0x8_64;
    if (v27 == 0) {
        return this->f0x25_8;
    }
    if (v2 == 0) {
        if (v3 == 0) {
            return 0;
        }
        v28 = (struct s_1420ddb70_37 *)sub_140a1bb10(((struct s_1405322e0_0 *)(v19 + 88)), v26, v27, 0);
        v29 = v3 == v28->f0x10_32;
    } else {
        v30 = ((struct s_140052c00_37 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v19 + 88)), v26, v27, 1)));
        if (v30 == NULL) {
            v28 = NULL;
        } else {
            v28 = (struct s_1420ddb70_37 *)(uint64_t)v30->f0x30_32;
        }
        v29 = v2 == (uint32_t)(uint64_t)v28;
    }
    return v29;
}
