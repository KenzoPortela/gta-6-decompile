#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f74a60.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void class_1461d9dc0::vf15()
{
    struct s_14502bb20_0 *v1;
    void *v2;
    uint8_t local_40[24];
    uint128_t local_28;

    v1 = (struct s_14502bb20_0 *)this->f0x3e8_64;
    if (v1 != NULL) {
        v2 = (void *)this->f0x3f0_64;
        if (v2 != NULL) {
            local_28 = *(uint128_t *)v2;
            sub_14502cd60(v1, ((struct s_1404176f0_1 *)(local_40)), &local_28, ((struct class_1461d8dd0 *)(this)));
            this->f0x410_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1024) = *(uint128_u *)local_40;
            sub_14502bb20(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404176f0_1 *)(local_40)));
            this->f0x428_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1048) = *(uint128_u *)local_40;
            sub_14502cbd0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_142579930_0 *)(local_40)));
            this->f0x440_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1072) = *(uint128_u *)local_40;
            sub_14502bad0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404179a0_1 *)(local_40)));
            this->f0x454_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1092) = *(uint128_u *)local_40;
            sub_14502c6d0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_14047fab0_32 *)(local_40)));
            this->f0x46c_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1116) = *(uint128_u *)local_40;
            sub_14502bae0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404174f0_1 *)(local_40)));
            this->f0x484_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1140) = *(uint128_u *)local_40;
            sub_14502baf0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404174f0_1 *)(local_40)));
            this->f0x498_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1160) = *(uint128_u *)local_40;
            sub_14502bb00(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404175f0_1 *)(local_40)));
            this->f0x4ac_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1180) = *(uint128_u *)local_40;
            sub_14502bb10(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404175f0_1 *)(local_40)));
            this->f0x4c0_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1200) = *(uint128_u *)local_40;
            sub_14502c560(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404176f0_1 *)(local_40)));
            this->f0x4d8_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1224) = *(uint128_u *)local_40;
            sub_14502c3f0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404176f0_1 *)(local_40)));
            this->f0x4f0_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1248) = *(uint128_u *)local_40;
            sub_14502c280(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404174f0_1 *)(local_40)));
            this->f0x508_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1272) = *(uint128_u *)local_40;
            sub_14502bd60(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1404179a0_1 *)(local_40)));
            this->f0x51c_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1292) = *(uint128_u *)local_40;
            sub_14502c120(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1401765f0_2 *)(local_40)));
            this->f0x534_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1316) = *(uint128_u *)local_40;
            sub_14502bbc0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_1401765f0_2 *)(local_40)));
            this->f0x54c_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1340) = *(uint128_u *)local_40;
        }
    }
    return;
}
