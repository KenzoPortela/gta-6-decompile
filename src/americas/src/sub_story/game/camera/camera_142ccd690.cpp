#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ccd690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_142ccd630.h"
#include "americas/src/sub_story/game/camera/camera_144a5f300.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

uint64_t class_14634f9b0::vf19(struct s_142ccd690_1 *a2)
{
    struct s_142ccd690_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v7;
    uint64_t v6, v8;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = (struct s_142ccd690_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_142ccd690_32 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)((void *)v1)) + 48)) != 0 || (v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142ccd690_32 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)((void *)v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v1)));
    if ((uint8_t)v6 == 0) {
        v1 = (struct s_142ccd690_32 *)v6;
    } else {
        v7 = *(ptr_u *)(((char *)((void *)v1)) + 2200);
        if (((v7 == NULL) | ((*(uint8_t *)(((char *)((void *)v1)) + 16) & 0x20) == 0)) != 0) {
            v1 = (struct s_142ccd690_32 *)v7;
        } else {
            local_78 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_78, local_68);
            *(uint32_u *)&local_58[17] = 256;
            *(uint64_u *)&local_58[24] = 0x7f7fffff00000000;
            *(uint32_u *)&local_58[32] = 0x7f7fffff;
            *(uint128_t *)&local_58[48] = 0;
            v8 = this->f0x8_64;
            *(uint64_u *)local_58 = v8;
            *(uint32_u *)&local_58[8] = (uint32_t)(v8 >> 32);
            *(uint32_u *)&local_58[12] = 0x44fa0000;
            *(uint8_t *)&local_58[16] = this->f0x14_8;
            v1 = (struct s_142ccd690_32 *)sub_144a5f300(local_68, this->f0x10_32, ((struct s_14168bc30_0 *)(local_58)));
            if ((uint32_t)(uint64_t)v1 != 0) {
                *(uint32_u *)(a2->f0x108_64 + 4844) = (uint32_t)(uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}
