#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205d1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/audio/audio_14205cf50.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb460.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb490.h"
#include "americas/src/sub_story/game/audio/audio_143818730.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"

void sub_14205d1e0(struct s_14205d1e0_0 *a1, struct s_14205d1e0_1 *a2, struct s_143818730_1 *a3)
{
    uint64_t v1, v2;
    void *v3, *v13;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_140ddd730_0 *v11;
    uint32_t v12;
    struct s_143818730_0 *v14;
    uint32_t local_74;
    uint8_t local_70[40];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = sub_144d9fa40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140ddd730_0 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
    if (v11 == NULL) {
        return;
    }
    v12 = a2->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = ((char *)((void *)a2)) + ((uint64_t)v12 << 3);
    for (;;) {
        v14 = (struct s_143818730_0 *)a2->f0x8_64;
        if ((uint8_t)sub_143818730(v14, a3) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_73();
            for (;;) {
                if ((uint8_t)sub_144e682e0(v14, ((struct s_144e68240_1 *)(local_70))) == 0) break;
                sub_1432eb490(((void *)(*(uint64_u *)&local_70[32])), &local_74);
                sub_140ddd730(v11, local_74, 8);
            }
        }
        if ((void *)&a2->f0x8_64 == v13) break;
        a2 = ((struct s_14205cf50_1 *)(((char *)((void *)a2)) + 8));
    }
    return;
}
