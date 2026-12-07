#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143060b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_142565b20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *sub_143060b70(struct s_143060b70_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_143060b70_32 *v3;
    struct s_143060b70_34 *v4;
    struct s_143060b70_33 *v5;
    struct s_143060b70_36 *v6;
    struct s_143060b70_38 *v7;
    struct s_143060b70_40 *v8;
    uint8_t local_38[22];

    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (struct s_143060b70_32 *)sub_140c599a0(v2, 0);
    if (v3 == NULL) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v5 = (struct s_143060b70_33 *)v3->f0x78_64;
        if (v5 == NULL) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v4 = (struct s_143060b70_34 *)v5->f0x28_64;
        }
    }
    *(uint32_u *)local_38 = 0;
    *(uint16_u *)&local_38[4] = 257;
    *(uint64_u *)&local_38[13] = 0;
    *(uint64_u *)&local_38[6] = 0;
    *(uint8_t *)&local_38[21] = 1;
    *(uint8_t *)&local_38[14] = 1;
    if (v4 != NULL) {
        if ((*(uint8_t *)(v4->f0x10_64 + 861) & 0x40) != 0) {
            if ((uint8_t)sub_140a48530(a1, v3, local_38) != 0) {
                return (void *)v5;
            }
        }
    }
    v6 = (struct s_143060b70_36 *)sub_140c599a0(v2, 1);
    if (v6 == NULL) {
        v7 = NULL;
        v5 = NULL;
    } else {
        v5 = (struct s_143060b70_33 *)v6->f0x78_64;
        if (v5 == NULL) {
            v7 = NULL;
            v5 = NULL;
        } else {
            v7 = (struct s_143060b70_38 *)v5->f0x28_64;
        }
    }
    *(uint32_u *)local_38 = 0;
    *(uint8_t *)&local_38[4] = 1;
    *(uint64_u *)&local_38[13] = 0;
    *(uint64_u *)&local_38[6] = 0;
    *(uint8_t *)&local_38[21] = 1;
    *(uint8_t *)&local_38[14] = 1;
    *(uint8_t *)&local_38[5] = 1;
    if (v7 != NULL) {
        if ((*(uint8_t *)(v7->f0x10_64 + 861) & 0x40) != 0) {
            if ((uint8_t)sub_140a48530(a1, v6, local_38) != 0) {
                return (void *)v5;
            }
        }
    }
    v8 = (struct s_143060b70_40 *)sub_142565b20(a1);
    if (v8 != NULL) {
        return (void *)v8->f0x78_64;
    }
    return NULL;
}
