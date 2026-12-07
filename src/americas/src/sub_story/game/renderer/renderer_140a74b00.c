#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74b00.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_145457660.h"
#include "americas/src/sub_story/game/network/network_1454576b0.h"

void sub_140a74b00(struct s_140a74b00_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3, v8, v9, v12, v15, v16, v17, v20;
    int64_t v4, v22;
    void *v5, *v6, *v7, *v11, *v13, *v14, *v18, *v19;
    uint32_t v10;
    struct s_145457660_0 *v21;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ec37c0(&local_68);
    v1 = a1->f0x14_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = local_68;
    v3 = (uint64_t)(uint32_t)v1 << 6;
    v4 = (uint32_t)v1;
    for (;;) {
        sub_1454576b0(a1->f0x18_64 + v3);
        v5 = (void *)a1->f0x18_64;
        v6 = v5 + v3;
        v7 = v6 + 12;
        if ((uint8_t)sub_140688e20(*(uint32_u *)v7) != 0) {
            v8 = a1->f0x14_32 - 1;
            if ((uint64_t)v4 != v8) {
                v9 = (v8 << 6) + (uint64_t)v5;
                *(uint32_u *)v6 = *(uint32_u *)v9;
                *(uint32_u *)v7 = 0;
                v10 = *(uint32_u *)(v9 + 12);
                if (v10 != 0) {
                    v11 = *(ptr_u *)(v9 + 16);
                    v12 = (uint64_t)v10 << 2;
                    v13 = v6 + 8;
                    if (*(uint32_u *)v13 < v10) {
                        v14 = v6 + 16;
                        v15 = *(uint64_u *)v14;
                        local_90 = (uint64_t)v11;
                        local_98 = v12;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        v16 = local_98;
                        *(uint64_u *)v14 = 0;
                        *(uint32_u *)v13 = 0;
                        v17 = sub_144d9c140(4, v16);
                        *(uint64_u *)v14 = v17;
                        if (v17 == 0) {
                            __trap("bp");
                        }
                        v12 = local_98;
                        v11 = (void *)local_90;
                        *(uint32_u *)v13 = v10;
                    }
                    memcpy(*(uint64_u *)(v6 + 16), v11, v12);
                    *(uint32_u *)v7 = v10;
                }
                *(uint64_u *)(v6 + 48) = *(uint64_u *)(v9 + 48);
                *(uint128_t *)(v6 + 32) = *(uint128_t *)(v9 + 32);
                v8 = a1->f0x14_32 - 1;
                v5 = (void *)a1->f0x18_64;
            }
            a1->f0x14_32 = v8;
            v18 = v5 + (v8 << 6);
            sub_140a74ce0(v18);
            *(uint32_u *)(v18 + 12) = 0;
            v19 = v18 + 16;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)(v18 + 8) = 0;
            *(uint64_u *)v19 = 0;
        } else {
            v21 = (struct s_145457660_0 *)a1->f0x8_64;
            local_88 = *(uint128_t *)(v6 + 32);
            local_78 = v2;
            if ((uint8_t)sub_145457660(v21, &local_78, &local_88) == 0) {
                sub_140a74cd0(v6);
            }
        }
        v22 = v4 - 1;
        v3 = v3 - 64;
        if (v4 < 1) break;
        v4 = v22;
    }
    return;
}
