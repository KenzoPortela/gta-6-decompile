#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_144e7e620.h"

uint64_t sub_1443c5d50(struct s_1443c5d50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    int64_t v5;
    uint64_t v6;
    struct s_1443c5d50_33 *v7;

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
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7->f0x1208_64 = (uint64_t)a1;
        v6 = sub_1443c5df0(a1, (uint32_t)(uint8_t)a4 << 2, 0, v5, a2, a3);
        v7->f0x1208_64 = 0;
        v7->f0x1210_32 = 0xffffffff;
    }
    return v6;
}

uint64_t sub_1443c5df0(struct s_1443c5df0_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v8, v9, v10, v13, v17, v18, v19;
    uint64_t v3, v4, v12, v15, v16;
    struct s_144e7e620_16 *v5;
    struct s_1443c5df0_34 *v6;
    struct s_1443c5df0_35 *v7;
    uint8_t v11;
    struct s_14325a1d0_1 *v14;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[56];

    v1 = a6;
    local_7c = a2;
    v2 = v1 >> 8;
    if ((v2 & a1->f0x34_8) == 0) {
        return v2;
    }
    v3 = a1->f0x18_64;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4608);
    }
    local_70 = v4;
    if (v4 == 0) {
        local_74 = 1;
    } else {
        v5 = (struct s_144e7e620_16 *)((fn_t)v4)(v3);
        local_74 = (uint32_t)(uint64_t)v5;
        if ((uint32_t)(uint64_t)v5 == 0) {
            return (uint64_t)v5;
        }
        if ((uint32_t)(uint64_t)v5 == 2) {
            local_70 = 0;
        }
    }
    local_78 = 0xffffffff;
    v6 = (struct s_1443c5df0_34 *)a5;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    if (v7 == NULL) {
        if (a1->f0x36_16 != 1) goto L_1443c5f9b;
        v7 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)*(uint16_u *)a1->f0x20_64 << 3));
        v6 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)*(uint16_u *)a1->f0x20_64 << 3));
        v8 = v6->f0x3c_32;
    } else if ((v7->f0x38_8 & 1) != 0) {
        if (a1->f0x36_16 != 1) goto L_1443c5f9b;
        v6 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)*(uint16_u *)a1->f0x20_64 << 3));
        v8 = v6->f0x3c_32;
    } else {
        v9 = v7->f0x3c_32;
        local_78 = v9;
        if (a1->f0x36_16 != 1) goto L_1443c5f9b;
        if (v9 != -1) {
            v8 = v9;
        } else {
            v6 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)*(uint16_u *)a1->f0x20_64 << 3));
            v8 = v6->f0x3c_32;
        }
    }
    v10 = v8 & v1;
    v11 = v10 < 256;
    if ((((uint8_t)v10 == 0) | v11) != 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | v11;
    }
    v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632);
    if (v12 != 0) {
        v5 = (struct s_144e7e620_16 *)((fn_t)v12)(0);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return (uint64_t)v5;
        }
    }
    if (a2 != 4) {
        v13 = a2;
    } else {
        *(uint32_u *)local_68 = 0;
        v14 = *(ptr_u *)a1->f0x8_64;
        v15 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4392);
        if (v15 == 0) {
            v16 = 4;
        } else {
            v5 = (struct s_144e7e620_16 *)((fn_t)v15)(v7, a1, v14, local_68, &local_7c);
            if (*(uint32_u *)local_68 == -1) {
                return (uint64_t)v5;
            }
            v16 = local_7c;
        }
        v5 = (struct s_144e7e620_16 *)sub_14325a1d0(v7, v14, v16);
        local_7c = (uint32_t)(uint64_t)v5;
        if ((uint32_t)(uint64_t)v5 == 16) {
            return (uint64_t)v5;
        }
        v13 = (uint32_t)(uint64_t)v5;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624) = 0;
    v5 = (struct s_144e7e620_16 *)sub_144e7e620(v7, v13, a1, 0);
    return (uint64_t)v5;
L_1443c5f9b:
    *(ptr_u *)local_68 = a1;
    *(ptr_u *)&local_68[8] = &local_70;
    *(ptr_u *)&local_68[16] = &local_74;
    *(ptr_u *)&local_68[24] = v6;
    *(ptr_u *)&local_68[32] = &local_78;
    *(ptr_u *)&local_68[40] = &a6;
    *(ptr_u *)&local_68[48] = &local_7c;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v17 = *(uint32_u *)((void *)v5 + 4408);
    if (v17 != -1) {
        v5 = (struct s_144e7e620_16 *)sub_1443c6070(local_68, v17);
        return (uint64_t)v5;
    }
    if (a3 >= a4) {
        return (uint64_t)v5;
    }
    v18 = a3;
    do {
        v5 = (struct s_144e7e620_16 *)sub_1443c6070(local_68, v18);
        v19 = v18 + 1;
        v18 = v19;
    } while ((uint32_t)a4 != v18);
    return (uint64_t)v5;
}

uint64_t sub_1443c6070(struct s_1443c6070_0 *a1, int32_t a2)
{
    struct s_1443c6070_33 *v1;
    uint64_t v2, v5, v6, v9, v14, v18, v19;
    struct s_1443c6070_34 *v3;
    uint32_t v4, v10, v11, v12, v15, v17;
    struct s_144e7e620_16 *v7;
    struct s_1443c6070_36 *v8;
    uint8_t v13;
    int64_t v16;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1443c6070_33 *)a1->f0x0_64;
    v2 = (uint32_t)a2;
    v3 = *(ptr_u *)(v1->f0x8_64 + (v2 << 3));
    v4 = v3->f0x30_32 & 0xc0;
    if (v4 == 64) {
        return v4;
    }
    v5 = *(uint64_u *)a1->f0x8_64;
    if (v5 == 0) {
        *(uint32_u *)a1->f0x10_64 = 1;
    } else {
        v6 = (int64_t)a2 << 5;
        v7 = (struct s_144e7e620_16 *)((fn_t)v5)(v1->f0x18_64 + v6 + 32, v6);
        *(uint32_u *)a1->f0x10_64 = (uint32_t)(uint64_t)v7;
        if ((uint32_t)(uint64_t)v7 == 0) {
            return (uint64_t)v7;
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    if (v8 == NULL) {
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)*(uint16_u *)(v1->f0x20_64 + ((int64_t)a2 << 1)) << 3));
    }
    v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4376);
    if (v9 != 0) {
        v7 = (struct s_144e7e620_16 *)((fn_t)v9)(v8->f0x0_64);
        if ((uint8_t)(uint64_t)v7 == 0) {
            return (uint64_t)v7;
        }
    }
    v10 = *(uint32_u *)a1->f0x20_64;
    if (v10 != -1) {
        v11 = v10;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)*(uint16_u *)(v1->f0x20_64 + ((int64_t)a2 << 1)) << 3)) + 60);
    }
    v12 = v11 & *(uint32_u *)a1->f0x28_64;
    v13 = ((uint8_t)v12 == 0) | (v12 < 256);
    if (v13 != 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    }
    v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632);
    if (v14 != 0) {
        v7 = (struct s_144e7e620_16 *)((fn_t)v14)(v2);
        if ((uint8_t)(uint64_t)v7 == 0) {
            return (uint64_t)v7;
        }
    }
    v15 = *(uint32_u *)a1->f0x30_64;
    local_30 = a2;
    local_2c = v15;
    if (v15 != 4) {
        if ((v3->f0x30_32 & 0xc0) != 128) {
            v16 = v15;
        } else {
            v17 = a2 + 1;
            local_30 = v17;
            v2 = v17;
            v16 = v15;
        }
    } else {
        v18 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4392);
        if (v18 == 0) {
            v19 = 4;
        } else {
            v7 = (struct s_144e7e620_16 *)((fn_t)v18)(v8, v1, v3, &local_30, &local_2c);
            if (local_30 == -1) {
                return (uint64_t)v7;
            }
            v19 = local_2c;
        }
        v7 = (struct s_144e7e620_16 *)sub_14325a1d0(v8, v3, v19);
        local_2c = (uint32_t)(uint64_t)v7;
        if ((uint32_t)(uint64_t)v7 == 16) {
            return (uint64_t)v7;
        }
        v2 = local_30;
        v16 = (uint32_t)(uint64_t)v7;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624) = v2;
    v7 = (struct s_144e7e620_16 *)sub_144e7e620(v8, v16, v1, (uint32_t)v2);
    return (uint64_t)v7;
}

uint64_t sub_1443c6250(struct s_1443c6250_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1, v6;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_1443c6250_33 *v5;
    uint64_t v7;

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
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5->f0x1208_64 = (uint64_t)a1;
    v6 = a1->f0x36_16;
    v7 = sub_1443c5df0(a1, (uint32_t)a4 << 2, v6 - v2, v6, a2, a3);
    v5->f0x1208_64 = 0;
    v5->f0x1210_32 = 0xffffffff;
    return v7;
}
