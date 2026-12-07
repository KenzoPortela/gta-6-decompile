#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d56f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d918b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ea20.h"

int32_t class_1463e2ce0::vf4()
{
    struct class_1463e2d30 *v1;
    struct s_1432d56f0_32 *v2;
    uint32_t v3, v4, v6, v9, v11, v12, v15, v16, v18;
    uint64_t v5, v10, v13, v17;
    void *v7, *v8, *v14;

    v1 = (struct class_1463e2d30 *)sub_144f97130(4048);
    if (v1 != NULL) {
        ((struct class_1463e2d30 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148fe1198));
    if (v2 == NULL) {
        v2 = (struct s_1432d56f0_32 *)sub_145b7ea20();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 != v2->f0x10_32) {
        v5 = v3;
    } else {
        v6 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v2)) + 16, (v3 > 1 ? v6 : 1) + v3, (uint8_t)v6);
        v5 = v2->f0x14_32;
    }
    v7 = (void *)v2->f0x18_64;
    v2->f0x14_32 = v5 + 1;
    if (v7 != NULL) {
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v5 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    if (this->f0x30_32 <= 49) {
        v8 = (void *)sub_144d9c140(2, 100);
        v9 = this->f0x34_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(this->f0x38_64)), (uint64_t)v9 << 1);
        }
        v10 = this->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x38_64 = (uint64_t)v8;
        this->f0x30_32 = 50;
    }
    v11 = this->f0x34_32;
    if (v11 == 50) {
        sub_140c7b620(v1);
        return 0;
    }
    v12 = v11;
    do {
        if (v12 != this->f0x30_32) {
            v13 = v12;
            v14 = (void *)this->f0x38_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
            v16 = this->f0x34_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(this->f0x38_64)), (uint64_t)v16 << 1);
            }
            v17 = this->f0x38_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            this->f0x38_64 = (uint64_t)v14;
            this->f0x30_32 = v15;
            v13 = this->f0x34_32;
        }
        this->f0x34_32 = v13 + 1;
        *(uint16_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 1)) = v12;
        v18 = this->f0x34_32;
        v12 = v18;
    } while (v12 != 50);
    sub_140c7b620(v1);
    return 0;
}
