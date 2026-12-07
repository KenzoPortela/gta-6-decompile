#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f7b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f7ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466192d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f7b60_32 *v1;
    struct s_1443f7b60_33 *v2;
    struct s_1443f7b60_34 *v3;
    uint8_t local_11;

    v1 = (struct s_1443f7b60_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f7b60_33 *)sub_1416a4650(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443f7b60_34 *)v2->f0x10_64;
            if (v3 != NULL) {
                local_11 = 0;
                sub_1443f7bd0(((struct s_1404dd080_0 *)(v3->f0x10_64)), this, &local_11, v3->f0xc_32);
                return local_11;
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1466192d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d1a968));
}

void sub_1443f7bd0(struct s_142eb75f0_0 *a1, struct class_1466192d0 *a2, void *a3, uint32_t a4)
{
    struct s_1443f7bd0_32 *v1;
    uint32_t v2, v4, v5, v6, v14, v17;
    void *v3, *v15;
    uint64_t v7, v8, v9, v10, v16;
    struct s_1443f7bd0_33 *v11;
    struct s_1443f7bd0_34 *v12;
    uint16_t v13;
    bool v18;

    v1 = (struct s_1443f7bd0_32 *)sub_142eb75f0(a1, a4);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_1443f7bd0_33 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL) {
            v12 = (struct s_1443f7bd0_34 *)v11->f0x38_64;
            if (v12 != NULL) {
                v13 = v12->f0x38_16;
                if (v13 != 0) {
                    v14 = a2->f0x14_32;
                    v15 = (void *)v12->f0x30_64;
                    v16 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v15)) + (v16 << 3)) == v14) {
                            *(uint8_t *)a3 = 1;
                            return;
                        }
                        v16 = v16 + 1;
                    } while (v13 != v16);
                }
            }
        }
        if (v5 == v4) {
            v17 = v4;
            goto continue_b22;
        }
        v17 = v5 + 1;
        for (;;) {
            v18 = v17 == v4;
            if (v17 >= v4) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto continue_b22;
            v17 = v17 + 1;
        }
        v17 = v4;
    continue_b22:
        v10 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24 + 16;
        v5 = v17;
    } while (v10 != v9);
    return;
}
