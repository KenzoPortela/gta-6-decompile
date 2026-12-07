#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d96690.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"

int32_t sub_145d96690(struct s_144e682e0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2;
    struct s_141a1fce0_0 *v3;
    struct s_145d96690_32 *v4;
    uint32_t local_54;
    uint8_t local_50[40];

    if (a1 == NULL) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_112();
        if ((uint8_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_50))) != 0) {
            v1 = 0;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_103();
            for (;;) {
                v2 = sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_50)));
                if ((uint8_t)v2 == 0) break;
                if ((uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_50[32]))) != 0) {
                    if ((uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_50[32]))) != 5) continue;
                }
                sub_140468c00(((void *)(*(uint64_u *)&local_50[32])), &local_54);
                v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (v3 == NULL) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_145d96690_32 *)sub_141a1fce0(v3, local_54);
                    if (v4 != NULL) {
                        if (v4->f0x19_8 == 0) {
                            v4 = NULL;
                        }
                    }
                }
                if ((uint8_t)sub_145d96690(v4)   == 0) break;
            }
            v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    }
    return v1;
}
