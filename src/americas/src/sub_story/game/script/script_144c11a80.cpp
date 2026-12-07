#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11a80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/system/system_1418343c0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

void class_1466fdf40__ctor(struct class_1466fdf40 *self)
{
    if (self != NULL) {
        self->f0x18_64 = 0;
        self->vt = ((struct class_1466fdf40_vtbl *)((void *)&g_1466fdf40));
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    }
    return;
}

void sub_144c11ab0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14aad4440))); return;
}

struct class_1466fdf40 *class_1466fdf40::deleting_dtor(uint32_t a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v6, v9;
    struct s_144c11ac0_32 *v5;
    struct s_1451c4240_0 *v7;
    void *v10;
    uint64_t local_40;

    this->vt = ((struct class_1466fdf40_vtbl *)((void *)&g_1466fdf40));
    v1 = (struct s_1403c9020_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        v4 = 0;
        do {
            v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14aad45a0));
            v6 = (uint64_t)v1 + v4 + 32;
            sub_1418343c0(((void *)(v5->f0x8_64)), v5->f0x10_16, *(uint32_u *)v6);
            sub_144c11d80(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14aad45a8)), &local_40, *(uint32_u *)v6);
            v7 = (struct s_1451c4240_0 *)local_40;
            if (v7 != NULL) {
                sub_1451c4230(v7);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
            }
            v4 = v4 + 88;
        } while (v3 != v4);
        v1 = (struct s_1403c9020_0 *)this->f0x10_64;
        v8 = this->f0xc_32;
        if (v8 != 0) {
            v9 = (uint64_t)v8 * 88;
            do {
                v10 = ((char *)((void *)v1)) + 40;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 72)));
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56)));
                sub_1403c9020(((struct s_140008d40_0 *)(v10)));
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)));
                sub_1403c9020(v1);
                v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 88));
                v9 = v9 - 88;
            } while (v9 != 0);
            v1 = (struct s_1403c9020_0 *)this->f0x10_64;
        }
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1466fdf40::vf4(struct class_1466fdf40 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1466fdf40_vtbl *)((void *)&g_1466fdf40));
    *(uint128_u *)&a2->f0x8_32 = 0;
    v1 = this->f0xc_32;
    if (v1 == 0) {
        a2->f0x18_64 = this->f0x18_64;
        return;
    }
    v2 = (uint64_t)v1 * 88;
    v3 = (void *)this->f0x10_64;
    v4 = sub_144d9c140(8, v2);
    a2->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a2->f0x8_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b20;
        v7 = ((char *)(v3)) + v5;
        if (*(int8_t *)(((char *)(v7)) + 15) < 0) {
            *(uint128_u *)v6 = *(uint128_u *)v7;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v6)), ((void *)(*(uint64_u *)v7)), *(uint16_u *)(((char *)(v7)) + 8));
        }
        v8 = ((char *)(v6)) + 16;
        if (*(int8_t *)(((char *)(v7)) + 31) < 0) {
            *(uint128_u *)v8 = *(uint128_u *)(((char *)(v7)) + 16);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), ((void *)(*(uint64_u *)(((char *)(v7)) + 16))), *(uint16_u *)(((char *)(v7)) + 24));
        }
        v9 = ((char *)(v6)) + 40;
        *(uint32_u *)(((char *)(v6)) + 32) = *(uint32_u *)(((char *)(v7)) + 32);
        if (*(int8_t *)(((char *)(v7)) + 55) < 0) {
            *(uint128_u *)v9 = *(uint128_u *)(((char *)(v7)) + 40);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v9)), ((void *)(*(uint64_u *)(((char *)(v7)) + 40))), *(uint16_u *)(((char *)(v7)) + 48));
        }
        v10 = ((char *)(v6)) + 56;
        if (*(int8_t *)(((char *)(v7)) + 71) < 0) {
            *(uint128_u *)v10 = *(uint128_u *)(((char *)(v7)) + 56);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v10)), ((void *)(*(uint64_u *)(((char *)(v7)) + 56))), *(uint16_u *)(((char *)(v7)) + 64));
        }
        v11 = ((char *)(v6)) + 72;
        if (*(int8_t *)(((char *)(v7)) + 87) < 0) {
            *(uint128_u *)v11 = *(uint128_u *)(((char *)(v7)) + 72);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v11)), ((void *)(*(uint64_u *)(((char *)(v7)) + 72))), *(uint16_u *)(((char *)(v7)) + 80));
        }
    continue_b20:
        v5 = v5 + 88;
    } while (v2 != v5);
    a2->f0xc_32 = v1;
    a2->f0x18_64 = this->f0x18_64;
    return;
}

void sub_144c11d80(struct s_144c11d80_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v12, v13, v18, v19, v23, v24, v26, v27, v33, v34;
    uint64_t v5, v6, v11, v16, v17, v20, v25, v28, v29, v30;
    void *v7, *v10, *v14, *v15;
    uint8_t v9;
    struct s_144c11d80_32 *v21, *v22;
    struct s_1451c4240_0 *v31, *v32, *v35;

    v1 = a1->f0x0_32;
    if (((a3 == 0) | (v1 == 0)) != 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1->f0x8_64;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a3) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v11 = v6 << 4;
            v7 = (void *)(v5 + v11);
            v12 = *(uint32_u *)v7;
            v9 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == a3) break;
        }
    }
    if (v9 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v13 = ((uint64_t)v7 - v5) >> 4;
    for (;;) {
        if (v1 == v13) break;
        v14 = (void *)(v5 + ((uint64_t)v13 << 4));
        if (*(uint32_u *)v14 == 0) goto continue_144c11e4a;
        if (v13 == v1) break;
        v15 = ((char *)(v14)) + 8;
        v16 = *(uint64_u *)v15;
        *(uint64_u *)v15 = 0;
        *(uint64_u *)a2 = v16;
        for (;;) {
            v17 = v13;
            if (*(uint32_u *)(v5 + (v17 << 4)) != 0) break;
            v18 = v13 + 1;
            if (v1 == v18) {
                v17 = v1;
                break;
            }
            v13 = v18;
        }
        v19 = a1->f0x0_32;
        v20 = v17 << 4;
        v21 = (struct s_144c11d80_32 *)(v5 + v20);
        v22 = (struct s_144c11d80_32 *)(v5 + ((uint64_t)((uint32_t)((v20 + 16) >> 4) & (v19 - 1)) << 4));
        v23 = v22->f0x0_32;
        v24 = v23;
        v25 = v19;
        while (v24 != 0) {
            v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (uint32_t)v25;
            v29 = ((uint64_t)((uint32_t)(v25 - 1) & ((v27 >> 16) ^ v27)) << 4) + v5;
            if ((uint64_t)v21 < v29) {
                v30 = v28;
            } else {
                v30 = 0;
            }
            if ((uint64_t)v22 >= v29) {
                v28 = 0;
            }
            if ((uint32_t)(((v30 << 4) + (uint64_t)v21 - v29) >> 4) >= (uint32_t)(((v28 << 4) + (uint64_t)v22 - v29) >> 4)) goto continue_b30;
            v21->f0x0_32 = v24;
            v31 = (struct s_1451c4240_0 *)v21->f0x8_64;
            v32 = (struct s_1451c4240_0 *)v22->f0x8_64;
            if (v31 != v32) {
                v22->f0x8_64 = 0;
                v21->f0x8_64 = (uint64_t)v32;
                if (v31 == NULL) {
                    v21 = v22;
                    goto continue_b30;
                }
                sub_1451c4230(v31);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 40);
                v5 = a1->f0x8_64;
            }
            v21 = v22;
        continue_b30:
            v33 = a1->f0x0_32;
            v22 = (struct s_144c11d80_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v22 - v5 + 16) >> 4) & (v33 - 1)) << 4));
            v34 = v22->f0x0_32;
            v24 = v34;
            v25 = v33;
        }
        v21->f0x0_32 = 0;
        v35 = (struct s_1451c4240_0 *)v21->f0x8_64;
        if (v35 != NULL) {
            sub_1451c4230(v35);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 40);
        }
        a1->f0x4_32 = a1->f0x4_32 - 1;
        return;
    continue_144c11e4a:
        v13 = v13 + 1;
    }
    *(uint64_u *)a2 = 0;
    return;
}
