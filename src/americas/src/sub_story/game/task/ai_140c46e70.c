#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c46e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

void sub_140c46e70(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v13, *v14;
    uint32_t v2, v6, v9, v12;
    struct s_140c46e70_33 *v3;
    struct s_140c46e70_32 *v4;
    uint16_t v5, v11;
    uint8_t v7, v15;
    bool v8;
    struct s_140c46e70_34 *v10;
    struct s_140c46e70_35 *v16;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a2 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140c46e70_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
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
    if (v12 >= v11 || v3 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    if (v3->f0x2b_8 != 11) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v14 = v13 + (uint64_t)v12 * 52;
    if (*(uint8_t *)(v14 + 43) != 11) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v15 = *(uint8_t *)(v14 + 44);
    if (v15 != 2) {
        if (v15 != 1) {
            sub_1431197a0(a1, a3, a2, 0); return;
        }
    } else {
        v16 = (struct s_140c46e70_35 *)sub_1451b69f0(v1, a2, a3);
        if (v16 != NULL) {
            *(uint32_u *)a1 = v16->f0x14_32;
            return;
        }
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}
