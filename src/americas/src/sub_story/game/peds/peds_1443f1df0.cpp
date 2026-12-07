#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f1df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f1d00.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fdfe0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f1df0_32 *v1;
    uint64_t v2, v3, v16, v17;
    void *v4, *v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_1443f1df0_33 *v12;
    uint16_t v13;
    uint32_t v15;
    uint32_t local_c;

    v1 = (struct s_1443f1df0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_1404623e0_34 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
    if (v12 == NULL) {
        return 0;
    }
    sub_142bdd650(v12->f0x1e4_32, &local_c);
    v13 = this->f0x20_16;
    if (v13 == 0) {
        return 0;
    }
    v14 = (void *)this->f0x18_64;
    v15 = local_c;
    v16 = (uint32_t)v13 << 2;
    v17 = 0;
    while (*(uint32_u *)(((char *)(v14)) + v17) != v15) {
        v17 = v17 + 4;
        if (v16 == v17) {
            return 0;
        }
    }
    return 1;
}
