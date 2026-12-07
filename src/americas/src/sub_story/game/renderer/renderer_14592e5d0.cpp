#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14592e5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a82f0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/task/ai_14483a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1463b67e0::vf5(struct s_140051d40_34 *a2)
{
    uint64_t v1, v2, v12;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_142bdead0_0 *v6;
    struct s_1400b25e0_0 *v13;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6__purecall)(this, a2)   == 0) {
        return;
    }
    if (a2->f0x30_8 != 3 || ((uint32_t)this->f0x30_16 & 0x180) != 0) {
        v1 = sub_144d9fa40(a2->f0x9c_32);
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(((char *)(v3)) + 24);
        if (v4 != 30) {
            v5 = v4;
            v6 = ((struct s_140001140_32 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
            if (v6 == NULL) {
                return;
            }
            if ((this->f0x31_8 & 1) != 0) {
                sub_142bdead0(v6, this->f0x38_32); return;
            }
            sub_14483a0d0(((struct s_1400716e0_0 *)(((char *)((void *)v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2); return;
        }
        v7 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v7 != 30) {
            v5 = v7;
            v6 = ((struct s_140001140_32 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
            if (v6 == NULL) {
                return;
            }
            if ((this->f0x31_8 & 1) != 0) {
                sub_142bdead0(v6, this->f0x38_32); return;
            }
            sub_14483a0d0(((struct s_1400716e0_0 *)(((char *)((void *)v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2); return;
        }
        v8 = *(uint8_t *)(((char *)(v3)) + 26);
        if (v8 != 30) {
            v5 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v3)) + 27);
            if (v9 != 30) {
                v5 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v3)) + 28);
                if (v10 != 30) {
                    v5 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v3)) + 29);
                    if (v11 == 30) {
                        return;
                    }
                    v5 = v11;
                }
            }
        }
        v6 = ((struct s_140001140_32 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
        if (v6 != NULL) {
            if ((this->f0x31_8 & 1) != 0) {
                sub_142bdead0(v6, this->f0x38_32); return;
            }
            sub_14483a0d0(((struct s_1400716e0_0 *)(((char *)((void *)v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2); return;
        }
    } else {
        v12 = sub_144e6ea40(a2->f0x9c_32);
        if (v12 != 0) {
            v13 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v12)));
            sub_1400b25e0(v13, this->f0x8_32); return;
        }
    }
    return;
}
