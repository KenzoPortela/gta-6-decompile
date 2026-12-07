#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47390.h"
#include "americas/src/sub_story/game/renderer/renderer_140f473d0.h"
#include "americas/src/sub_story/game/peds/peds_14398e1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14651e490::vf26()
{
    struct s_140f473d0_0 *v1, *v2;
    uint64_t v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_140f47280_32 *v12;
    struct class_146546050 *v13;
    struct class_146546050 *v14;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_140f473d0_0 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_14398e1f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)this;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_140f473d0(v1, ((struct s_1400548c0_2 *)(local_30)));
    v2 = (struct s_140f473d0_0 *)this->f0x30_64;
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = ((char *)((void *)v2)) + v3;
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_14065fc30_33 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v7 << 3) + 160)));
    if (v12 == NULL || v12->f0xe0_64 != 0) {
        return;
    }
    v13 = (struct class_146546050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v13 != NULL) {
        v13->f0x8_64 = (uint64_t)v12;
        v13->vt = ((struct class_146546050_vtbl *)((void *)&g_146546050));
    }
    local_40 = (uint64_t)v13;
    sub_140f47390(v12, &local_40);
    v14 = (struct class_146546050 *)local_40;
    if (v14 != NULL) {
        v14->vt->vf0(v14, 1);
    }
    return;
}
