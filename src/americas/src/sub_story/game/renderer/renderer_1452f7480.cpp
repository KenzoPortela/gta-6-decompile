#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452eff50.h"
#include "americas/src/sub_story/game/task/ai_1452f73f0.h"

uint64_t sub_1452f7480(struct s_1452f7480_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v6;
    uint64_t v3, v5;
    struct s_1452f7480_32 *v4;
    struct s_1452f7480_33 *v7;
    struct s_1452f7480_34 *v8;
    uint16_t v9;
    void *v10;
    uint128_t v11;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = a1->f0x52_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        v3 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_1452f7480_32 *)a1->f0x38_64;
        v5 = v4->f0x8_64 & 0xfffffffffffffff0;
        v6 = *(uint32_u *)(v5 + 156);
        v7 = (struct s_1452f7480_33 *)sub_144dd79f0(v6);
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1452f7480_34 *)v7->f0x11e8_64;
        }
        v9 = v4->f0x1d78_16;
        v10 = (void *)v4->f0x1d70_64;
        if (*(uint16_u *)(((char *)(sub_144f46ef0(v10, v9))) + 8) != 0) {
            return sub_1452eff50(v10, v9, a2);
        }
        if (v8 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
            if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
                v11 = *(uint128_t *)(((char *)((void *)v8)) + 64);
                local_108 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                local_f8 = v11;
                v3 = sub_140542c40(v4, v2, &local_f8, &local_108, (uint32_t)a2);
                return v3;
            }
        }
        v3 = sub_1452f73f0(a1->f0x48_32, *(uint8_t *)(v5 + 49), v6, ((struct s_14002fb50_0 *)(((char *)((void *)v4)) + 7536)));
    }
    return v3;
}
