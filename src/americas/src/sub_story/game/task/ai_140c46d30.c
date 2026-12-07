#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c46d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

void sub_140c46d30(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v13;
    uint32_t v2, v6, v9, v12;
    uint64_t v3;
    struct s_140c46d30_32 *v4;
    uint16_t v5, v11;
    uint8_t v7, v14;
    bool v8;
    struct s_140c46d30_33 *v10;
    struct s_140c46d30_34 *v15;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a2 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a3 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v12 = a3 >> 16;
    if (v12 >= v11 || v3 == 0) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    if (*(uint8_t *)(v13 + (uint64_t)v12 * 52 + 43) != 11 || *(uint8_t *)(v3 + 43) != 11) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v14 = *(uint8_t *)(v3 + 44);
    if (v14 != 2) {
        if (v14 != 1) {
            sub_143119850(a1, a2, a3); return;
        }
    } else {
        v15 = (struct s_140c46d30_34 *)sub_1451b68d0(v1, a2, a3);
        if (v15 != NULL) {
            *(uint32_u *)a1 = v15->f0x14_32;
            return;
        }
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}
