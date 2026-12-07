#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c8050.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_1410c5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14671a1e0::vf1()
{
    struct class_14671a1e0 *self = this;
    void *v1, *v5, *v8, *v9, *v12, *v16, *v19, *v22, *v25;
    uint32_t v2, v6, v10, v17, v20, v23, v26, v29;
    struct s_140bfec60_0 *v3;
    uint64_t v4, v7, v11, v15, v18, v21, v24, v27, v30, v31;
    uint128_t v13, v14;
    struct class_14671a208 *v28;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[28];
    uint8_t local_290[16];
    uint8_t local_280[32];
    uint8_t local_260[24];
    uint8_t local_1a0[16];
    uint8_t local_190[112];
    uint8_t local_120[32];
    uint8_t local_100[24];

    self->f0x8_32 = 0;
    self->f0x10_32 = 0;
    self->f0x14_8 = 0;
    self->f0x18_64 = 0;
    v1 = (void *)self->f0x50_64;
    v2 = self->f0x4c_32;
    if (v2 != 0) {
        v3 = ((struct s_140058f30_0 *)(((char *)(v1)) + 72));
        v4 = (uint64_t)v2 * 88;
        do {
            sub_140bfec60(v3);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 - 48)))->dtor();
            v3 = ((struct s_140058f30_0 *)(((char *)((void *)v3)) + 88));
            v4 = v4 - 88;
        } while (v4 != 0);
        v1 = (void *)self->f0x50_64;
    }
    self->f0x4c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x50_64 = 0;
    self->f0x48_32 = 0;
    self->f0x34_32 = 0;
    self->f0x58_32 = 0;
    v5 = (void *)self->f0x68_64;
    v6 = self->f0x64_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 56;
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
        v5 = (void *)self->f0x68_64;
    }
    v8 = ((char *)((void *)self)) + 112;
    self->f0x64_32 = 0;
    if (v8 != v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x68_64 = (uint64_t)v8;
    self->f0x60_32 = 4;
    v9 = (void *)self->f0x158_64;
    v10 = self->f0x154_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        do {
            VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
        v9 = (void *)self->f0x158_64;
    }
    v12 = ((char *)((void *)self)) + 352;
    self->f0x154_32 = 0;
    if (v12 != v9 && v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    self->f0x158_64 = (uint64_t)v12;
    self->f0x150_32 = 4;
    local_2c8 = 0;
    *(ptr_u *)&local_190[104] = local_120;
    *(uint64_u *)&local_190[96] = 0x100000004;
    local_2d0 = (uint64_t)&g_14671a208;
    *(uint32_u *)&local_120[8] = 0;
    *(ptr_u *)local_120 = (void *)&g_14671a208;
    *(uint32_u *)&local_2b0[24] = 0;
    *(uint32_u *)&local_290[4] = 0;
    *(ptr_u *)&local_290[8] = local_280;
    *(uint32_u *)local_290 = 4;
    *(uint32_u *)&local_280[8] = 0;
    *(ptr_u *)local_280 = (void *)&g_14671a208;
    v13 = *(uint128_t *)&g_14abb6900;
    *(ptr_u *)&local_120[24] = local_100;
    *(uint64_u *)&local_120[16] = 0x100000001;
    *(ptr_u *)&local_280[24] = local_260;
    *(uint64_u *)&local_280[16] = 1;
    *(uint128_u *)local_2b0 = v13;
    local_2b8 = (uint64_t)local_2b0;
    *(uint64_u *)local_2c0 = 0x100000001;
    *(uint32_u *)&local_2b0[16] = 0xa1212100;
    *(uint128_u *)local_100 = v13;
    v14 = *(uint128_u *)local_100;
    *(uint64_u *)&local_100[16] = *(uint64_u *)&local_2b0[16];
    v15 = *(uint64_u *)&local_100[16];
    *(uint128_u *)local_260 = v14;
    *(uint64_u *)&local_260[16] = v15;
    *(uint32_u *)&local_280[20] = 1;
    *(uint32_u *)&local_290[4] = 1;
    *(ptr_u *)&local_1a0[8] = local_190;
    *(uint64_u *)local_1a0 = 4;
    self->f0x58_32 = 0;
    if ((void *)local_290 != &self->f0x60_32) {
        v16 = (void *)self->f0x68_64;
        v17 = self->f0x64_32;
        if (v17 != 0) {
            v18 = (uint64_t)v17 * 56;
            do {
                VCALL(v16, 0)(v16, 0);
                v16 = ((char *)(v16)) + 56;
                v18 = v18 - 56;
            } while (v18 != 0);
            v16 = (void *)self->f0x68_64;
        }
        self->f0x64_32 = 0;
        if (((v16 == NULL) | (v8 == v16)) == 0) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        self->f0x68_64 = (uint64_t)v8;
        self->f0x60_32 = 4;
        sub_1410c6100(((struct s_140058f30_0 *)(((char *)((void *)self)) + 96)), ((struct s_140058f30_0 *)(local_290)));
    }
    if ((void *)local_1a0 != &self->f0x150_32) {
        v19 = (void *)self->f0x158_64;
        v20 = self->f0x154_32;
        if (v20 != 0) {
            v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
            do {
                VCALL(v19, 0)(v19, 0);
                v19 = ((char *)(v19)) + 24;
                v21 = v21 - 24;
            } while (v21 != 0);
            v19 = (void *)self->f0x158_64;
        }
        self->f0x154_32 = 0;
        if (((v19 == NULL) | (v12 == v19)) == 0) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        self->f0x158_64 = (uint64_t)v12;
        self->f0x150_32 = 4;
        sub_1410c5ee0(((struct s_140253d00_0 *)(((char *)((void *)self)) + 336)), ((struct s_140058f30_0 *)(local_1a0)));
    }
    v22 = *(ptr_u *)&local_1a0[8];
    v23 = *(uint32_u *)&local_1a0[4];
    if (v23 != 0) {
        v24 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4);
        do {
            VCALL(v22, 0)(v22, 0);
            v22 = ((char *)(v22)) + 24;
            v24 = v24 - 24;
        } while (v24 != 0);
        v22 = *(ptr_u *)&local_1a0[8];
    }
    *(uint32_u *)&local_1a0[4] = 0;
    if ((void *)local_190 != v22 && v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    *(uint32_u *)local_1a0 = 4;
    *(uint64_u *)&local_1a0[8] = 0;
    v25 = *(ptr_u *)&local_290[8];
    v26 = *(uint32_u *)&local_290[4];
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 56;
        do {
            VCALL(v25, 0)(v25, 0);
            v25 = ((char *)(v25)) + 56;
            v27 = v27 - 56;
        } while (v27 != 0);
        v25 = *(ptr_u *)&local_290[8];
    }
    *(uint32_u *)&local_290[4] = 0;
    if ((void *)local_280 != v25 && v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    v28 = ((struct class_14671a208 *)(*(ptr_u *)&local_190[104]));
    v29 = *(uint32_u *)&local_190[100];
    *(uint32_u *)local_290 = 4;
    *(uint64_u *)&local_290[8] = 0;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 56;
        do {
            v28->vt->vf0_deleting_dtor(v28, 0);
            v28 = ((struct class_14671a208 *)(((char *)((void *)v28)) + 56));
            v30 = v30 - 56;
        } while (v30 != 0);
        v28 = ((struct class_14671a208 *)(*(ptr_u *)&local_190[104]));
    }
    *(uint32_u *)&local_190[100] = 0;
    if ((void *)local_120 != v28 && v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    local_2d0 = (uint64_t)&g_14671a208;
    *(uint32_u *)&local_2c0[4] = 0;
    *(uint32_u *)&local_190[96] = 4;
    *(uint64_u *)&local_190[104] = 0;
    v31 = local_2b8;
    if ((uint64_t)local_2b0 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    return sub_140bfec50(((struct class_14655d110 *)(((char *)((void *)self)) + 448)));
}
