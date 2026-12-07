#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442b0580.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d9210__vf4(uint64_t a1, struct s_1442b0580_1 *a2)
{
    struct s_1442b0580_32 *v1;
    struct s_1442b0580_33 *v2;
    uint32_t v3, v13;
    void *v4, *v6, *v8, *v10, *v11;
    uint64_t v5, v9;
    bool v7;
    struct s_1442b0580_34 *v12;
    uint128_t v14;

    v1 = (struct s_1442b0580_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b0580_33 *)v1->f0x18_64;
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = (uint64_t)v3 << 3;
    v6 = (void *)sub_144d9c140(8, v5);
    v7 = v6 == NULL;
    if (v7) {
        __trap("bp");
    }
    memcpy(v6, v4, v5);
    v8 = v6 + v5;
    v9 = 0;
    for (;;) {
        v10 = v6 + v9;
        v11 = *(ptr_u *)v10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x62c70a5)   != 0) {
            v8 = v10;
            break;
        }
        v9 = v9 + 8;
        if (v5 == v9) break;
    }
    v12 = *(ptr_u *)v8;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = sub_1406d1ee0(*(uint32_u *)(v1->f0x18_64 + 76));
        v13 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v14) * 1000.0f >= (float)(int64_t)(uint64_t)v12->f0x1c_32);
    }
    if (v7) {
        return v13;
    }
    sub_144d9c130(v6);
    return v13;
}
