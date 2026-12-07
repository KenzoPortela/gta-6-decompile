#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void sub_1409d8e70(void)
{
    struct s_1409d8f20_0 *v1;

    if ((uint8_t)sub_144f862d0() == 0) {
        return;
    }
    sub_1409d8eb0();
    v1 = *(ptr_u *)&g_148564288;
    if (v1 != NULL) {
        sub_1409d8ef0(v1);
    }
    sub_1409d8ec0(); return;
}

void sub_1409d8eb0(void)
{
    if (*(uint32_u *)&g_1498f828c != 0) {
        sub_1406ae4f0(); return;
    }
    return;
}

void sub_1409d8ec0(void)
{
    uint8_t local_8c[140];

    sub_1409d9030(sub_144d9eda0(), local_8c);
    return;
}

void sub_1409d8ef0(struct s_1409d8f20_0 *a1)
{
    sub_1409d8f20(a1, (void *)a1 + 40);
    sub_1409d8f20(a1, (void *)a1 + 56); return;
}

void sub_1409d8f20(struct s_1409d8f20_0 *a1, struct s_1409d8f20_1 *a2)
{
    uint64_t v1, v2, v9, v15, v16;
    struct s_1409d8f20_32 *v3;
    uint32_t v4, v6, v7, v8, v10, v11, v12, v13, v17;
    void *v5;
    bool v14;

    if (a2->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 * 152;
        v3 = *(ptr_u *)(a2->f0x0_64 + v2 + 136);
        if (v3 == NULL) goto continue_b10;
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            if (v4 == 1 && *(uint32_u *)&g_14a9437ac > v3->f0xc_32) {
                v3->f0x8_32 = 2;
            }
        } else {
            v3->f0x8_32 = 1;
            v5 = (void *)(a2->f0x0_64 + v2);
            *(uint32_u *)(*(uint64_u *)(v5 + 136) + 12) = *(uint32_u *)&g_14a9437ac;
            v6 = a1->f0x58_32;
            if (a1->f0x60_32 - a1->f0x5c_32 >= v6) goto continue_b10;
            v7 = v6;
            do {
                v8 = v7 - 1;
                v9 = a1->f0x60_32;
                for (;;) {
                    v10 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                    if (v10 != (uint32_t)v9) {
                        v11 = a1->f0x60_32;
                        if (v10 < (uint32_t)v9) break;
                        v9 = v11;
                    } else {
                        v12 = v9 + 1;
                        v13 = atomic_cas32((uint64_t)&a1->f0x60_32, (uint32_t)v9, v12);
                        v14 = (uint32_t)v9 == v13;
                        v15 = v14 ? (uint64_t)(uint32_t)v9 : (uint64_t)v13;
                        if ((uint32_t)v9 == v13) {
                            v16 = (uint32_t)v15 & v8;
                            memcpy(v16 * 152 + a1->f0x70_64, v5, 152);
                            *(uint32_u *)(a1->f0x68_64 + (v16 << 2)) = v12;
                            goto continue_b10;
                        }
                        v9 = v15;
                    }
                }
                v17 = a1->f0x58_32;
                v7 = v17;
            } while (v11 - a1->f0x5c_32 < v7);
        }
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < a2->f0x8_16);
    return;
}
