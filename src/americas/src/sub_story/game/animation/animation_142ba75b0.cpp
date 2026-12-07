#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba75b0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"

uint64_t class_14633c140::vf28()
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_142ba75b0_32 *v6;

    v1 = sub_140117a80(this->f0x28_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = ((struct s_1404eb0f0_3 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
        if (v6 == NULL) {
            return 0;
        }
        return v6->f0x340_64;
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
    v6 = ((struct s_1404eb0f0_3 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v6 != NULL) {
        return v6->f0x340_64;
    }
    return 0;
}
