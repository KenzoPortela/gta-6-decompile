#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"

int8_t sub_144ee01d0(struct s_144ee01d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14;
    bool v6, v7;
    uint8_t v10, v11, v15, v16, v17;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    if (v2 != 0) {
        v4 = v2;
    } else {
        v4 = a1->f0xf4_32;
    }
    v5 = v4 & a2;
    v6 = v5 > 255;
    v7 = (uint8_t)v5 != 0;
    if (v3 != 0) {
        v8 = v3;
    } else {
        v8 = a1->f0xf8_32;
    }
    v9 = v8 & a2;
    v10 = v6 & v7;
    v11 = ((uint8_t)v9 != 0) & (v9 > 255);
    v12 = a1->f0xfc_32 & a2;
    if ((uint8_t)v12 == 0) {
        v13 = 0;
    } else {
        v13 = a1->f0x310_32;
    }
    *(uint8_t *)a4 = v12 < 256 ? 0 : v13;
    v14 = a2 & a1->f0x100_32;
    v15 = ((uint8_t)v14 != 0) & (v14 > 255);
    *(uint8_t *)v1 = v15;
    v16 = *(uint8_t *)a4;
    v17 = (v16 | v15 | (v10 | v11)) & 1;
    if (v17 != 0) {
        *(uint8_t *)a3 = v10 == 0 ? 0 : (v11 != 0 ? 0 : ((v16 & 1) != 0 ? 0 : (uint32_t)(v15 ^ 1)));
    }
    return v17;
}
