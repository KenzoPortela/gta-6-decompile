#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_14442ff60.h"
#include "americas/src/sub_story/game/physics/physics_144430010.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_145598b00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140340b60(struct s_140340b60_0 *a1)
{
    void *v1, *v4, *v16, *v20, *v36;
    struct s_140340b60_32 *v2;
    struct s_140340b60_33 *v3;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v14, v15, v21, v24, v27, v31, v33;
    bool v11, v28, v34;
    uint64_t v13, v25, v26, v30, v32, v35, v37;
    struct s_140340b60_35 *v17;
    struct s_140340b60_36 *v18;
    struct s_140340b60_37 *v19;
    struct s_140340b60_39 *v22;
    struct s_140340b60_40 *v23, *v29;
    uint32_t local_40e8;
    uint8_t local_40e4[12];
    uint8_t local_40d8[40];
    uint8_t local_40a8[40];
    uint8_t local_4080[16384];
    uint8_t local_80[40];

    __chkstk();
    v1 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[24] = 0;
    *(ptr_u *)&local_80[8] = local_4080;
    *(ptr_u *)&local_80[16] = local_80;
    *(ptr_u *)local_80 = local_4080;
    v2 = (struct s_140340b60_32 *)a1->f0x88_64;
    v3 = (struct s_140340b60_33 *)a1->f0xa0_64;
    *(uint32_u *)local_40e4 = 0;
    v4 = v1 + 0x14180;
    *(ptr_u *)&local_40e4[4] = v1;
    for (;;) {
    break_b1:
        if (v2->f0x4_32 == v2->f0x8_32) {
            if (a1->f0x9c_32 == 0) break;
            if ((uint8_t)sub_144daa230(local_40e4, 2, 10) == 0) break;
        } else {
            v5 = v2->f0x0_32;
            v6 = v5 - 1;
            do {
                v7 = v2->f0x4_32;
                v8 = v7 + 1;
                v9 = *(uint32_u *)(v2->f0x10_64 + ((uint64_t)(v7 & v6) << 2));
                if (v9 != v8) continue;
                v10 = atomic_cas32((uint64_t)&v2->f0x4_32, v7, v8);
                v11 = v7 == v10;
                v12 = v11 ? (uint64_t)v7 : (uint64_t)v10;
                if (!v11) continue;
                v13 = (uint64_t)(v12 & v6) << 2;
                v14 = *(uint32_u *)(v2->f0x18_64 + v13);
                *(uint32_u *)(v2->f0x10_64 + v13) = v7 + v5;
                *(uint32_u *)local_40e4 = 0;
                v15 = v14 >> 16;
                v16 = *(ptr_u *)(*(uint64_u *)&local_40e4[4] + 40);
                v17 = *(ptr_u *)(v16 + ((((uint16_t)(v14 >> 16) >= (uint16_t)v14 ? v14 : v15) & 0xffff) << 4));
                v18 = *(ptr_u *)(v16 + ((((uint16_t)(v14 >> 16) > (uint16_t)v14 ? v15 : v14) & 0xffff) << 4));
                v19 = (struct s_140340b60_37 *)sub_14442ff60(v4, v17->f0x10_32, v18->f0x10_32);
                if (v19 == NULL) break;
                *(uint128_t *)local_40a8 = 0;
                *(uint16_u *)&local_40a8[16] = 0;
                *(uint128_u *)&local_40a8[24] = 0;
                *(v256_u *)local_40d8 = v256(0, 0, 0, 0);
                *(uint16_u *)&local_40d8[32] = 0xffff;
                *(uint8_t *)&local_40d8[34] = 0;
                sub_144e089a0(&local_40e8);
                if ((uint8_t)sub_144437270(local_40a8, v17, v18, local_4080, local_40d8, &local_40e8, v19, a1) == 0) {
                    v19->f0x68_8 = v19->f0x68_8 & 0xfb;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)&local_40a8[32] + 34) != 0 || *(uint16_u *)*(uint64_u *)&local_40a8[24] != 0xffff) {
                        v20 = (void *)v19 + 8;
                        v19->f0x28_64 = *(uint64_u *)&local_40d8[32];
                        *(v256_u *)v20 = *(v256_u *)local_40d8;
                        v21 = local_40e8;
                        *(v256_u *)local_40d8 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_40d8[32] = 0xffff;
                        *(uint8_t *)&local_40d8[34] = 0;
                        v19->f0x48_32 = v21;
                        *(ptr_u *)&local_40a8[32] = v20;
                        *(ptr_u *)&local_40a8[24] = (void *)v19 + 72;
                        local_40e8 = 0xffffffff;
                        v22 = (struct s_140340b60_39 *)sub_144439450(local_40a8, v19, v17, v18, a1, 1);
                        v19->f0x68_8 = v19->f0x68_8 | 4;
                        goto L_b20;
                    }
                    v19->f0x68_8 = v19->f0x68_8 | 4;
                }
                v23 = (struct s_140340b60_40 *)a1->f0xa8_64;
                v24 = v23->f0x0_32;
                v25 = v23->f0x4_32;
                for (;;) {
                    if ((uint32_t)v25 == v24) {
                        v26 = v24;
                        break;
                    }
                    v27 = atomic_cas32((uint64_t)&v23->f0x4_32, (uint32_t)v25, (uint32_t)(v25 + 1));
                    v28 = (uint32_t)v25 == v27;
                    v26 = v28 ? v25 : (uint64_t)v27;
                    if ((uint32_t)v25 == v27) break;
                    v25 = v26;
                }
                v29 = (struct s_140340b60_40 *)a1->f0xa8_64;
                v30 = ((uint64_t)(uint32_t)v26 << 5) + v23->f0x8_64;
                if (v30 != ((uint64_t)v29->f0x0_32 << 5) + v29->f0x8_64) {
                    *(ptr_u *)v30 = v17;
                    *(ptr_u *)(v30 + 8) = v18;
                    *(ptr_u *)(v30 + 16) = v19;
                    *(uint8_t *)(v30 + 24) = 1;
                }
                v22 = NULL;
            L_b20:
                v31 = v3->f0x0_32;
                v32 = v3->f0x4_32;
                for (;;) {
                    if ((uint32_t)v32 == v31) break;
                    v33 = atomic_cas32((uint64_t)&v3->f0x4_32, (uint32_t)v32, (uint32_t)(v32 + 1));
                    v34 = (uint32_t)v32 == v33;
                    v35 = v34 ? v32 : (uint64_t)v33;
                    if ((uint32_t)v32 == v33) {
                        if ((uint32_t)v35 == v31) break;
                        v36 = (void *)v3->f0x8_64;
                        sub_145598b00(v19);
                        *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = v19;
                        goto break_b1;
                    }
                    v32 = v35;
                }
                if (v22 != NULL) {
                    *(uint128_u *)v22 = 0;
                    v22->f0x10_64 = 0;
                }
                sub_144430010(v4, v19);
                break;
            } while (v8 <= v9);
        }
    }
    if (*(uint8_t *)&local_80[24] == 1) {
        v37 = *(uint64_u *)&local_80[8];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    return;
}
