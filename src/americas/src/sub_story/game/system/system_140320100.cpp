#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145583900.h"

uint64_t class_146514d80__vf44(struct class_146514d80 *self, struct s_140320100_1 *a2)
{
    struct s_140320100_32 *v1, *v11;
    uint32_t v2, v5, v7, v13;
    uint64_t v3, v12, v19, v20;
    struct s_140320100_33 *v4;
    void *v6, *v8, *v15, *v17;
    float v9;
    uint8_t v10;
    struct s_140320100_37 *v14;
    struct s_140320100_38 *v16;
    uint128_t v18, v22;
    struct s_140320100_39 *v21;

    v1 = (struct s_140320100_32 *)self->f0x70_64;
    if (v1->f0x4_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = self->f0x90_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = ((uint64_t)(sub_144e333d0(v2 * 112, 4, 1, 1)));
    self->f0x2f8_64 = v3;
    v4 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    if (v4 == NULL || v4->f0x14_32 == 0) {
        v5 = 0x3f800000;
    } else {
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = *(uint32_u *)v4->f0x18_64;
        if (((v6 == NULL) | (v7 == 0)) != 0) {
            v5 = 0x3f800000;
        } else {
            v8 = ((char *)(v6)) + v7;
            if (*(uint8_t *)(((char *)(v8)) + 25) != 1) {
                v5 = 0x3f800000;
            } else {
                v5 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 16) + 148);
            }
        }
    }
    v1 = (struct s_140320100_32 *)sub_144e68150(*(uint32_u *)(a2->f0x848_64 + 156));
    if (v1 == NULL) {
        v9 = 0.0f;
    } else {
        v10 = *(uint8_t *)(((char *)((void *)v1)) + 96);
        v9 = (float)(int32_t)(uint32_t)v10 * 0.2f;
        v1 = (struct s_140320100_32 *)(uint64_t)v10;
    }
    v11 = (struct s_140320100_32 *)self->f0x70_64;
    if (v11->f0x4_32 == 0) {
        return (uint64_t)v1;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = ((struct s_140320100_37 *)(*(ptr_u *)(((char *)((void *)v11)) + (v12 << 3) + 8)));
        if ((uint8_t)sub_144f48c60(v14->f0x8c_8) == 0) goto continue_b19;
        v15 = (void *)(v3 + (int64_t)(int32_t)v13 * 112);
        *(uint32_u *)(((char *)(v15)) + 84) = v5;
        *(float_u *)(((char *)(v15)) + 88) = v9;
        v16 = (struct s_140320100_38 *)sub_14515d910(*(uint32_u *)(a2->f0x848_64 + 156));
        v17 = ((char *)(v15)) + 92;
        *(uint32_u *)v17 = 0;
        if (v16 == NULL) {
            v18 = *(uint128_t *)(((char *)((void *)v14)) + 32);
            *(uint64_u *)(((char *)(v15)) + 96) = v18;
            *(uint32_u *)(((char *)(v15)) + 104) = (uint32_t)(v18 >> 64);
            *(uint32_u *)(((char *)(v15)) + 108) = 0;
            v19 = self->f0x2f8_64;
            v20 = 0;
        } else {
            v21 = (struct s_140320100_39 *)sub_1400bc200(v16->f0x94_32, ((void *)(v16->f0x98_64)), v14->f0x0_32);
            if (v21 != NULL) {
                *(uint32_u *)v17 = v21->f0xbec_32;
            }
            v22 = *(uint128_t *)(((char *)((void *)v14)) + 32);
            *(uint64_u *)(((char *)(v15)) + 96) = v22;
            *(uint32_u *)(((char *)(v15)) + 104) = (uint32_t)(v22 >> 64);
            *(uint32_u *)(((char *)(v15)) + 108) = 0;
            v19 = self->f0x2f8_64;
            v20 = ((uint64_t)(sub_1400bc200(v16->f0x94_32, ((void *)(v16->f0x98_64)), v14->f0x0_32)));
        }
        ((struct class_146514d80 *)(self))->sub_145583900(a2, (uint32_t)v12, v13, v20, v19);
        v11 = (struct s_140320100_32 *)self->f0x70_64;
        v13 = v13 + 1;
    continue_b19:
        v1 = (struct s_140320100_32 *)(uint64_t)v11->f0x4_32;
        v12 = v12 + 1;
    } while (v12 < (uint64_t)v1);
    return (uint64_t)v1;
}
