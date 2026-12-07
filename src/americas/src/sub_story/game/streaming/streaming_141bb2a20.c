#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_141bb2a20(uint64_t a1, struct s_141bb2a20_1 *a2, struct s_141bb2a20_2 *a3)
{
    uint16_t v1, v4;
    void *v2, *v3, *v7, *v10;
    uint64_t v5, v6, v8, v9, v11;

    v1 = a2->f0x8_16;
    v2 = (void *)a3->f0x0_64;
    if (a3->f0xa_16 >= v1) {
        v3 = v2;
    } else {
        v4 = a3->f0x8_16;
        v5 = (uint32_t)v1 << 5;
        v3 = (void *)sub_144d9c140(8, v5);
        v6 = (uint32_t)v4 << 5;
        memcpy(v3, v2, v6);
        if (v4 != v1) {
            v7 = v3 + v6;
            v8 = v5 - v6;
            do {
                if (v7 != NULL) {
                    *(uint128_u *)(v7 + 16) = 0;
                }
                v7 = v7 + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a3->f0xa_16 = v1;
        a3->f0x0_64 = (uint64_t)v3;
    }
    a3->f0x8_16 = v1;
    if (v1 != 0) {
        v9 = (uint32_t)v1 << 5;
        v10 = v3 + 16;
        v11 = 0;
        do {
            *(uint128_u *)(v10 + v11) = 0;
            v11 = v11 + 32;
        } while (v9 != v11);
    }
    sub_141bb2b50(32, a2->f0x0_64, a2->f0x8_16, 0, 0, v3 + 16, 32, v3 + 24, 32, v3, 32, 16);
    return a2->f0x8_16;
}

int32_t sub_141bb2b50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v24, v29, v30,
        v31, v36, v37, v42;
    uint32_t v15, v20;
    void *v19, *v21, *v22, *v23, *v25, *v26, *v32, *v33, *v38, *v39;
    struct s_141bb2b50_33 *v27;
    bool v28, v35, v41;
    struct s_141bb2b50_34 *v34;
    struct s_141bb2b50_32 *v40;
    uint8_t local_2a8[128];
    uint8_t local_228[448];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_68[32] = a4;
    v1 = ((a3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_228[440] = (void *)local_2a8 - v1;
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = sub_1419ecd00();
    v2 = a3 / 5;
    v3 = v2 < 5 ? v2 : 5;
    v4 = v3 + (v3 == 0);
    v5 = a3 / v4;
    v6 = v4 * 112;
    *(uint64_u *)&local_68[24] = a3;
    *(uint64_u *)&local_68[16] = a2;
    *(uint64_u *)&local_228[432] = v6 - 112;
    v7 = v5 << 3;
    v8 = a3 - (v4 - 1) * v5;
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(uint64_u *)&local_228[432];
        v12 = *(uint64_u *)&local_228[440];
        v13 = (uint64_t)local_228 + v9;
        v14 = v13 - 128;
        *(uint64_u *)(v13 - 96) = a2;
        *(uint64_u *)(v13 - 88) = v11 == v9 ? v8 : v5;
        *(ptr_u *)(v13 - 80) = local_68;
        *(uint64_u *)(v13 - 72) = v10;
        *(uint64_u *)(v13 - 64) = v12;
        *(ptr_u *)v14 = (void *)sub_1428c9cd0;
        *(uint32_u *)(v13 - 120) = 0;
        *(uint16_u *)(v13 - 116) = 4096;
        v15 = atomic_add32((uint64_t)local_68, 1);
        sub_1450f6bb0(v14);
        v9 = v9 + 112;
        a2 = a2 + v7;
        v10 = v10 + v5;
    } while (v6 != v9);
    v16 = *(uint64_u *)&local_68[24];
    v17 = a9;
    v18 = a7;
    v19 = *(ptr_u *)&local_228[440];
    if (*(uint32_u *)local_68 != 0) {
        v20 = atomic_add32((uint64_t)local_68, 0x80000000);
        if (v20 != 0) {
            sub_1401784d0(*(uint64_u *)&local_68[8]);
        }
        *(uint32_u *)local_68 = 0;
    }
    sub_1428c9a20(*(uint64_u *)&local_68[16], v19, v16);
    v21 = (void *)a10;
    v22 = (void *)a8;
    v23 = (void *)a6;
    if (v16 == 0) {
        return CloseHandle(*(uint64_u *)&local_68[8]);
    }
    if (v23 == NULL) {
        v24 = 0;
        v25 = *(ptr_u *)&local_68[32];
        for (;;) {
            v26 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v24 << 3));
            if (v26 == NULL) goto continue_b31;
            v27 = (struct s_141bb2b50_33 *)sub_140e4e9d0(v26);
            v28 = v27 == NULL;
            if (!v28) {
                memcpy(v21, (void *)v27 + 56, a12);
            }
            v29 = a8;
            if (*(uint64_u *)&local_68[32] != 0) {
                *(uint64_u *)v25 = -(int32_t)v28 | (uint64_t)v27;
            }
            v17 = a9;
            if (v29 == 0) goto continue_b31;
            if (v28) {
                v30 = 0;
            } else {
                v30 = v27->f0x10_64;
            }
            *(uint64_u *)v22 = v30;
        continue_b31:
            v24 = v24 + 1;
            if (v16 == v24) {
                return CloseHandle(*(uint64_u *)&local_68[8]);
            }
            v21 = v21 + a11;
            v25 = v25 + a5;
            v22 = v22 + v17;
        }
    }
    if (v22 == NULL) {
        v31 = 0;
        v32 = *(ptr_u *)&local_68[32];
        for (;;) {
            v33 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v31 << 3));
            if (v33 == NULL) goto continue_b42;
            v34 = (struct s_141bb2b50_34 *)sub_140e4e9d0(v33);
            v35 = v34 == NULL;
            if (!v35) {
                memcpy(v21, (void *)v34 + 56, a12);
            }
            if (*(uint64_u *)&local_68[32] != 0) {
                *(uint64_u *)v32 = -(int32_t)v35 | (uint64_t)v34;
            }
            if (v35) {
                v36 = 0;
            } else {
                v36 = v34->f0x8_64;
            }
            v16 = *(uint64_u *)&local_68[24];
            *(uint64_u *)v23 = v36;
        continue_b42:
            v31 = v31 + 1;
            if (v16 == v31) {
                return CloseHandle(*(uint64_u *)&local_68[8]);
            }
            v23 = v23 + v18;
            v21 = v21 + a11;
            v32 = v32 + a5;
        }
    }
    v37 = 0;
    v38 = *(ptr_u *)&local_68[32];
    do {
        v39 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v37 << 3));
        if (v39 == NULL) goto continue_b19;
        v40 = (struct s_141bb2b50_32 *)sub_140e4e9d0(v39);
        v41 = v40 == NULL;
        if (!v41) {
            memcpy(v21, (void *)v40 + 56, a12);
        }
        if (*(uint64_u *)&local_68[32] != 0) {
            *(uint64_u *)v38 = -(int32_t)v41 | (uint64_t)v40;
        }
        if (v41) {
            *(uint64_u *)v23 = 0;
            v42 = 0;
        } else {
            *(uint64_u *)v23 = v40->f0x8_64;
            v42 = v40->f0x10_64;
        }
        v18 = a7;
        v16 = *(uint64_u *)&local_68[24];
        *(uint64_u *)v22 = v42;
    continue_b19:
        v37 = v37 + 1;
        v23 = v23 + v18;
        v22 = v22 + v17;
        v21 = v21 + a11;
        v38 = v38 + a5;
    } while (v16 != v37);
    return CloseHandle(*(uint64_u *)&local_68[8]);
}
