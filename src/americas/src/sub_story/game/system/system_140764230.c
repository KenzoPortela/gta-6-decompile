#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_140764230(struct s_140764230_0 *a1)
{
    struct s_140764260_0 *v1;

    v1 = (struct s_140764260_0 *)sub_1450ab0f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140764260(v1);
}

int8_t sub_140764260(struct s_140764260_0 *a1)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2, v8, v9, v11, v12;
    bool v5;
    struct s_140764260_32 *v6;
    struct s_140764260_33 *v10;
    void *v13;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_144e71070(v2);
    v4 = sub_144ecebe0(v2);
    v5 = (uint8_t)v3 != 0;
    if (!v5 && (uint8_t)v4 != 0) {
        return 0;
    }
    v6 = (struct s_140764260_32 *)a1->f0x18_64;
    if (v6 != NULL) {
        v7 = VCALL(v6, 1)(v6);
        if ((uint8_t)sub_140b7cb70((uint32_t)v7) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(*(uint32_u *)v1) != 0) {
            return 0;
        }
        if (!v5) {
            if ((uint8_t)sub_140637cf0(v6->f0x10_64) == 0 || a1->f0x38_8 != 0) {
                return 0;
            }
        }
    }
    v8 = a1->f0x90_32;
    if (v8 == 0x1ffff) {
        v9 = a1->f0x70_32 & a1->f0x6c_32;
        return v9 == -1;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = v8 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) == 0) {
        if ((v12 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_144edc1d0(*(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156)) != 0) {
                    return 0;
                }
            }
        }
    }
    v9 = a1->f0x70_32 & a1->f0x6c_32;
    return v9 == -1;
}
