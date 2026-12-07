#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443e6010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/physics/physics_1443e5f20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1466210d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e6010_32 *v1;
    struct s_1443e6010_33 *v2;
    struct s_1443e6010_34 *v3;
    uint64_t v4, v6, v11, v12, v18, v19, v25;
    struct s_1443e6010_35 *v5;
    struct s_1443e6010_36 *v7;
    uint32_t v8, v13, v20, v21, v22, v26, v27;
    void *v9, *v10, *v16, *v17, *v24;
    struct s_1443e6010_37 *v14;
    int32_t v15;
    uint16_t v23;

    v1 = (struct s_1443e6010_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1443e6010_33 *)sub_144fa4a90(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443e6010_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x114_32 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = (struct s_1443e6010_35 *)sub_14047cb80(v3, (uint32_t)v4);
        if (v5 == NULL) goto continue_b25;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5)   != 1) goto continue_b25;
        v6 = sub_140d0e1c0(v5->f0x10_32, v1);
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if ((((uint32_t)v6 == 0) | (v7 == NULL)) != 0) goto continue_b25;
        if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
            v8 = v7->f0x14_32;
            if (v8 == 0) goto continue_b25;
            v9 = (void *)v7->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = (uint64_t)v8 << 2;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(v9)) + v12);
                v14 = ((struct s_140049890_34 *)(((char *)(v10)) + v13));
                if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == (uint32_t)v6) break;
                v12 = v12 + 4;
                if (v11 == v12) goto continue_b25;
            }
        } else {
            v15 = v7->f0x14_32 - 1;
            if (v15 < 0) goto continue_b25;
            v16 = (void *)v7->f0x18_64;
            v17 = *(ptr_u *)&g_14ab83ec0;
            v18 = 0;
            v19 = (uint32_t)v15;
            for (;;) {
                v20 = (uint32_t)(v18 + v19) >> 1;
                v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                v14 = ((struct s_140049890_34 *)(((char *)(v17)) + v21));
                v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                if (v22 == (uint32_t)v6) break;
                if (v22 > (uint32_t)v6) {
                    v19 = v20 - 1;
                } else {
                    v18 = v20 + 1;
                }
                if ((int32_t)v18 > (int32_t)v19) goto continue_b25;
            }
        }
        if (v14 == NULL || v14->f0x19_8 != 1) goto continue_b25;
        v23 = this->f0x18_16;
        if (v23 == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v24 = (void *)this->f0x10_64;
        v25 = 0;
        do {
            v26 = *(uint32_u *)(((char *)(v24)) + (v25 << 2));
            if (v26 != 0 && v14->f0x20_32 == v26) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v25 = v25 + 1;
            v4 = 0;
        } while (v23 != v25);
        return 0;
    continue_b25:
        v27 = (uint32_t)v4 + 1;
        v4 = v27;
    } while (v27 < v3->f0x114_32);
    return 0;
}
