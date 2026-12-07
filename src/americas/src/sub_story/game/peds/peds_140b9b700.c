#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

void *sub_140b9b700(struct s_140b9b700_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v11;
    struct s_140b9b700_32 *v3;
    struct s_140b9b700_35 *v5;
    uint64_t v8;
    struct s_140b9b700_33 *v9;
    uint8_t v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return NULL;
    }
    if ((uint8_t)v1 == 3) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140b9b700_32 *)sub_144e63d10(v2);
        if (v3 != NULL) {
            v4 = v3->f0xb30_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe8c8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = v5->f0x0_64;
                        if (v8 != 0) {
                            return (void *)(v8 + v6 * v5->f0x8_32);
                        }
                    }
                }
            }
        }
        v9 = (struct s_140b9b700_33 *)sub_144dd7510(v2);
        if (v9 != NULL && (uint8_t)(v9->f0xfa_8 - 12) <= 2) {
            return (void *)v9;
        }
    }
    v9 = (struct s_140b9b700_33 *)sub_144efd1d0(a1, 0);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = *(uint8_t *)((void *)v9 + 48);
    do {
        if (v10 == 2 && (uint8_t)(v9->f0xfa_8 - 12) < 3) {
            return (void *)v9;
        }
        v9 = (struct s_140b9b700_33 *)sub_144de6230(*(uint32_u *)((void *)v9 + 156));
        if (v9 == NULL) {
            return NULL;
        }
        v11 = *(uint32_u *)((void *)v9 + 48);
        v10 = v11;
    } while (((uint32_t)28 >> (v11 & 0x1f)) & 1);
    return NULL;
}
