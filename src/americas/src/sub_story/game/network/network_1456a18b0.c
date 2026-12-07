#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a18b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_1456a18b0(struct s_1456a18b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v7, *v8, *v10, *v12, *v14;
    uint32_t v2;
    uint64_t v5, v6;
    struct s_1456a18b0_32 *v9, *v11;
    struct s_1456a18b0_33 *v13;

    v1 = (void *)a1 + 96;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    v3 = (void *)a1->f0xd8_64;
    v4 = (void *)a1->f0xc8_64;
    v5 = (((((((((uint64_t)(uint8_t)a2 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ (uint8_t)(a2 >> 8)) * 0x100000001b3) ^ (uint8_t)(a2 >> 16)) * 0x100000001b3) ^ ((uint64_t)a2 >> 24)) * 0x100000001b3) & a1->f0xf0_64;
    v6 = v5 << 1;
    v7 = v3 + (v5 << 4);
    v8 = v7 + 8;
    v9 = *(ptr_u *)v8;
    if (v9 == v4) {
        _Mtx_unlock(v1); return;
    }
    v10 = *(ptr_u *)v7;
    v11 = v9;
    while (a2 != v11->f0x10_32) {
        if (v11 == v10) {
            _Mtx_unlock(v1); return;
        }
        v11 = (struct s_1456a18b0_32 *)v11->f0x8_64;
    }
    if (v11 == NULL) {
        _Mtx_unlock(v1); return;
    }
    v12 = *(ptr_u *)v7;
    if (v9 != v11) {
        if (v12 == v11) {
            *(uint64_u *)v7 = v11->f0x0_64;
        }
    } else if (v12 != v11) {
        *(uint64_u *)v8 = v11->f0x8_64;
    } else {
        *(ptr_u *)v7 = v4;
        *(ptr_u *)v8 = v4;
    }
    v13 = (struct s_1456a18b0_33 *)v11->f0x0_64;
    a1->f0xd0_64 = a1->f0xd0_64 - 1;
    *(ptr_u *)v11->f0x8_64 = v13;
    v13->f0x8_64 = v11->f0x8_64;
    v14 = (void *)v11->f0x18_64;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 0, v6, v3);
        sub_145613720();
    }
    sub_145613720();
    _Mtx_unlock(v1); return;
}
