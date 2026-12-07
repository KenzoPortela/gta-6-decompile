#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087a160.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/system/system_1454012f0.h"

void *sub_14087a160(uint32_t a1)
{
    struct s_14011d5b0_0 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_1c;

    v1 = (struct s_14011d5b0_0 *)sub_144fcff50(a1);
    if (v1 != NULL) {
        sub_14087a1a0(&local_1c, a1);
        v2 = local_1c;
        if (v2 != 0) {
            v3 = (void *)sub_14011d5b0(v1, v2);
            return v3;
        }
    }
    return NULL;
}

void sub_14087a1a0(void *a1, uint32_t a2)
{
    struct s_14087a1a0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    struct s_14087a1a0_34 *v3;
    void *v9, *v13;
    uint128_t v10, v14;
    uint8_t local_58[40];

    v1 = (struct s_14087a1a0_32 *)sub_144fe37f0(a2);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c42b00 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14087a241;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v3 = NULL;
                        goto break_b11;
                    }
                    v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_14087a241:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b11:
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_106();
    if ((uint8_t)sub_144e681a0(a2, ((struct s_144e68240_1 *)(local_58))) == 0) {
        if (v3 == NULL) {
            *(uint32_u *)a1 = 0;
        } else {
            *(uint32_u *)a1 = v3->f0x8_32;
        }
    } else {
        sub_140b21870(((void *)(*(uint64_u *)&local_58[32])), a1);
    }
    return;
}
