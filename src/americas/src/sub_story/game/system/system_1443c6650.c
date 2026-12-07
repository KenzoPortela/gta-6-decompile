#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d380.h"

uint64_t sub_1443c6650(struct s_1443c6650_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    int64_t v5;
    uint64_t v6;

    v1 = a1->f0x36_16;
    v2 = a1->f0x16_16;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x35_8;
        v3 = (a1->f0x14_16 != 0 ? 0 : ((v4 & 1) != 0 ? 0 : (uint32_t)a1->f0x30_8 << 7)) | ((uint32_t)v4 >> 1);
    }
    v5 = v1 - v3;
    if (v1 == v3) {
        v6 = a4;
    } else {
        v6 = sub_1443c66c0(a1, ((uint64_t)(uint8_t)a4 << 2) + 1, 0, v5, a2, a3);
    }
    return v6;
}

uint64_t sub_1443c66c0(struct s_1443c66c0_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v7, v8;
    uint64_t v3;
    struct s_1443c66c0_33 *v4, *v9;
    struct s_1443c66c0_34 *v5;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[40];

    v1 = a6;
    local_4c = a2;
    v2 = v1 >> 8;
    if ((v2 & a1->f0x34_8) == 0) {
        return v2;
    }
    v3 = a5;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_50 = 0xffffffff;
    v5 = (struct s_1443c66c0_34 *)v4->f0x1298_64;
    v4->f0x1208_64 = (uint64_t)a1;
    if (v5 != NULL && (v5->f0x38_8 & 1) == 0) {
        local_50 = v5->f0x3c_32;
    }
    *(uint64_u *)local_48 = v3;
    *(ptr_u *)&local_48[8] = a1;
    *(ptr_u *)&local_48[16] = &local_50;
    *(ptr_u *)&local_48[24] = &a6;
    *(ptr_u *)&local_48[32] = &local_4c;
    v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4408);
    if (v6 == -1) {
        if (a3 < a4) {
            v7 = a3;
            do {
                sub_1443c67c0(local_48, v7);
                v8 = v7 + 1;
                v7 = v8;
            } while ((uint32_t)a4 != v7);
        }
    } else {
        sub_1443c67c0(local_48, v6);
    }
    v4->f0x1208_64 = 0;
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9->f0x1210_32 = 0xffffffff;
    return (uint64_t)v9;
}

void sub_1443c67c0(struct s_1443c67c0_0 *a1, int32_t a2)
{
    uint64_t r8;
    struct s_1443c67c0_33 *v1;
    uint64_t v2, v4, v8, v10;
    struct s_1443c67c0_35 *v3;
    uint32_t v5, v6, v7, v9, v11, v14, v15, v17;
    uint16_t v12;
    int32_t v13;
    uint8_t v16, v18;

    v1 = (struct s_1443c67c0_33 *)a1->f0x8_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + ((uint64_t)*(uint16_u *)(v1->f0x20_64 + ((int64_t)a2 << 1)) << 3));
    }
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4376);
    if (v4 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v3->f0x0_64)   == 0) {
            return;
        }
        r8 = __clobbered_r8;
    }
    v5 = *(uint32_u *)a1->f0x10_64;
    if (v5 != -1) {
        v6 = v5;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + ((uint64_t)*(uint16_u *)(v1->f0x20_64 + ((int64_t)a2 << 1)) << 3)) + 60);
    }
    v7 = v6 & *(uint32_u *)a1->f0x18_64;
    if ((((uint8_t)v7 == 0) | (v7 < 256)) != 0) {
        return;
    }
    v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632);
    if (v8 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))((uint32_t)a2)   == 0) {
            return;
        }
        r8 = __clobbered_r8;
    }
    v9 = *(uint32_u *)a1->f0x20_64;
    if (v9 != 4) {
        v10 = v9;
    } else {
        v11 = (uint32_t)sub_14325a1d0(v3, *(uint64_u *)(v1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 3)), 4);
        *(uint32_u *)a1->f0x20_64 = v11;
        if (v11 == 16) {
            return;
        }
        r8 = __clobbered_r8;
        v10 = v11;
    }
    if (*(uint64_u *)v2 == 0) {
        v12 = v1->f0x36_16;
        v13 = a2 + 1;
        if (v13 >= v12) {
            v14 = v13;
            v15 = v12;
            v16 = 1;
        } else {
            v17 = *(uint32_u *)(v3->f0x0_64 + 3344);
            v18 = v17 != *(uint32_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + ((uint64_t)*(uint16_u *)(v1->f0x20_64 + ((int64_t)v13 << 1)) << 3)) + 3344);
            v14 = v13;
            v15 = v12;
            v16 = v18;
        }
    } else {
        v14 = a2 + 1;
        v15 = v1->f0x36_16;
        v16 = 0;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624) = a2;
    sub_144f4d380(v3, v10, v1, (uint32_t)a2, (v14 == v15) | v16);
    return;
}

uint64_t sub_1443c6950(struct s_1443c6950_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1, v5;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v6;

    v1 = a1->f0x16_16;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x35_8;
        v4 = (a1->f0x14_16 != 0 ? 0 : ((v3 & 1) != 0 ? 0 : (uint32_t)a1->f0x30_8 << 7)) | ((uint32_t)v3 >> 1);
        if (v4 == 0) {
            return v3;
        }
        v2 = v4;
    }
    v5 = a1->f0x36_16;
    v6 = sub_1443c66c0(a1, ((uint64_t)a4 << 2) + 1, v5 - v2, v5, a2, a3);
    return v6;
}
