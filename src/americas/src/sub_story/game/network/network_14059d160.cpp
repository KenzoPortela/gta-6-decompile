#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059d160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

uint64_t class_146635500::vf10(void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    v256_t v3, v9;
    uint128_t v4, v5;
    void *v6;
    struct s_14059d160_34 *v7;
    struct s_14059d160_35 *v8;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v1))))) + 11) & 8) != 0) {
            v2 = this->f0x58_64;
            v3 = *(v256_u *)(v2 + 32);
            *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(v2 + 48);
            v4 = trunc128_256(v3);
            v5 = extract128_256(v3, 128);
            *(v256_u *)a2 = concat256_128(v5, v4);
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)a3 == 0) {
        return 0;
    }
    v6 = (void *)this->f0x38_64;
    if (v6 != NULL) {
        return VCALL(v6, 10)(v6, a2, 1);
    }
    v7 = ((struct s_1401180c0_34 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if (v7 != NULL) {
        v8 = (struct s_14059d160_35 *)sub_14059d140(((void *)(v7->f0x90_64)), 5);
        if (v8 != NULL) {
            v2 = v8->f0x8_64;
            v9 = *(v256_u *)(v2 + 16);
            *(uint128_u *)(((char *)(a2)) + 32) = *(uint128_u *)(v2 + 48);
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
            *(v256_u *)a2 = concat256_128(v5, v4);
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
