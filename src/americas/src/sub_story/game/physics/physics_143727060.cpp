#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143727060.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/network/network_143726fc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1464f26f0::vf11(struct s_14004dc20_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5;
    struct s_1407e7cc0_0 *v2;
    uint32_t v3;
    struct s_143727060_32 *v6;
    struct s_143727060_33 *v7;
    uint8_t local_2098[72];
    uint32_t local_2050;
    uint32_t local_204c;
    uint128_t local_2048;
    uint8_t local_2038[16];
    uint8_t local_2028[8192];

    __chkstk();
    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
    if (v1 == 0) {
        return 0;
    }
    local_2048 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_2048, local_2038);
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_204c = 192;
    local_2050 = 128;
    v3 = (uint32_t)sub_1453e2820(v2, local_2038, this->f0x2c_32, ((uint64_t)(local_2028)), 1024, ((uint64_t)(&local_204c)), ((uint64_t)(&local_2050)), 0);
    if (v3 == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | (((int32_t)v4 <= (int32_t)this->f0x28_32) & ((int32_t)v4 >= (int32_t)this->f0x24_32));
    }
    v5 = 0;
    v4 = 0;
    do {
        v6 = (struct s_143727060_32 *)sub_144ef6310(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_2098 + (v5 << 3) + 112) - 32) & 0xfffffffffffffff0) + 156));
        if (v6 == NULL) goto continue_b6;
        v7 = (struct s_143727060_33 *)sub_144fce000(v6->f0x14_32);
        if (v7 != NULL) {
            v4 = (uint32_t)v4 + (((uint64_t)(sub_144fcdfb0(v7->f0x88_32))) == a3);
        }
    continue_b6:
        v5 = v5 + 1;
    } while (v3 != v5);
    return (v4 & 0xffffffffffffff00) | (((int32_t)v4 <= (int32_t)this->f0x28_32) & ((int32_t)v4 >= (int32_t)this->f0x24_32));
}
