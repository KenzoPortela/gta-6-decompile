#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae0ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/peds/peds_144ae08a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

int32_t class_1466d2b80::vf12(uint32_t a2)
{
    void *v1, *v2, *v8;
    struct s_144ae0ce0_32 *v3;
    uint64_t v4, v9;
    uint32_t v5, v6, v7, v10;

    v1 = (void *)this->f0x30_64;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 4);
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = sub_14526f780(v3->f0x9c_32);
        if (v4 != 0) {
            sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v4))))), ((char *)(v2)) + 8);
            v1 = (void *)this->f0x30_64;
        }
    }
    v5 = a2 & 0xffff;
    v6 = this->f0x38_32 - 1;
    this->f0x38_16 = v6;
    v7 = v6 & 0xffff;
    v8 = ((char *)(v1)) + (v5 << 4);
    v9 = (v7 << 4) + (uint64_t)v1;
    if (v5 != v7) {
        sub_145302dc0(v8, ((struct s_1400016d0_33 *)(*(uint64_u *)v9)));
    }
    v10 = *(uint32_u *)(v9 + 8);
    *(uint32_u *)(((char *)(v8)) + 8) = v10;
    return v10;
}
