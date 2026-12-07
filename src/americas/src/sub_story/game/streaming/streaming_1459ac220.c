#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/system/system_141a0d9a0.h"

void *sub_1459ac220(struct s_1459ac220_0 *a1)
{
    struct s_1459ac220_32 *v1;
    struct s_1459ac220_33 *v2;
    struct s_1459ac220_34 *v3;
    uint32_t v4, v6, v7;
    struct s_1459ac220_35 *v5;
    uint64_t v8, v9, v10;
    uint8_t local_28[16];

    if (sub_140a54d90() != 0) {
        v1 = (struct s_1459ac220_32 *)sub_140a54d90();
        *(uint128_t *)local_28 = *(uint128_u *)a1;
        v2 = (struct s_1459ac220_33 *)sub_141a0d9a0(v1->f0x20_64, local_28);
        if (v2 != NULL) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 6) {
                v3 = (struct s_1459ac220_34 *)v2->f0x60_64;
                if (v3 == NULL) {
                    return NULL;
                }
                v4 = v3->f0xe4_32;
                if (v4 == 0x1ffff) {
                    return NULL;
                }
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    return NULL;
                }
                return (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    }
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    *(uint64_u *)local_28 = v8;
    *(uint64_u *)&local_28[8] = v9;
    if (v8 == 0) {
        return NULL;
    }
    v10 = sub_14133bbd0(local_28);
    return (void *)v10;
}
