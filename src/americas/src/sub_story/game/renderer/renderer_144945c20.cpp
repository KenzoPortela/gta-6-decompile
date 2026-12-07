#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144945c20.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144945bd0.h"

void class_1466a23f0::vf2(uint64_t a2, uint64_t a3, struct s_140004ce0_1 *a4)
{
    uint32_t v1, v2, v5, v8;
    void *v3, *v7, *v10;
    struct s_144945c20_32 *v4;
    uint128_t v6;
    struct s_144945c20_33 *v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a4->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x10_32;
    v3 = (void *)a4->f0x0_64;
    v4 = ((struct s_144945c20_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v2 % v1) << 3))));
    if (v4 == NULL) {
        v5 = v1;
        v6 = 0;
    } else {
        for (;;) {
            if (v2 == v4->f0x0_32) {
                v7 = (void *)v4->f0x8_64;
                VCALL(v7, 1)(v7, &local_38, a2, this->f0x14_32);
                v5 = a4->f0x8_32;
                v6 = local_38;
                break;
            }
            v4 = (struct s_144945c20_32 *)v4->f0x10_64;
            if (v4 == NULL) {
                v5 = v1;
                v6 = 0;
                break;
            }
        }
        if (v5 == 0) {
            return;
        }
        v3 = (void *)a4->f0x0_64;
    }
    v8 = this->f0x8_32;
    v9 = ((struct s_144945c20_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v8 % v5) << 3))));
    for (; v9 != NULL; v9 = ((struct s_144945c20_33 *)(v9->f0x10_64))) {
        if (v8 == v9->f0x0_32) {
            v10 = (void *)v9->f0x8_64;
            local_48 = v6;
            VCALL(v10, 2)(v10, a2, this->f0xc_32, &local_48);
            break;
        }
    }
    return;
}
