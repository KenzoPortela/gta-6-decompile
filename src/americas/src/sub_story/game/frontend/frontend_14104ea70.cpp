#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14104ea70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_14104ea70(struct s_144ede720_0 *a1, struct s_14104ea70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14104eab0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14104eab0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0), 0)) {
            sub_14104eab0(v1, local_c); return;
        }
    }
    return;
}

uint64_t sub_14104eab0(struct s_14104eab0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x288_32 = a2;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(((struct class_1464011d8 *)(*(uint64_u *)&g_14abc3b70))->sub_14104eaf0(((char *)((void *)a1)) + 648)));
    }
    a1->f0x280_64 = v1;
    return v1;
}

void *class_1464011d8::sub_14104eaf0(void *a2)
{
    uint16_t v1;
    void *v2, *v3, *v8;
    uint32_t v4, v9;
    uint64_t v5, v6, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875ee50)));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875ee50)));
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = *(uint32_u *)a2;
    v5 = v1;
    v6 = (uint64_t)v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 8));
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = v9 < v4 ? (uint64_t)v8 + 256 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v3 + ((uint32_t)v1 << 8) && *(uint32_u *)v6 == v4) {
        v2 = (void *)(v6 + 4);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875ee50)));
        return v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875ee50)));
    return v2;
}
