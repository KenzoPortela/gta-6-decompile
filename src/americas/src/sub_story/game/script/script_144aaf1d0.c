#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaf1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f23c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int8_t sub_144aaf1d0(struct s_144aaf1d0_0 *a1, void *a2)
{
    uint64_t v1, v2, v7, v12, v17, v19, v21, v23, v24;
    struct s_144aaf1d0_32 *v3;
    struct s_144aaf1d0_33 *v4;
    struct s_144aaf1d0_34 *v5;
    uint32_t v6, v10, v14, v20, v22;
    bool v8;
    void *v9, *v11, *v13, *v15, *v16;
    struct s_144aaf1d0_35 *v18;
    uint8_t local_228[48];
    uint8_t local_1f8[32];
    uint8_t local_1d8[372];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1f8 = v1;
    *(uint64_u *)&local_1f8[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aaf1d0_32 *)sub_14133bbd0(local_1f8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aaf1d0_33 *)sub_144eaa5c0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144aaf1d0_34 *)v4->f0x1f08_64;
    if (v5 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_1f8[16] = v5->f0x38_64;
    *(uint128_t *)local_1f8 = *(uint128_u *)((void *)v5 + 40);
    *(uint64_u *)&local_1f8[24] = 40;
    v6 = v5->f0x44_32;
    v7 = (uint64_t)v6 << 3;
    v8 = v6 == 0;
    if (!v8) {
        v9 = (void *)v5 + 72;
        if (v6 >= 41) {
            *(uint32_u *)&local_1f8[24] = v6;
        }
        memcpy(local_1d8, v9, v7);
        *(uint32_u *)&local_1f8[28] = v6;
    }
    *(uint128_t *)&local_1d8[320] = 0;
    v10 = v5->f0x18c_32;
    if (v10 == 0) {
        *(uint64_u *)&local_228[40] = 0;
    } else {
        v11 = (void *)v5->f0x190_64;
        v12 = (uint64_t)v10 << 3;
        v13 = (void *)sub_144d9c140(8, v12);
        *(ptr_u *)&local_1d8[328] = v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_1d8[320] = v10;
        *(ptr_u *)&local_228[40] = v13;
        memcpy(v13, v11, v12);
        *(uint32_u *)&local_1d8[324] = v10;
    }
    *(uint16_u *)&local_1d8[344] = v5->f0x1a0_16;
    *(uint64_u *)&local_1d8[336] = v5->f0x198_64;
    *(uint32_u *)&local_1d8[348] = v5->f0x1a4_32;
    *(uint128_t *)&local_1d8[352] = 0;
    v14 = v5->f0x1ac_32;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        v16 = (void *)v5->f0x1b0_64;
        v17 = (uint64_t)v14 << 5;
        v15 = (void *)sub_144d9c140(16, v17);
        *(ptr_u *)&local_1d8[360] = v15;
        if (v15 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_1d8[352] = v14;
        memcpy(v15, v16, v17);
    }
    *(uint32_u *)&local_1d8[368] = v5->f0x1b8_32;
    v18 = *(ptr_u *)a2;
    if (v18 == NULL || v18->f0xc_32 < v6) {
        sub_1414a2360(a2, sub_140aeb590(v6, v6, &g_14abc4288));
        v18 = *(ptr_u *)a2;
        if (v18 == NULL) {
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            v19 = *(uint64_u *)&local_228[40];
            if (v19 == 0) {
                return 0;
            }
            sub_144d9c130(v19);
            return 0;
        }
    } else {
        v18->f0x8_32 = v6;
        *(ptr_u *)a2 = v18;
    }
    if (!v8) {
        v20 = v18->f0x10_32;
        v21 = 0;
        v22 = 0;
        do {
            v23 = v21 + 8;
            *(uint32_u *)((void *)v18 + v22 + 40) = *(uint32_u *)(*(uint64_u *)(local_228 + v21 + 80) + 32);
            v21 = v23;
            v22 = v22 + v20;
        } while (v7 != v21);
    }
    v24 = *(uint64_u *)&local_228[40];
    *(uint32_u *)&local_1d8[356] = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
        v24 = *(uint64_u *)&local_1d8[328];
    }
    *(uint32_u *)&local_1d8[352] = 0;
    *(uint64_u *)&local_1d8[360] = 0;
    *(uint32_u *)&local_1d8[324] = 0;
    if (v24 == 0) {
    } else {
        sub_144d9c130(v24);
    }
    return 1;
}
