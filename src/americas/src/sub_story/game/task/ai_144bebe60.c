#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bebe60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/task/ai_145502460.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144bebe60(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v5, v9, v13, v19, v23, v24, v25, v26, v34, v37, v38, v40;
    uint64_t v2, v3, v4, v10, v20, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v44;
    struct s_144bebe60_32 *v6;
    struct s_144bebe60_34 *v7;
    void *v8, *v14, *v15, *v18, *v41, *v43;
    struct s_144bebe60_35 *v11;
    struct s_144bebe60_36 *v12;
    struct s_144bebe60_37 *v16;
    uint16_t v17;
    struct s_144fb8980_0 *v21;
    struct s_144bebe60_38 *v22;
    struct s_144bebe60_40 *v42;
    struct s_1453c7f30_0 *v45;
    uint8_t local_10b8[44];
    uint8_t local_108c[52];
    uint8_t local_1058[24];
    uint8_t local_1040[4096];

    __chkstk();
    v1 = *(uint32_u *)&g_14a9ec5a4;
    *(uint64_u *)&local_108c[4] = a3;
    *(uint32_u *)&local_10b8[40] = a2;
    *(uint64_u *)&local_108c[12] = a1;
    *(uint64_u *)&local_1058[16] = 1024;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14a9ec5a8;
        *(uint64_u *)&local_108c[20] = v3 + ((uint64_t)v1 << 3);
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)v3;
            *(uint64_u *)&local_108c[28] = v3;
            if (*(uint32_u *)(v6->f0x18_64 + 112) != *(uint32_u *)&local_10b8[40]) goto continue_b22;
            v7 = (struct s_144bebe60_34 *)v6->f0x10_64;
            *(uint128_t *)local_1058 = *(uint128_t *)*(uint64_u *)&local_108c[12];
            v8 = (void *)v7->f0x10_64;
            if (v8 == NULL) goto continue_b22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, local_1058)   == 0) goto continue_b22;
            v9 = v6->f0x24_32;
            if (v9 == 0) goto continue_b22;
            v10 = v6->f0x28_64;
            *(uint64_u *)&local_108c[36] = v10 + ((uint64_t)v9 << 3);
            do {
                v11 = *(ptr_u *)v10;
                *(uint64_u *)&local_108c[44] = v10;
                v12 = (struct s_144bebe60_36 *)v11->f0x70_64;
                if (v12 == NULL) goto continue_b21;
                v13 = v12->f0xc_32;
                if (v13 == 0) goto continue_b21;
                v14 = (void *)v12->f0x10_64;
                v15 = v14 + (uint64_t)v13 * 24;
                do {
                    v16 = *(ptr_u *)(v14 + 16);
                    if (v16 == NULL) goto continue_b20;
                    v17 = v16->f0x18_16;
                    if (v17 == 0) goto continue_b20;
                    v18 = (void *)v16->f0x10_64;
                    v19 = 0;
                    do {
                        v20 = sub_1406dfe00(v18, v17, v19);
                        v21 = (struct s_144fb8980_0 *)sub_1450f80c0((uint32_t)v20);
                        if (v21 == NULL) goto continue_b17;
                        v22 = (struct s_144bebe60_38 *)sub_144fb8980(v21, 0xffffffff, 0);
                        if (*(uint8_t *)(sub_144db6300(v22->f0x20_64, v22->f0x28_64) + 61) != 1) goto continue_b17;
                        if ((uint32_t)v4 == 1024) {
                            v4 = 1024;
                        } else {
                            v23 = v4 + 1;
                            *(uint32_u *)&local_1058[20] = v23;
                            *(uint32_u *)(local_10b8 + ((uint64_t)(uint32_t)v4 << 2) + 120) = v20;
                            v4 = v23;
                            v5 = v23;
                        }
                    continue_b17:
                        v24 = v19 + 1;
                        v19 = v24;
                    } while (v17 != v19);
                continue_b20:
                    v14 = v14 + 24;
                } while (v14 != v15);
            continue_b21:
                v10 = *(uint64_u *)&local_108c[44] + 8;
            } while (v10 != *(uint64_u *)&local_108c[36]);
        continue_b22:
            v3 = *(uint64_u *)&local_108c[28] + 8;
        } while (v3 != *(uint64_u *)&local_108c[20]);
        v2 = v5;
    }
    sub_145502460(local_1040, local_10b8 + (v2 << 2) + 120, v2);
    v25 = *(uint32_u *)&local_1058[20];
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = (uint64_t)v25 << 2;
        v28 = (uint64_t)local_10b8 + v27;
        v29 = v28 + 112;
        v30 = v28 + 120;
        v31 = v27 - 4;
        v32 = 0;
        for (;;) {
            if (v31 == v32) {
                v26 = v25;
                break;
            }
            v33 = (uint64_t)local_10b8 + v32;
            v34 = *(uint32_u *)(v33 + 120);
            v35 = v32 + 4;
            if (v34 == *(uint32_u *)(v33 + 124)) {
                v36 = (uint64_t)&local_1058[20] + v32 + 4;
                if (v36 == v29) {
                    v26 = v25;
                } else {
                    v37 = v34;
                    do {
                        v38 = *(uint32_u *)(local_10b8 + v35 + 124);
                        if (v37 != v38) {
                            v36 = v36 + 4;
                            *(uint32_u *)v36 = v38;
                        }
                        v35 = v35 + 4;
                        v37 = v38;
                    } while (v31 != v35);
                    v29 = v36;
                    v26 = *(uint32_u *)&local_1058[20];
                }
                v39 = v29 + 4;
                if (v39 == v30) break;
                memmove(v39, v30, local_1040 + ((uint64_t)v26 << 2) - v30);
                v40 = *(uint32_u *)&local_1058[20] - (uint32_t)((v30 - v39) >> 2);
                *(uint32_u *)&local_1058[20] = v40;
                v26 = v40;
                break;
            }
            v32 = v35;
        }
    }
    v41 = *(ptr_u *)&local_108c[4];
    v42 = *(ptr_u *)v41;
    if (v42 != NULL) {
        if (v42->f0xc_32 >= v26) {
            v42->f0x8_32 = v26;
            goto L_b40;
        }
    }
    sub_1414a2360(v41, sub_140aeb590(v26, v26, &g_14abc4288));
L_b40:
    v43 = *(ptr_u *)&local_108c[4];
    if ((int32_t)v26 >= 1) {
        v44 = 0;
        do {
            v45 = *(ptr_u *)v43;
            *(uint32_u *)local_108c = *(uint32_u *)(local_10b8 + (v44 << 2) + 120);
            sub_1453c7f30(v45, (uint32_t)v44, local_108c);
            v44 = v44 + 1;
        } while (v26 != v44);
    }
    return;
}
