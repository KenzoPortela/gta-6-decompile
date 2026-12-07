#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a30.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t class_1463985b0::vf12(struct s_141ae4eb0_1 *a2, uint64_t a3, struct s_140005030_32 *a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v12, v17, v21, v22, v24;
    void *v2, *v13, *v14, *v31;
    uint8_t v3, v29;
    struct s_141ae4eb0_32 *v4;
    v256_t v6, v15;
    struct s_141ae4eb0_33 *v16;
    uint64_t v18, v20, v25, v26, v27, v28, v32, v33;
    struct s_141ae4eb0_34 *v19;
    int32_t v23;
    struct s_142f2c740_2 *v30;
    uint32_t local_7d4;
    uint32_t local_7d0;
    uint8_t local_7cc[12];
    uint8_t local_7bc[52];
    uint8_t local_788[632];
    uint8_t local_508[1202];

    v1 = a4->f0x0_32;
    v2 = (void *)a7;
    v3 = a10;
    *(uint64_u *)&local_7cc[4] = a3;
    v4 = (struct s_141ae4eb0_32 *)sub_144e929d0(v1);
    v5 = v4->f0x1dc_32 - 7;
    sub_145285ab0(((struct s_145285ab0_0 *)(local_788)));
    *(uint16_u *)&local_508[1200] = 16;
    *(uint8_t *)&local_508[1045] = v3;
    *(uint32_u *)&local_508[944] = a4->f0x0_32;
    *(uint64_u *)&local_508[948] = 0x50000001a;
    *(uint16_u *)&local_508[964] = 9;
    v6 = *(v256_u *)v2;
    *(v256_u *)&local_508[1008] = *(v256_u *)(((char *)(v2)) + 32);
    *(v256_u *)&local_508[976] = v6;
    *(uint8_t *)&local_508[1041] = 1;
    *(uint8_t *)&local_508[1047] = 1;
    *(uint8_t *)local_788 = v5 < 0xfffffffe;
    v7 = this->f0x8_32;
    *(uint8_t *)&local_788[624] = ((v7 - 10) & 0xfffffffd) == 0;
    *(uint8_t *)&local_788[631] = 1;
    *(uint8_t *)&local_508[1120] = 27;
    *(uint32_u *)&local_508[88] = a4->f0x4_32;
    *(uint8_t *)&local_508[1093] = 1;
    if (v7 != 13) {
        if (v7 != 12) {
            *(uint16_u *)&local_788[154] = 257;
        }
    } else {
        *(uint8_t *)&local_508[1110] = 1;
        *(uint32_u *)&local_508[1112] = 0x437a0000;
        *(uint8_t *)&local_788[627] = 0;
        *(uint8_t *)&local_788[624] = 0;
        *(uint16_u *)&local_788[154] = 257;
    }
    v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1412b9de0)(((char *)((void *)a2)) + 0x2918, local_788, 26);
    if (v8 == -1) {
        v9 = 0xffffffff;
    } else {
        v10 = a2->f0x23b4_32;
        v11 = a9;
        v12 = a8;
        a2->f0x23b4_32 = v10 + 1;
        v13 = ((char *)((void *)a2)) + ((uint64_t)v10 << 4);
        v14 = ((char *)(v13)) + 9144;
        sub_141ae3a30(((struct s_140268300_33 *)(v14)));
        v15 = *(v256_t *)&g_146169380;
        v16 = ((struct s_14034f950_33 *)(*(ptr_u *)&local_7cc[4]));
        *(uint32_u *)v14 = v12;
        *(uint32_u *)(((char *)(v13)) + 9148) = v11;
        *(uint32_u *)(((char *)(v13)) + 9152) = v8;
        local_7d4 = 0xffffffff;
        *(v256_u *)local_7bc = v15;
        *(uint64_u *)&local_7bc[32] = 0xff0000ff0000ff00;
        *(uint64_u *)&local_7bc[40] = 0xff0000ff0000;
        *(uint32_u *)&local_7bc[48] = 0;
        sub_14034fa30(((struct s_14034fa30_0 *)(v16->f0x20_64)), local_7cc);
        v17 = a2->f0x2a78_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v21 = v19->f0x30_32;
                v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                v20 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
            }
        } else {
            v20 = 0;
        }
        v23 = (uint32_t)sub_142f2c6c0(((struct s_140052c00_37 *)(local_7bc)), &local_7d4, *(uint32_u *)local_7cc, ((struct s_1401506a0_32 *)(v4)), a5, v20);
        if (v23 < 1) {
            v9 = v8;
        } else {
            v24 = local_7d4;
            v25 = (uint64_t)local_7bc;
            v26 = (uint32_t)v23;
            for (;;) {
                v27 = v24 != (uint32_t)*(int8_t *)v25;
                v28 = ((fn_t)*(uint64_u *)((uint64_t)this->vt + (v27 << 3) + 64))(this, v27);
                v29 = a6;
                v30 = ((struct s_14034f950_33 *)(*(ptr_u *)&local_7cc[4]));
                v31 = (void *)a7;
                local_7d0 = 0x1ffff;
                if ((uint32_t)this->sub_142f2c740(((struct s_142f2c740_1 *)(a2)), v30, v31, (uint32_t)v28, v10, v25, v29, ((uint64_t)(&local_7d0)), v8, 0) == -1) break;
                if (v26 == 1) {
                    v9 = v8;
                    goto L_b15;
                }
                v25 = v25 + 3;
                v26 = v26 - 1;
            }
            v9 = 0xffffffff;
        }
    }
L_b15:
    *(uint64_u *)&local_508[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_508)));
    *(uint64_u *)&local_788[344] = 16;
    *(uint32_u *)&local_788[324] = 0;
    v32 = *(uint64_u *)&local_788[328];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_788[320] = 0;
    *(uint64_u *)&local_788[328] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_788[304])));
    *(uint32_u *)&local_788[204] = 0;
    v33 = *(uint64_u *)&local_788[208];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    return v9;
}
