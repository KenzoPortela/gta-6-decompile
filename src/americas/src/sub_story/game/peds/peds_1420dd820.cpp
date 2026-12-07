#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420dd820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_1466200b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd820_32 *v1;
    struct s_1420dd820_33 *v2;
    uint8_t v3;
    int32_t v4;
    void *v5, *v9;
    uint32_t v6, v7, v8, v11;
    struct s_1420dd820_34 *v10;
    uint64_t v12;

    v1 = (struct s_1420dd820_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420dd820_33 *)sub_1450e1520(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = this->f0x14_32;
        if (v4 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v4 & 0x3f)) & 1) == 0) {
            v5 = (void *)&g_14ab6c948;
        } else {
            v5 = ((char *)((void *)v2)) + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v4 << 2)) * 40 + 136;
        }
        v2 = ((struct s_1420dd820_33 *)(*(ptr_u *)v5));
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v6 = v2->f0x18_32;
        if (v6 == 0x1ffff) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = ((struct s_1420dd820_33 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v9 = (void *)v2->f0x0_64;
            if (v9 != NULL) {
                v2 = (struct s_1420dd820_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v2->f0x8_32 + 156));
                if (v2 != NULL) {
                    v10 = (struct s_1420dd820_34 *)v2->f0x28_64;
                    v11 = *(uint32_u *)(v10->f0x10_64 + 64);
                    v12 = sub_1401ea7b0(v11, ((struct s_1400b2bd0_32 *)(v10->f0x28_64)));
                    v2 = (struct s_1420dd820_33 *)((v12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v12 != 0));
                    v3 = 1;
                    return (uint8_t)(uint64_t)v2 & v3;
                }
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
