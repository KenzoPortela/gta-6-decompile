#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27760.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/frontend/frontend_143e272f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bbe0 *class_14655bbe0::vf3()
{
    struct class_14655bbe0 *v1;
    uint32_t v2, v7;
    void *v3, *v8, *v10;
    uint64_t v4, v9;
    struct s_143e27760_32 *v5;
    struct s_143e272f0_1 *v6;

    v1 = (struct class_14655bbe0 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655bbe0_vtbl *)((void *)&g_14655bbe0));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x10_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v5 = (struct s_143e27760_32 *)sub_144d9c140(8, v4);
    v1->f0x10_64 = (uint64_t)v5;
    if (v5 == NULL) {
        __trap("bp");
    }
    v1->f0x8_32 = v2;
    v6 = ((struct s_1400095e0_32 *)(((char *)(v3)) + 24));
    do {
        if (v5 == NULL) goto continue_b9;
        v5->f0x0_32 = *(uint32_u *)(((char *)((void *)v6)) - 24);
        *(uint128_u *)&v5->f0x8_32 = 0;
        v7 = *(uint32_u *)(((char *)((void *)v6)) - 12);
        if (v7 != 0) {
            v8 = *(ptr_u *)(((char *)((void *)v6)) - 8);
            v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
            v10 = (void *)sub_144d9c140(4, v9);
            v5->f0x10_64 = (uint64_t)v10;
            if (v10 == NULL) {
                __trap("bp");
            }
            v5->f0x8_32 = v7;
            memcpy(v10, v8, v9);
            v5->f0xc_32 = v7;
        }
        sub_143e272f0(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 24)), v6);
    continue_b9:
        v5 = ((struct s_14076b190_32 *)(((char *)((void *)v5)) + 40));
        v6 = ((struct s_1400095e0_32 *)(((char *)((void *)v6)) + 40));
        v4 = v4 - 40;
    } while (v4 != 0);
    v1->f0xc_32 = v2;
    return v1;
}
