#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140a29d20.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/physics/physics_140c58c50.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_14647bae0::vf5()
{
    sub_140a29d50(this);
    sub_140a29e10(this, 0);
    return *(uint64_u *)(this->f0x8_64 + 64) != 0;
}

uint64_t sub_140a29d50(struct class_14647bae0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_118[258];

    v1 = a1->f0x38_8;
    v2 = ((uint64_t)(uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | (v1 ^ 1);
    if (v1 == 0) {
        if (*(uint64_u *)(a1->f0x8_64 + 64) != 0) {
            *(uint16_u *)local_118 = 0;
            *(uint8_t *)&local_118[2] = 1;
            *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_118[72] = 0;
            *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[112] = 0;
            *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_118, 0, sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))));
            v2 = sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x8_64 + 64))), ((struct s_1400704c0_1 *)(local_118)));
        }
    }
    if ((uint8_t)v2 != 0) {
        v2 = sub_140c58c70(((struct class_14647bb40 *)(a1)));
        a1->f0x38_8 = 1;
    }
    return v2;
}

void sub_140a29e10(struct class_14647bae0 *a1, uint8_t a2)
{
    uint8_t local_118[258];

    if (a2 == 0) {
        if (a1->f0x38_8 != 1) {
            return;
        }
        if (*(uint64_u *)(a1->f0x8_64 + 64) == 0) {
            return;
        }
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_118[72] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_118, 0, sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x8_64 + 64))), ((struct s_1400704c0_1 *)(local_118))) != 0) {
            return;
        }
    }
    sub_140828c80(((struct class_14647bb40 *)(a1)));
    a1->f0x38_8 = 0;
    return;
}
