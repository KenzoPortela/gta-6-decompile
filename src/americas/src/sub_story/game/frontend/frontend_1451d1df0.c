#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void *sub_1451d1df0(void)
{
    struct s_14504fd40_0 *v1;
    struct s_1451d1df0_32 *v2;
    struct s_1451d1df0_33 *v3;
    struct s_1451d1df0_34 *v4;
    struct s_1451d1df0_35 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1451d1df0_32 *)sub_14504fd40(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1451d1df0_33 *)v2->f0x70_64;
    }
    v4 = (struct s_1451d1df0_34 *)sub_14504fd40(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1451d1df0_35 *)v4->f0x78_64;
    }
    if (v3 != NULL) {
        if ((v3->f0xa9_8 & 2) != 0) {
            return (void *)v3;
        }
        VCALL(v3, 33)(v3, &local_1c);
        if ((uint8_t)sub_140313300(local_1c) != 0) {
            return (void *)v3;
        }
    }
    if (v5 != NULL) {
        if ((v5->f0xa9_8 & 2) == 0) {
            VCALL(v5, 33)(v5, &local_20);
            if ((uint8_t)sub_140313300(local_20) == 0) {
                return NULL;
            }
        }
        return (void *)v5;
    }
    return NULL;
}
