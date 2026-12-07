#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t class_1464cfc10::vf50(void *a2)
{
    uint64_t v1, v3;
    struct s_14504fd40_0 *v2;
    struct class_146600350 *v4;
    struct s_140cdc2f0_32 *v5;
    struct s_140cdc2f0_33 *v6;
    uint32_t local_13c;
    uint8_t local_138[258];

    v1 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x990_8);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if ((uint8_t)v1 == 0) {
        v3 = sub_140cdc440(this->f0x980_32, v2);
        return v3;
    }
    v4 = (struct class_146600350 *)sub_1405c7e60(0xbae8e6f2);
    v5 = (struct s_140cdc2f0_32 *)sub_14504fd40(v2);
    if (v5 == NULL || v4 == NULL) {
        v3 = sub_140cdc440(this->f0x980_32, v2);
        return v3;
    }
    v6 = (struct s_140cdc2f0_33 *)v5->f0x70_64;
    if (v6 == NULL) {
        v3 = sub_140cdc440(this->f0x980_32, v2);
        return v3;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v6->f0xa9_8) == 0) {
        v3 = sub_140cdc440(this->f0x980_32, v2);
        return v3;
    }
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, v2);
    if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_138))) != 0) {
        VCALL(v6, 61)(v6, &local_13c, *(uint64_u *)a2);
        if (local_13c == 0) {
            return 608;
        }
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = sub_140cdc440(this->f0x980_32, v2);
    return v3;
}

int32_t sub_140cdc440(int32_t a1, struct s_14504fd40_0 *a2)
{
    uint64_t v1, v2;
    struct s_140cdc440_32 *v3;
    uint32_t local_24;

    v1 = sub_14504fd40(a2);
    if (v1 != 0) {
        v2 = a1;
        v3 = ((struct s_140955050_34 *)(*(ptr_u *)(v1 + (v2 << 3) + 112)));
        if (v3 != NULL) {
            if ((uint8_t)sub_140005970((v2 & 0xffffffffffffff00) | v3->f0xa9_8) == 0) {
                return 34;
            }
            VCALL(v3, 61)(v3, &local_24, a2);
            if (local_24 != 0) {
                return 34;
            }
        }
    }
    return 1;
}
