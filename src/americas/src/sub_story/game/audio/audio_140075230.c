#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_14051aaa0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_14221ad20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

uint64_t sub_140075230(uint64_t a1, uint8_t a2)
{
    return sub_140075440(a1, a2);
}

void sub_140075240(struct s_140075240_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint32_t v2, v6, v10, v11;
    void *v9, *v12, *v13;
    struct s_144faf600_0 *v14;

    v1 = a1->f0x18_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14840d904;
    if (v2 - a1->f0x4c_32 < 2) {
        return;
    }
    if (*(uint32_u *)&g_14840d8f8 >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)) {
        return;
    }
    if (a1->f0x20_64 == 0) {
        v3 = sub_14051aaa0(a1->f0x68_64) & 0xffffffffffff;
        a1->f0x38_64 = ((uint64_t)a1->f0x3e_16 << 48) | v3;
        if (v3 < 65) {
            return;
        }
        v4 = sub_140075230(v3, 0);
        a1->f0x20_64 = v4;
        if (v4 == 0) {
            v5 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
        } else {
            a1->f0x50_32 = *(uint32_u *)&g_14840d904;
            v6 = *(uint32_u *)&g_14840635c;
            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + (a1->f0x38_64 & 0xffffffffffff);
            v7 = a1->f0x8_64;
            if (v6 != *(uint32_u *)&g_148406358) {
                v8 = v6;
                v9 = *(ptr_u *)&g_148406360;
            } else {
                v10 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
                v11 = *(uint32_u *)&g_14840635c;
                v12 = *(ptr_u *)&g_148406360;
                if (v11 != 0) {
                    memcpy(v9, v12, (uint64_t)v11 << 4);
                }
                if (v12 == NULL) {
                    v8 = v11;
                } else {
                    sub_144d9c130(v12);
                    v8 = *(uint32_u *)&g_14840635c;
                }
                *(ptr_u *)&g_148406360 = v9;
                *(uint32_u *)&g_148406358 = v10;
            }
            *(uint32_u *)&g_14840635c = v8 + 1;
            v13 = v9 + ((uint64_t)(uint32_t)v8 << 4);
            *(uint64_u *)v13 = v7;
            *(uint8_t *)(v13 + 8) = 1;
            *(uint32_u *)&g_14840d8f8 = *(uint32_u *)&g_14840d8f8 + 1;
        }
    } else if (v2 - a1->f0x50_32 >= 2) {
        sub_140bfafa0(v1);
        v14 = (struct s_144faf600_0 *)a1->f0x68_64;
        if (v14 != NULL) {
            sub_144faf600(v14);
            a1->f0x68_64 = 0;
        }
        a1->f0x18_64 = 0;
        a1->f0x30_32 = 0;
    }
    return;
}

uint64_t sub_140075420(void)
{
    return (uint8_t)sub_140075140() != 0 ? (uint64_t)0x2800000 : 0x4000000;
}

uint64_t sub_140075440(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_148420808, a1, 256);
    } else {
        v1 = sub_14221ad20(a1, 256);
    }
    return v1;
}
