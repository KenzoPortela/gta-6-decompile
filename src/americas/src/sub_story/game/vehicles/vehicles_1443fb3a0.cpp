#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb2f0.h"

int8_t class_1465fd210::vf11(void *a2, void *a3)
{
    struct s_1443fb3a0_32 *v1;
    uint64_t v2, v5, v6;
    struct s_1443fb3a0_33 *v3;
    uint8_t v4;
    uint8_t local_29;

    v1 = (struct s_1443fb3a0_32 *)sub_140a0f4b0(this->f0x28_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x2c_8;
    } else {
        v3 = (struct s_1443fb3a0_33 *)v1->f0xd8_64;
        if (v3 == NULL) {
            v4 = 0;
            v2 = sub_1405d1710(((void *)(this->f0x10_64)), v4 & 1);
            return (uint8_t)v2 & 1;
        }
        v4 = 0;
        do {
            v5 = v3->f0x0_64;
            if (v5 == 0) goto continue_b5;
            local_29 = 0;
            v6 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v5)), a2, a3, ((uint64_t)(&local_29)));
            if ((uint8_t)v6 != 0) {
                return (uint8_t)((v6 & 0xffffffffffffff00) | local_29) & 1;
            }
            v4 = 1;
        continue_b5:
            v3 = (struct s_1443fb3a0_33 *)v3->f0x10_64;
        } while (v3 != NULL);
        v2 = sub_1405d1710(((void *)(this->f0x10_64)), v4 & 1);
    }
    return (uint8_t)v2 & 1;
}
