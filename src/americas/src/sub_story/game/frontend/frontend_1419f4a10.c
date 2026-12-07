#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f4a10.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"

void *sub_1419f4a10(void *a1, void *a2)
{
    struct s_1419f4a10_32 *v1;
    struct class_1461ecb10 *v2;
    uint8_t v3, v7, v13, v17, v21;
    uint32_t v4, v5, v6, v8, v9, v10, v14, v15, v16, v18, v19, v20, v23, v24, v26, v27, v28;
    uint16_t v11;
    uint64_t v12, v22;
    void *v25;
    uint32_t local_ec;
    uint8_t local_e6[14];
    uint8_t local_d8[20];
    uint32_t local_c0;
    uint8_t local_bc[63];
    uint8_t local_74[40];

    v1 = (struct s_1419f4a10_32 *)sub_140048c90(sub_140643cd0(), a1, "dds", 1);
    if (v1 != NULL) {
        local_c0 = 0;
        sub_1451d2260(v1, &local_c0, 4);
        if (local_c0 != 0x20534444) {
            v2 = NULL;
            sub_140048b50(v1);
            return (void *)v2;
        }
        if (((uint32_t)sub_1451d2260(v1, local_bc, 124) & 0xfffffffc) != 124 || *(uint32_u *)local_bc != 124) {
            v2 = NULL;
            sub_140048b50(v1);
            return (void *)v2;
        }
        if (*(uint32_u *)local_74 != 32) {
            v2 = NULL;
            sub_140048b50(v1);
            return (void *)v2;
        }
        v3 = *(uint8_t *)&local_bc[62];
        *(uint32_u *)a2 = 2;
        local_ec = 0;
        *(uint32_u *)&local_d8[16] = 0;
        *(uint128_t *)local_d8 = 0;
        sub_14501f4a0(local_e6, 0, 0, 0, 1, 0, 255, 1, 1);
        if (*(uint32_u *)&local_74[4] != 4 || *(uint32_u *)&local_74[8] != 0x30315844) {
            v4 = *(uint32_u *)&local_74[36];
            v5 = *(uint32_u *)&local_bc[4];
            v6 = v4 & 0x200;
            v7 = v6 == 0 ? (uint32_t)(uint8_t)(((uint8_t)((v4 >> 21) & 1) << 1) + 1) : 2;
            if ((v5 >> 23) & 1) {
                v8 = *(uint32_u *)&local_bc[20];
            } else {
                v8 = (uint64_t)(v6 >> 9) * 5 + 1;
            }
            v9 = *(uint32_u *)&local_bc[8];
            if ((v5 >> 17) & 1) {
                v10 = *(uint32_u *)&local_bc[24];
            } else {
                v10 = 1;
            }
            v11 = *(uint32_u *)&local_bc[12];
            v12 = sub_1424970b0(local_74, a2, &local_ec);
            sub_14501f4a0(local_e6, (uint8_t)v12, v11, (uint16_t)v9, v10, 0, 255, v8, v7);
            v13 = *(uint8_t *)&local_e6[7];
        } else {
            if (((uint32_t)sub_1451d2260(v1, local_d8, 20) & 0xfffffffc) != 20) {
                v2 = NULL;
                sub_140048b50(v1);
                return (void *)v2;
            }
            if ((*(uint8_t *)&local_74[37] & 2) != 0) {
                *(uint8_t *)&local_d8[8] = *(uint8_t *)&local_d8[8] | 4;
            }
            v14 = *(uint32_u *)&local_d8[4];
            if (v14 == 3) {
                v15 = *(uint32_u *)&local_d8[8] & 4;
                v16 = v15;
                v17 = 2 - (v15 == 0);
                v18 = (uint32_t)((uint64_t)(v16 != 0) * 5 + 1) * *(uint32_u *)&local_d8[12];
            } else if (v14 != 4) {
                v19 = *(uint32_u *)&local_d8[8] & 4;
                v17 = 0;
                v18 = (uint32_t)((uint64_t)(v19 != 0) * 5 + 1) * *(uint32_u *)&local_d8[12];
            } else {
                v18 = *(uint32_u *)&local_bc[20];
                v17 = 3;
            }
            if ((*(uint32_u *)&local_bc[4] >> 17) & 1) {
                v20 = *(uint32_u *)&local_bc[24];
            } else {
                v20 = 1;
            }
            sub_14501f4a0(local_e6, *(uint8_t *)local_d8, (uint16_t)*(uint32_u *)&local_bc[12], (uint16_t)*(uint32_u *)&local_bc[8], v20, 0, 255, v18, v17);
            v21 = *(uint8_t *)&local_e6[7];
            v13 = v21;
            if (v21 > 91) {
                if (v21 == 93) {
                    *(uint8_t *)&local_e6[7] = 91;
                    local_ec = 0xff000000;
                    v13 = 91;
                } else if (v21 == 92) {
                    *(uint8_t *)&local_e6[7] = 90;
                    local_ec = 0xff000000;
                    v13 = 90;
                }
            } else if (v21 == 20) {
                *(uint8_t *)&local_e6[11] = *(uint8_t *)&local_e6[11] & 0xfe;
                *(uint8_t *)&local_e6[12] = *(uint8_t *)&local_e6[12] & 0xfe;
                v13 = 20;
            } else if (v21 == 88) {
                *(uint8_t *)&local_e6[7] = 87;
                local_ec = 0xff000000;
                v13 = 87;
            }
        }
        *(uint8_t *)&local_e6[13] = (*(uint8_t *)&local_e6[13] & 0x7f) | ((v3 << 3) & 0x80);
        if (v13 == 0) {
            v2 = NULL;
            sub_140048b50(v1);
            return (void *)v2;
        }
        if ((uint32_t)sub_1454ffcb0(v13) == 0) {
            v2 = NULL;
            sub_140048b50(v1);
            return (void *)v2;
        }
        v2 = (struct class_1461ecb10 *)sub_140b860c0(local_e6);
        v22 = sub_1451d2260(v1, v2->f0x18_64, v2->f0x24_32);
        if ((uint32_t)v22 != v2->f0x24_32) {
            v2->vt->vf1_deleting_dtor(v2, 1);
            v2 = NULL;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v1->f0x0_64, v1->f0x8_64);
        v23 = local_ec;
        if (v23 != 0) {
            v24 = v2->f0x24_32;
            v25 = (void *)v2->f0x18_64;
            if (v24 < 4) {
                v26 = v24;
            } else {
                v27 = v24;
                do {
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v23;
                    v25 = v25 + 4;
                    v28 = v27 - 4;
                    v27 = v28;
                } while (v27 > 3);
                v26 = v28;
            }
            if (v26 == 2) {
                *(uint16_u *)v25 = *(uint16_u *)v25 | (uint16_t)v23;
            }
        }
        if (v13 != 24 || *(uint32_u *)a2 != 3886) {
            sub_140048b50(v1);
            return (void *)v2;
        }
        *(uint32_u *)a2 = 2;
        sub_142497960(v2->f0x18_64, v2->f0x24_32 >> 2);
        sub_140048b50(v1);
        return (void *)v2;
    }
    return NULL;
}
