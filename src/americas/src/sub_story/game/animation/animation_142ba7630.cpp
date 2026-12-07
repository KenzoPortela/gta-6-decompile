#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba7630.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/audio/audio_1450c0e90.h"

uint64_t class_14633c140::vf31()
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_142ba7630_32 *v6;

    v1 = sub_1450c0e90(this->f0x28_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = ((struct s_14002eb40_36 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
        if (v6 == NULL) {
            return 0;
        }
        return v6->f0x28_64;
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v7 != 30) {
        v5 = v7;
    } else {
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
                        return 0;
                    }
                    v5 = v11;
                }
            }
        }
    }
    v6 = ((struct s_14002eb40_36 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v6 != NULL) {
        return v6->f0x28_64;
    }
    return 0;
}
