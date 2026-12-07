#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d88360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/network/network_141817480.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

void class_14652c420::vf20()
{
    uint32_t v1, v5, v7, v8, v9, v12, v16, v20, v22, v23;
    struct s_140d88360_32 *v2;
    uint64_t v3, v4, v18, v19;
    struct s_140d88690_0 *v6, *v11;
    void *v10, *v17, *v24, *v25;
    struct s_140d88360_33 *v13, *v14;
    struct s_140d88360_34 *v15;
    struct s_140d88360_35 *v21;
    uint64_t local_58;
    uint8_t local_50[16];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this)   != 0) {
        return;
    }
    v1 = this->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (uint64_t)v1 << 2;
    local_58 = this->f0x48_64;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = *(uint32_u *)(local_58 + v4);
        if (v7 == 0x1ffff) goto continue_b13;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v2->f0x30_32) != 0) goto continue_b13;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b13;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) goto continue_b13;
        v5 = v5 + 1;
        v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v2->f0x8_32));
        v12 = *(uint32_u *)(((char *)((void *)v11)) + 156);
        if (v6 == NULL) {
            if ((uint8_t)sub_144e72530(v12) == 0) {
                v6 = v11;
                goto continue_b13;
            }
        }
        v13 = (struct s_140d88360_33 *)sub_144e23bb0(v12);
        if (v13 == NULL) goto continue_b13;
        v14 = (struct s_140d88360_33 *)sub_145130f70(v13, 0);
        if (v14 != NULL && (v14->f0x50_8 & 0x20) != 0) break;
    continue_b13:
        v4 = v4 + 4;
        if (v3 == v4) {
            v11 = v6;
            break;
        }
    }
    if (((v11 == NULL) | (v5 < 2)) != 0) {
        return;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), v11);
    v15 = (struct s_140d88360_34 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_50)));
    if (v15 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return;
    }
    sub_140d88560(v15, v11);
    v16 = this->f0x44_32;
    if (v16 != 0) {
        v17 = (void *)this->f0x48_64;
        v18 = (uint64_t)v16 << 2;
        v19 = 0;
        do {
            v20 = *(uint32_u *)(((char *)(v17)) + v19);
            if (v20 == 0x1ffff) goto continue_b24;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) goto continue_b24;
            if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b24;
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL) goto continue_b24;
            v25 = ((char *)(v24)) + v22 * v21->f0x8_32;
            if (v25 == v11) goto continue_b24;
            if ((uint32_t)sub_140d88570(v15->f0xc_32, ((void *)(v15->f0x10_64)), v25) != -1) goto continue_b24;
            sub_140f94b30(v15, ((struct s_1400016d0_33 *)(v25)));
            if ((uint8_t)sub_144e72530(*(uint32_u *)(((char *)(v25)) + 156)) != 0) {
                sub_141817480(((struct s_1400016d0_33 *)(v25)), v11);
            }
        continue_b24:
            v19 = v19 + 4;
        } while (v18 != v19);
    }
    v15->f0x2c_32 = this->f0x38_32;
    v15->f0x24_64 = this->f0x30_64;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
    return;
}
