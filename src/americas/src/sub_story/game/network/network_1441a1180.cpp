#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441a1180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/weapons/weapons_142e60fe0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/network/network_143ddd2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

void class_1465b1bb0::vf4(uint8_t a2)
{
    struct s_143ddd2f0_0 *v1;
    struct s_1441a1180_32 *v2;
    struct s_1441a1180_33 *v3;
    struct s_1441a1180_34 *v4;
    struct s_1441a1180_35 *v5;
    uint32_t v6, v11, v13, v16, v17;
    void *v7, *v10, *v15;
    uint64_t v8, v9, v14, v18;
    struct s_1441a1180_36 *v12;

    if (a2 != 0) {
        return;
    }
    this->f0x5c_32 = 0;
    this->f0x68_32 = 0;
    v1 = (struct s_143ddd2f0_0 *)sub_14520d610();
    v2 = (struct s_1441a1180_32 *)sub_144f96b80();
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1441a1180_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1441a1180_34 *)sub_14546c4e0(v3->f0x8_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1441a1180_35 *)sub_142e60fe0(v4->f0x54_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x14_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x18_64;
    v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        v11 = *(uint32_u *)v10;
        if (v11 != 0 && v11 != 0x3adb3357) {
            v12 = (struct s_1441a1180_36 *)sub_143ddd2f0(v1);
            if (v12 == NULL || *(uint32_u *)v10 != v12->f0x10_32) goto continue_b19;
        }
        v13 = this->f0x5c_32;
        if (v13 != this->f0x58_32) {
            v14 = v13;
            v15 = (void *)this->f0x60_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
            v17 = this->f0x5c_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(this->f0x60_64)), (uint64_t)v17 << 3);
            }
            v18 = this->f0x60_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            this->f0x60_64 = (uint64_t)v15;
            this->f0x58_32 = v16;
            v14 = this->f0x5c_32;
        }
        this->f0x5c_32 = v14 + 1;
        *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v10;
        this->f0x68_32 = this->f0x68_32 + *(uint32_u *)(((char *)(v10)) + 12);
    continue_b19:
        v9 = v9 + 24;
    } while (v8 != v9);
    return;
}
