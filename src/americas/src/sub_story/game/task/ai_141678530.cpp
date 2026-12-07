#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141678530.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"

uint64_t class_146704570::vf42(void *a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    v2 = sub_145100c20(v1, &local_30);
    if (local_30 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(a2)) + 1172) & 0x20) >> 5);
    } else {
        sub_145100c20(v1, &local_38);
        v4 = sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(local_38 + 192));
        if ((uint8_t)v4 != 0) {
            v3 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (v4 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(a2)) + 1172) & 0x20) >> 5);
        }
    }
    if ((this->f0x89_8 & 0x40) == 0) {
        v5 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 81) << 3;
    } else {
        v6 = (uint8_t)v3 | *(uint8_t *)(((char *)(a2)) + 80);
        v3 = (v3 & 0xffffffffffffff00) | v6;
        if (v6 != 1) {
            v5 = 8;
        } else {
            v5 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 81) << 3;
        }
    }
    if (v5 != a3) {
        return v3;
    }
    this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    return sub_1416785e0(this);
}

uint64_t sub_1416785e0(struct class_146704570 *a1)
{
    uint64_t v1;
    struct s_1416785e0_32 *v2;
    void *v3;
    struct s_140666ae0_0 *v4;
    struct s_1401df000_0 *v5;
    uint32_t v6;
    uint64_t local_70;
    uint8_t local_68[72];

    v1 = sub_1407c0d20(((struct class_1463cd890 *)(a1)), &local_70);
    v2 = (struct s_1416785e0_32 *)local_70;
    if (v2 == NULL) {
        return v1;
    }
    v1 = sub_145335db0(v2->f0x10c_32, v2->f0x118_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = ((char *)((void *)v2)) + 264;
    v1 = sub_1407c11e0(((struct s_140607850_1 *)(v3)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v4 = (struct s_140666ae0_0 *)sub_1407c10d0(v2);
    sub_140666ae0(v4, ((struct s_14011d5f0_0 *)(v2->f0x120_64)));
    v5 = (struct s_1401df000_0 *)sub_145335e90(v2->f0x10c_32, v2->f0x118_8);
    if (v5 != NULL) {
        v6 = *(uint64_u *)(a1->f0x8_64 + 432);
        if (((uint8_t)v6 & 1) != 0) {
            sub_144fcf720(v5, local_68);
            v6 = *(uint64_u *)(a1->f0x8_64 + 432);
        }
        if ((v6 >> 24) & 1) {
            sub_1401df000(v5);
        }
        sub_1416786f0(((uint64_t)(v5)));
    }
    sub_1407c2500(((struct s_140607850_1 *)(v3)), (v2->f0x179_8 & 8) >> 3);
    sub_1406651f0(((struct s_140607850_1 *)(v3)), 0);
    v1 = sub_140666700(v2, 0);
    v2->f0x179_8 = v2->f0x179_8 | 1;
    return v1;
}
