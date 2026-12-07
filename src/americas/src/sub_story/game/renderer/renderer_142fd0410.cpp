#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fd0410.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198cf10.h"
#include "americas/src/sub_story/game/renderer/renderer_142fd0240.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463b4320::vf5(struct s_140051d40_34 *a2)
{
    void *v1, *v3, *v6;
    uint64_t v2;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_1400b25e0_0 *v12;

    v1 = (void *)this->vt->vf6__purecall(this, a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (a2->f0x30_8 != 3 || (int8_t)this->f0x30_8 < 0) {
        v1 = (void *)sub_144d9fa40(a2->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v3 = ((char *)(v1)) + v2;
        v4 = *(uint8_t *)(((char *)(v3)) + 24);
        if (v4 != 30) {
            v5 = v4;
            v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
            if (v6 == NULL) {
                return (uint64_t)v1;
            }
            return sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2);
        }
        v7 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v7 != 30) {
            v5 = v7;
            v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
            if (v6 == NULL) {
                return (uint64_t)v1;
            }
            return sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2);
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
                        return (uint64_t)v1;
                    }
                    v5 = v11;
                }
            }
        }
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 != NULL) {
            return sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2);
        }
    } else {
        v1 = (void *)sub_144e6ea40(a2->f0x9c_32);
        if (v1 != NULL) {
            v12 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
            return sub_1400b25e0(v12, this->f0x8_32);
        }
    }
    return (uint64_t)v1;
}
