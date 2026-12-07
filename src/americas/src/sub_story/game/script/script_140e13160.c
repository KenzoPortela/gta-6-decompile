#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e13160.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145719cd0.h"
#include "americas/src/sub_story/game/scene/scene_145cb56a0.h"

int32_t sub_140e13160(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v7, v8;
    struct s_140e13160_32 *v2;
    uint64_t v3, v11;
    struct s_140e13160_33 *v4;
    struct s_140e13160_34 *v5;
    uint8_t v6;
    void *v9, *v10;
    uint8_t local_24[4];

    v1 = *(uint32_u *)&g_14766ad04;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (struct s_140e13160_32 *)&g_14766ad80;
    v3 = 0;
    do {
        if (v2->f0x0_32 != 3 && v2->f0x0_32 != 4) goto continue_b4;
        v4 = *(ptr_u *)((void *)v2 - 8);
        if (v4 == NULL) goto continue_b4;
        v5 = (struct s_140e13160_34 *)v4->f0x8_64;
        v6 = ((uint32_t)v4->f0x12_8 >> 1) & 0xf;
        v7 = lshr32((uint32_t)v5->f0x38_16, v6);
        if (v7 + (v7 == 0) != a1 || (v8 = lshr32((uint32_t)v5->f0x3a_16, v6), v8 + (v8 == 0) != a2)) goto continue_b4;
        if (v2->f0x0_32 == 3 || v2->f0x0_32 == 4 || v2->f0x0_32 == 1) {
            v2->f0x0_32 = 3;
            v2->f0x4_32 = 3;
        }
        return v3;
    continue_b4:
        v3 = v3 + 1;
        v2 = (void *)v2 + 128;
    } while (v1 != v3);
    v9 = (void *)&g_14766ad80;
    v3 = 0;
    while (*(uint32_u *)v9 != 0) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v9 = v9 + 128;
    }
    v10 = v9 - 120;
    v11 = sub_145719cd0((uint32_t)v3, local_24);
    if (*(uint32_u *)v9 == 0) {
        *(uint32_u *)v9 = 1;
    }
    *(ptr_u *)v10 = (void *)sub_145cb56a0;
    *(uint32_u *)(v9 - 112) = 0;
    *(uint16_u *)(v9 - 108) = 1280;
    *(uint32_u *)(v9 - 80) = v11;
    *(uint32_u *)(v9 - 72) = a1;
    *(uint32_u *)(v9 - 64) = a2;
    *(uint32_u *)(v9 - 56) = v3;
    *(uint8_t *)(v9 - 109) = 2;
    sub_1450f6bb0(v10);
    return v3;
}
