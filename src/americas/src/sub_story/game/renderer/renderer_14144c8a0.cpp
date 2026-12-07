#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14144c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7ea0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7fc0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452fbec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14660afd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14144c8a0_33 *v1;
    struct s_14144c8a0_34 *v2;
    bool v3;
    uint8_t v4, v5, v6, v14, v24, v25, v31, v32;
    uint64_t v7, v9, v10, v11, v15, v19;
    uint32_t v8, v12, v16, v18, v22, v26, v29, v33;
    struct s_14144c8a0_44 *v13;
    uint128_t v17;
    struct s_14144c8a0_36 *v20;
    struct s_14144c8a0_40 *v21;
    struct s_14144c8a0_46 *v23;
    void *v27, *v34;
    struct s_14144c8a0_37 *v28;
    struct s_14144c8a0_38 *v30;
    uint8_t local_b8[44];
    uint8_t local_88[44];
    uint8_t local_58[44];

    if (this->f0x18_32 == 0) {
        return 0;
    }
    v1 = (struct s_14144c8a0_33 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14144c8a0_34 *)sub_144e6ea20(a2, this->f0x14_32);
    v3 = v2 == NULL;
    if (!v3 && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        if ((v2->f0xed_8 & 1) != 0) {
            if ((uint8_t)sub_14144cdd0(v1, v2, this->f0x18_32) == 0) {
                return 0;
            }
        }
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_58)), v1);
    sub_14144cd90(((struct s_1437e7dc0_0 *)(local_58)), ((struct s_141e2aca0_0 *)(local_b8)), this->f0x18_32);
    v4 = this->f0x1e_8;
    if (this->f0x1d_8 != 0 || (v4 & 1) != 0) {
        *(uint128_t *)local_88 = *(uint128_u *)local_b8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_b8[16];
            if (v5 != 0) {
                *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_b8[16];
            *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
        }
        v7 = *(uint64_u *)&local_b8[32];
        v8 = *(uint32_u *)&local_b8[40];
        *(uint32_u *)&local_88[28] = *(uint32_u *)&local_b8[28];
        *(uint64_u *)&local_88[32] = v7;
        *(uint32_u *)&local_88[40] = v8;
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_88)), ((uint64_t)(local_58)), this->f0x18_32, 1, v4);
        v9 = *(uint64_u *)&local_58[16];
        v10 = *(uint64_u *)&local_58[24];
        v11 = *(uint64_u *)&local_58[32];
        v12 = *(uint32_u *)&local_58[40];
        *(uint128_t *)local_b8 = *(uint128_u *)local_58;
        *(uint64_u *)&local_b8[16] = v9;
        *(uint64_u *)&local_b8[24] = v10;
        *(uint64_u *)&local_b8[32] = v11;
        *(uint32_u *)&local_b8[40] = v12;
        if (this->f0x28_16 != 0) {
            *(uint128_t *)local_88 = *(uint128_t *)local_b8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_88[16] = v9;
                if (v13->f0x8_8 == 0) {
                    sub_1455db994();
                    v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
                    if (v14 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
                }
            } else {
                *(uint64_u *)&local_88[16] = v9;
                *(uint32_u *)&local_88[24] = v10;
            }
            v15 = *(uint64_u *)&local_b8[32];
            v16 = *(uint32_u *)&local_b8[40];
            *(uint32_u *)&local_88[28] = *(uint32_u *)&local_b8[28];
            *(uint32_u *)&local_88[40] = v16;
            *(uint64_u *)&local_88[32] = v15;
            sub_1437e7ea0(((struct s_1437e7ea0_0 *)(local_88)), ((struct s_141e2aca0_0 *)(local_58)), ((void *)(this->f0x20_64)), this->f0x28_16);
            v17 = *(uint128_u *)&local_58[16];
            v18 = *(uint32_u *)&local_58[40];
            v19 = *(uint64_u *)&local_58[32];
            *(uint128_t *)local_b8 = *(uint128_u *)local_58;
            *(uint128_t *)&local_b8[16] = v17;
            *(uint32_u *)&local_b8[40] = v18;
            *(uint64_u *)&local_b8[32] = v19;
        }
    }
    sub_14522d530(((struct s_141e2ad70_0 *)(local_b8)), ((struct s_144eb0f20_0 *)(local_58)));
    v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v20->f0x8_8 == 0) {
        sub_1455db994();
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v20->f0x8_8 == 0) {
            sub_1455db994();
            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v20->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v20);
            }
        }
    }
    if (*(uint32_u *)&local_58[40] != -1) {
        if (v3) {
            for (;;) {
                v21 = (struct s_14144c8a0_40 *)sub_144f3f250(((struct s_144f3f250_0 *)(local_58)));
                if (this->f0x1c_8 != 0) {
                    return 0;
                }
                v22 = this->f0x30_32;
                v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v24 = v23->f0x8_8;
                if (v22 == 0) {
                    v25 = v24;
                } else {
                    if (v24 != 0) {
                        v26 = v22;
                    } else {
                        sub_1455db994();
                        v26 = this->f0x30_32;
                    }
                    if ((~v26 & v21->f0x34_32) != 0) {
                        return 0;
                    }
                    v27 = (void *)*(uint64_t __seg_gs *)0x58;
                    v25 = *(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (v25 == 0) {
                    sub_1455db994();
                }
                if ((v21->f0x34_32 & this->f0x34_32) != 0) {
                    return 0;
                }
                v20 = (struct s_14144c8a0_36 *)sub_144eb0f20(((struct s_144eb0f20_0 *)(local_58)));
                if (*(uint32_u *)&local_58[40] == -1) {
                    return 1;
                }
            }
        }
        for (;;) {
            v28 = (struct s_14144c8a0_37 *)sub_144f3f250(((struct s_144f3f250_0 *)(local_58)));
            if (this->f0x1c_8 != 0) {
                return 0;
            }
            if (sub_144de7c70(v28->f0x8_32) != (uint64_t)v2) {
                return 0;
            }
            v29 = this->f0x30_32;
            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v31 = v30->f0x8_8;
            if (v29 == 0) {
                v32 = v31;
            } else {
                if (v31 != 0) {
                    v33 = v29;
                } else {
                    sub_1455db994();
                    v33 = this->f0x30_32;
                }
                if ((~v33 & v28->f0x34_32) != 0) {
                    return 0;
                }
                v34 = (void *)*(uint64_t __seg_gs *)0x58;
                v32 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v32 == 0) {
                sub_1455db994();
            }
            if ((v28->f0x34_32 & this->f0x34_32) != 0) {
                return 0;
            }
            v20 = (struct s_14144c8a0_36 *)sub_144eb0f20(((struct s_144eb0f20_0 *)(local_58)));
            if (*(uint32_u *)&local_58[40] == -1) {
                return 1;
            }
        }
    }
    if (this->f0x30_32 != 0 || this->f0x1c_8 != 1) {
        return 0;
    }
    return 1;
}

void sub_14144cd90(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, uint32_t a3)
{
    uint64_t local_1c;
    uint32_t local_14;
    uint8_t local_10[12];

    local_1c = 0x100000001;
    local_14 = a3;
    *(ptr_u *)local_10 = &local_14;
    *(uint32_u *)&local_10[8] = 1;
    sub_1437e8080(a1, a2, ((struct s_140004ce0_1 *)(local_10)));
    return;
}

int8_t sub_14144cdd0(struct s_140a0ae50_0 *a1, struct s_1413141a0_2 *a2, uint32_t a3)
{
    struct s_141314580_1 *v1;
    bool v2;
    uint8_t local_24[4];

    v1 = (struct s_141314580_1 *)sub_141314150(a2);
    v2 = sub_141314e60(a1, a2, v1, sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, v1, a1), a3, ((uint64_t)(local_24)), 0) != 0;
    return v2;
}
