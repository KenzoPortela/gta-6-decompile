#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a38a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

__regs_t sub_1456a38a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_1456a38a0_32 *v3;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_58[47];

    v1 = *(uint32_u *)&g_14766acec;
    if (v1 != (uint32_t)sub_144ee1290()) {
        return __tailcall(sub_14261cb90());
    }
    v2 = *(ptr_u *)&g_14766acd8;
    *(uint64_u *)&local_58[4] = 0xffff21ff00000000;
    v3 = *(ptr_u *)&g_149c3b740;
    *(uint64_u *)&local_58[32] = 0xffffffffffffffff;
    *(uint16_u *)&local_58[40] = 256;
    *(uint8_t *)&local_58[42] = 1;
    *(uint32_u *)&local_58[43] = 0;
    *(uint32_u *)local_58 = a1;
    *(uint32_u *)&local_58[28] = (uint32_t)sub_1450e52e0(v3->f0x520_64, a1);
    *(uint32_u *)&local_58[20] = 1;
    *(uint32_u *)&local_58[12] = a3;
    *(uint32_u *)&local_58[16] = a2;
    *(uint32_u *)&local_58[24] = (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f)) | 0x100;
    VCALL(v2, 6)(v2, local_58,   &v4,   &v5);
    return __regs(  v5,   v4);
}
