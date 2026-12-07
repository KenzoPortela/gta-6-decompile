#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143333a80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_14332e130.h"

void sub_143333a80(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t local_12;
    uint8_t local_11;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;
    uint8_t stack_arg_0[8];

    local_8 = a2;
    local_c = a4;
    local_4 = a1;
    local_11 = a3;
    local_10 = 0;
    local_12 = 0;
    sub_143333af0(&local_4, &local_8, &local_11, &local_c, ((uint64_t)(stack_arg_0)), ((uint64_t)(&local_10)), ((uint64_t)(&local_12)));
    return;
}

void sub_143333af0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v12, *v13;
    struct s_143333af0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xc_32 == v4->f0x10_32) {
        return;
    }
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463eeea0 *)((struct class_1463eeea0 *)v13))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint8_t *)a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint32_u *)v2, *(uint8_t *)v3);
            sub_141158ad0(((struct s_140086830_43 *)(v13))); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_143333c20(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t local_e;
    uint8_t local_d;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;
    uint8_t stack_arg_0[8];
    uint8_t stack_arg_1[8];

    local_8 = a2;
    local_c = a4;
    local_4 = a1;
    local_d = a3;
    local_e = 1;
    sub_143333af0(&local_4, &local_8, &local_d, &local_c, ((uint64_t)(stack_arg_0)), ((uint64_t)(stack_arg_1)), ((uint64_t)(&local_e)));
    return;
}
