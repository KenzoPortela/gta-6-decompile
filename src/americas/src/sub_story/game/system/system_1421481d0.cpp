#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421481d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"

uint64_t class_1467121a0::vf42(void *a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5, v9;
    uint32_t v6, v8;
    struct s_1421481d0_33 *v7;
    struct s_144fcf720_0 *v10;
    struct s_140666ae0_0 *v11;
    uint64_t local_80;
    uint64_t local_78;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    v2 = sub_145100c20(v1, &local_78);
    if (local_78 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(a2)) + 1172) & 0x20) >> 5);
    } else {
        sub_145100c20(v1, &local_80);
        v4 = sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(local_80 + 192));
        if ((uint8_t)v4 != 0) {
            v3 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (v4 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(a2)) + 1172) & 0x20) >> 5);
        }
    }
    if ((this->f0x89_8 & 0x40) != 0) {
        v5 = (uint8_t)v3 | *(uint8_t *)(((char *)(a2)) + 80);
        v3 = (v3 & 0xffffffffffffff00) | v5;
        if (v5 == 1) {
            v6 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 81) << 3;
        } else {
            v6 = 8;
        }
    } else {
        v6 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 81) << 3;
    }
    if (v6 != a3) {
        return v3;
    }
    v3 = sub_1407c0d20(((struct class_1463cd890 *)(this)), &local_80);
    v7 = (struct s_1421481d0_33 *)local_80;
    if (v7 == NULL) {
        return v3;
    }
    v8 = v7->f0x10c_32;
    v9 = v7->f0x118_8;
    v3 = sub_145335db0(v8, v9);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v3 = sub_1407c11e0(((struct s_140607850_1 *)(((char *)((void *)v7)) + 264)));
    if ((uint8_t)v3 == 0) {
        v10 = (struct s_144fcf720_0 *)sub_145335e90(v8, v9);
        if (v10 != NULL) {
            sub_144fcf720(v10, &local_78);
        }
        v11 = (struct s_140666ae0_0 *)sub_1407c10d0(v7);
        v3 = sub_140666ae0(v11, ((struct s_14011d5f0_0 *)(v7->f0x120_64)));
        v7->f0x179_8 = v7->f0x179_8 | 1;
        this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    }
    return v3;
}
