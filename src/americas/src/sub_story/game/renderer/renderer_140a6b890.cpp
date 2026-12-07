#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6b890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/physics/physics_145455000.h"

uint64_t class_14633c140::vf38()
{
    struct s_140a6b890_32 *v1;
    uint64_t v2, v12;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_140a6b890_33 *v11;

    v1 = (struct s_140a6b890_32 *)sub_144dd0bd0(this->f0x28_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140a6b890_32 *)sub_144d9fa40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return v2;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140a6b890_33 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v6 << 3) + 160)));
    if (v11 == NULL) {
        v1 = (struct s_140a6b890_32 *)v11;
    } else {
        v12 = sub_145455000(*(uint64_u *)(v11->f0x18_64 + 184), v11->f0x98_64);
        if ((uint8_t)v12 != 0) {
            return sub_14095f180(v1, 1, 1);
        }
        v1 = (struct s_140a6b890_32 *)v12;
    }
    return (uint64_t)v1;
}
