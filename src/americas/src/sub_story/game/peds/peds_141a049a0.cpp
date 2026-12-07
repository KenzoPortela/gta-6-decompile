#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int32_t class_1464f9c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a049a0_32 *v1;
    struct s_141a049a0_33 *v2;
    struct s_141a049a0_34 *v3;
    uint32_t v4, v5, v10, v17, v18, v19;
    void *v6, *v7, *v13, *v14;
    uint64_t v8, v9, v15, v16;
    struct s_141a049a0_35 *v11;
    int32_t v12;

    v1 = (struct s_141a049a0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a049a0_33 *)sub_144e68150(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x2e0_32;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = (uint64_t)v5 << 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(((char *)(v6)) + v9);
                v11 = ((struct s_141a049a0_35 *)(((char *)(v7)) + v10));
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) != v4) goto continue_141a04a26;
                if (v11 == NULL || v11->f0x19_8 != 1) {
                    return 0;
                }
                return sub_141a04ab0(((void *)(v11->f0x10_64)), this->f0x14_32);
            continue_141a04a26:
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    } else {
        v12 = v3->f0x14_32 - 1;
        if (v12 < 0) {
            return 0;
        }
        v13 = (void *)v3->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        do {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
            v11 = ((struct s_141a049a0_35 *)(((char *)(v14)) + v18));
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == v4) {
                if (v11 == NULL || v11->f0x19_8 != 1) {
                    return 0;
                }
                return sub_141a04ab0(((void *)(v11->f0x10_64)), this->f0x14_32);
            }
            if (v19 > v4) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
        } while ((int32_t)v15 <= (int32_t)v16);
    }
    return 0;
}

int8_t sub_141a04ab0(void *a1, uint32_t a2)
{
    return ((uint32_t)*(uint8_t *)(((char *)(a1)) + (a2 >> 3) + 184) >> (a2 & 7)) & 1;
}
