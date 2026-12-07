#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157baa0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/audio/audio_141cf2d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_1465addd0::vf31(struct class_146719da0 *a2)
{
    struct s_14157baa0_32 *v1;
    void *v2;
    struct class_146694670 *v3;
    uint32_t v4;

    v1 = (struct s_14157baa0_32 *)this->f0x280_64;
    if (v1 != NULL) {
        a2->f0x10_32 = v1->f0x10_32;
        a2->f0x8_64 = v1->f0x8_64;
        *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)v1)) + 32);
        a2->f0x30_32 = v1->f0x30_32;
        sub_141cf2d90(((char *)((void *)a2)) + 64, ((void *)(v1->f0x40_64)));
    } else {
        v1 = (struct s_14157baa0_32 *)this->f0x278_64;
        if (v1 == NULL) {
            return 0;
        }
        a2->f0x10_32 = v1->f0x10_32;
        a2->f0x8_64 = v1->f0x8_64;
        a2->f0x30_32 = v1->f0x30_32;
        *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v2 = (void *)v1->f0x40_64;
        v3 = (struct class_146694670 *)a2->f0x40_64;
        if (v2 == NULL) {
            if (v3 != NULL) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
            a2->f0x40_64 = 0;
        } else {
            if (v3 == NULL) {
                v3 = (struct class_146694670 *)sub_144f97130(48);
                if (v3 != NULL) {
                    ((struct class_146694670 *)(v3))->ctor();
                }
                a2->f0x40_64 = (uint64_t)v3;
            }
            sub_14157bba0(v2, v3);
        }
    }
    v4 = v1->f0x68_32;
    a2->f0x68_32 = v4;
    *(v256_u *)(((char *)((void *)a2)) + 72) = *(v256_u *)(((char *)((void *)v1)) + 72);
    return 1;
}
