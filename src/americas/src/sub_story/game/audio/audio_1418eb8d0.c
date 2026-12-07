#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418eb8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_1418eb8d0(struct s_1418eb8d0_0 *a1, struct s_1418eb8d0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v17;
    uint64_t v2, v8, v11, v12, v15, v16, v18;
    struct s_1418eb8d0_32 *v4;
    void *v7;
    struct s_1418eb8d0_33 *v9;
    float v10;
    uint8_t v13;
    struct s_144ef62d0_0 *v14;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 37) & 1) != 0 || (*(uint8_t *)(v2 + 177) & 1) != 0) {
            return 0;
        }
    }
    v3 = a2->f0x100_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = sub_144ef6280(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
                    if (v8 != 0) {
                        if ((*(uint8_t *)(v8 + 68) & 8) != 0 || (*(uint8_t *)(v8 + 208) & 8) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_1418eb8d0_33 *)sub_1418eba60(a2->f0x150_64);
    v10 = v9->f0x4_f32;
    if (!(v10 > 0.0f)) {
        return 0;
    }
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_146df5b88 = v12;
    if (!(v10 > (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f)) {
        return 0;
    }
    v13 = v9->f0x0_32;
    if ((v13 & 2) != 0) {
        if (sub_144de7c70(a2->f0x118_32) != (uint64_t)a1) {
            return 0;
        }
    }
    if ((v13 & 1) != 0) {
        v14 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
        if ((uint8_t)sub_144ef62d0(v14, 0) != 0 && a2->f0xc0_32 != 0) {
            return 0;
        }
        v15 = a1->f0x9c_32;
    } else {
        v15 = v1;
    }
    v16 = sub_144f3aef0((uint32_t)v15);
    v17 = (v15 & 0xffffffffffffff00) | 1;
    if (v16 == 0) {
        return v17;
    }
    v18 = sub_1450e52e0(v16 + 16, 47);
    if ((uint32_t)v18 == 0) {
        return v17;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v18, 47)   < 0xea60) {
        return 0;
    }
    return v17;
}

void *sub_1418eba60(void *a1)
{
    return a1 + 132;
}
