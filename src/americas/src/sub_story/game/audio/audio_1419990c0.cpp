#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419990c0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aec00.h"
#include "americas/src/sub_story/game/audio/audio_1407aec50.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_144857b90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t class_1461de490::vf11(uint32_t a2)
{
    uint128_t v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9, v10, v12, v13;
    struct s_1419990c0_32 *v6;
    struct s_1419990c0_33 *v11;
    uint32_t local_5c;
    uint8_t local_55[13];

    if ((uint32_t)sub_144e66270(a2) == 0) {
        v1 = this->f0x1c_32;
        this->f0x2c_32 = this->f0x28_32;
        this->f0x170_64 = this->f0x168_64;
        v2 = ((char *)((void *)this)) + 40;
        v3 = ((char *)((void *)this)) + 360;
    } else {
        sub_144dd3330(((void *)(a2)), &local_5c);
        v4 = local_5c;
        v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v4, 15)));
        v1 = this->f0x1c_32;
        this->f0x2c_32 = this->f0x28_32;
        this->f0x170_64 = this->f0x168_64;
        if (v5 != 0) {
            this->f0x168_64 = v5;
            this->f0x28_32 = (uint32_t)sub_144e66270(a2);
            return sub_144857b90(this, v1);
        }
        v2 = ((char *)((void *)this)) + 40;
        v3 = ((char *)((void *)this)) + 360;
    }
    *(uint32_u *)v2 = (uint32_t)sub_144e66270(a2);
    v6 = ((struct s_14006c4f0_35 *)(*(ptr_u *)v3));
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = sub_1407b13f0(this);
    if (v6->f0x25_8 == 0) {
        return v7;
    }
    v8 = 38;
    v9 = 0;
    do {
        v10 = sub_1407aec00(this, ((struct s_140005030_32 *)(((char *)((void *)v6)) + v8)));
        v11 = (struct s_1419990c0_33 *)sub_1407aec50((uint32_t)v10, this->f0x17c_32, this->f0x178_32, (uint32_t)v7);
        if (v11 != NULL) {
            sub_1407ab750(((struct s_1407ab750_0 *)(local_55)), v1, ((struct s_1407ab680_0 *)(v11)), ((struct s_1407ab750_3 *)(v11->f0x10_64)));
            v12 = *(uint64_u *)local_55;
            v11->f0x5_64 = *(uint64_u *)&local_55[5];
            v11->f0x0_64 = v12;
            v11->f0x10_64 = 0;
            v11->f0x1c_32 = 0;
        }
        v6 = ((struct s_14006c4f0_35 *)(*(ptr_u *)v3));
        v9 = v9 + 1;
        v13 = v6->f0x25_8;
        v8 = v8 + 13;
    } while (v9 < v13);
    return v13;
}
