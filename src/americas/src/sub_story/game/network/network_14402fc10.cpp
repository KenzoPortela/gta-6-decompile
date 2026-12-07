#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402fc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_14658eba0 *sub_14402fc10(void)
{
    struct class_14658eba0 *v1;

    v1 = (struct class_14658eba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        ((struct class_14658eba0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14402fc40(uint64_t a1, struct class_14658eba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658eba0 *)(a2))->ctor(); return;
}

uint64_t sub_14402fc50(uint64_t a1, struct s_14402fc60_0 *a2)
{
    return sub_14402fc60(a2);
}

uint64_t sub_14402fc60(struct s_14402fc60_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_20;

    sub_14402fdd0(a1);
    v1 = (void *)a1->f0x108_64;
    v2 = a1->f0x100_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x108_64;
    }
    a1->f0x104_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    a1->f0x108_64 = 0;
    a1->f0x100_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x108_64 = 0;
    return ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
}

void sub_14402fdd0(struct s_14402fdd0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12, v15;
    void *v2, *v9, *v13, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33;
    uint64_t v6, v7, v14, v16, v17;
    struct s_14402fdd0_32 *v8;
    bool v11;

    v1 = a1->f0x100_32;
    v2 = (void *)a1->f0x108_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = ((struct s_140001140_32 *)(((char *)(v2)) + (v7 + 16)));
        do {
            v9 = (void *)v8->f0x8_64;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1, v8, v6);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b19;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b19;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b19:
            v12 = a1->f0x100_32;
            v6 = (v10 & 0xf) << 4;
            v13 = (void *)a1->f0x108_64;
            v14 = v6 + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v8 = (struct s_14402fdd0_32 *)(v14 + 16);
            v4 = v10;
        } while (v14 != (uint64_t)(v12 & 0xfffffff) * 272 + (uint64_t)v13);
        v15 = v12;
        v2 = v13;
    } else {
        v15 = v1;
    }
    if (v15 == 0) {
        a1->f0x104_32 = 0;
        return;
    }
    v16 = (uint64_t)v15 * 272;
    v17 = 0;
    do {
        v18 = ((char *)(v2)) + v17;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v18)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v18)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v18)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v18)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v18)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v18)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v18)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v18)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v18)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v18)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v18)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v18)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v18)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v18)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v18)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v17 = v17 + 272;
    } while (v16 != v17);
    a1->f0x104_32 = 0;
    return;
}

struct class_14658eba0 *class_14658eba0::ctor()
{
    struct class_14658eba0 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6;

    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 192;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)self)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 128;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)self)) + 96;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v5 = ((char *)((void *)self)) + 64;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = ((char *)((void *)self)) + 32;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)self))->ctor();
    self->f0xf8_32 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 212) = v256(0, 0, 0, 0);
    self->vt = ((struct class_14658eba0_vtbl *)((void *)&g_14658eba0));
    self->f0x118_64 = 0;
    self->f0x110_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    return self;
}

struct class_14658eba0 *class_14658eba0::deleting_dtor(uint32_t a2)
{
    sub_14402fc60(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
