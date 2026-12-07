#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_14161cef0.h"
#include "americas/src/sub_story/game/control/control_1417f6a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141f75d10(uint32_t a1)
{
    void *v1, *v8, *v11;
    struct s_141f75d10_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v12;
    uint64_t local_40;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_1475df010;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, a1, &g_1461e0658, &local_40)   < 0) {
        return 0;
    }
    v2 = (struct s_141f75d10_32 *)sub_144f97130(40);
    if (v2 == NULL) {
        v3 = 32;
        v4 = 0;
    } else {
        v2->f0x0_64 = 4;
        sub_1407cc710((void *)v2 + 8);
        sub_1407cc710((void *)v2 + 16);
        sub_1407cc710((void *)v2 + 24);
        sub_1407cc710((void *)v2 + 32);
        if ((uint64_t)v2 != 0xfffffffffffffff8) {
            if ((int32_t)sub_1417f6cf0(v1, a1, local_40, &local_38) >= 0) {
                v5 = local_40;
                v2->f0x8_64 = local_38;
                if ((int32_t)sub_1417f6cf0(v1, a1, v5, &local_38) >= 0) {
                    v6 = local_40;
                    v2->f0x10_64 = local_38;
                    if ((int32_t)sub_1417f6cf0(v1, a1, v6, &local_38) >= 0) {
                        v7 = local_40;
                        v2->f0x18_64 = local_38;
                        if ((int32_t)sub_1417f6cf0(v1, a1, v7, &local_38) >= 0) {
                            v2->f0x20_64 = local_38;
                            v4 = (uint64_t)&v2->f0x8_64;
                            v8 = (void *)local_40;
                            VCALL(v8, 2)(v8);
                            return v4;
                        }
                    }
                }
            }
            v9 = v2->f0x0_64;
            if (v9 != 0) {
                v10 = v9 << 3;
                do {
                    sub_140108660(*(uint64_u *)((void *)v2 + v10));
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
            sub_140108890(v2);
            v11 = (void *)local_40;
            VCALL(v11, 2)(v11);
            return 0;
        }
        v3 = (uint64_t)v2 + 40;
        v4 = (uint64_t)&v2->f0x8_64;
    }
    v12 = 0;
    do {
        if ((int32_t)sub_1417f6cf0(v1, a1, local_40, &local_38) < 0) {
            v11 = (void *)local_40;
            VCALL(v11, 2)(v11);
            return 0;
        }
        *(uint64_u *)v12 = local_38;
        v12 = v12 + 8;
    } while (v12 < v3);
    v8 = (void *)local_40;
    VCALL(v8, 2)(v8);
    return v4;
}
