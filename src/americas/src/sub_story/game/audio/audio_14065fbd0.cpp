#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df4f0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47390.h"
#include "americas/src/sub_story/game/renderer/renderer_140f473d0.h"
#include "americas/src/sub_story/game/peds/peds_142075ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/control/control_145358f80.h"

void class_146528580::vf26()
{
    struct s_140f473d0_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    v1 = (struct s_140f473d0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_142075ac0;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_140f473d0(v1, ((struct s_1400548c0_2 *)(local_28)));
        sub_14065fc30(((void *)(this->f0x30_64)));
    }
    return;
}

uint64_t sub_14065fc30(void *a1)
{
    uint64_t v1, v4, v16;
    struct class_146528580 *v2;
    uint8_t v3, v6, v7, v8, v9, v10, v11, v12, v17;
    void *v5;
    struct s_14065fc30_33 *v13;
    struct class_146546050 *v14;
    struct class_146546050 *v15;
    struct s_140c608b0_0 *v18;
    uint64_t local_28;

    v1 = *(uint64_u *)a1 + 156;
    v2 = (struct class_146528580 *)sub_1405e5f00(*(uint32_u *)v1);
    ((struct class_146528580 *)(v2))->vf15();
    v3 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
    if (v3 != 30) {
        if (*(uint64_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 160) != 0) {
            sub_1405df4f0(((struct class_1461fd800 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1498f6a00 + 1088))), v2);
            sub_1405df4f0(((struct class_1461fd800 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1493f35d8 + 1088))), v2);
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v5 = ((char *)(a1)) + v4;
            v6 = *(uint8_t *)(((char *)(v5)) + 24);
            if (v6 == 30) {
                v7 = *(uint8_t *)(((char *)(v5)) + 25);
                if (v7 != 30) {
                    v8 = v7;
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 26);
                    if (v9 != 30) {
                        v8 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v5)) + 27);
                        if (v10 != 30) {
                            v8 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v5)) + 28);
                            if (v11 != 30) {
                                v8 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                if (v12 == 30) goto L_b8;
                                v8 = v12;
                            }
                        }
                    }
                }
            } else {
                v8 = v6;
            }
            v13 = ((struct s_14065fc30_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v8 << 3) + 160)));
            if (v13 != NULL && v13->f0xe0_64 == 0) {
                v14 = (struct class_146546050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
                if (v14 != NULL) {
                    v14->f0x8_64 = (uint64_t)v13;
                    v14->vt = ((struct class_146546050_vtbl *)((void *)&g_146546050));
                }
                local_28 = (uint64_t)v14;
                sub_140f47390(v13, &local_28);
                v15 = (struct class_146546050 *)local_28;
                if (v15 != NULL) {
                    v15->vt->vf0(v15, 1);
                }
            }
        }
    }
L_b8:
    v16 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)v1)));
    if (v16 != 0) {
        v17 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v17 == 30) {
            v16 = v17;
        } else {
            v18 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v17 << 3) + 160)));
            if (v18 != NULL) {
                return sub_140c608b0(v18);
            }
            v16 = v17;
        }
    }
    return v16;
}
