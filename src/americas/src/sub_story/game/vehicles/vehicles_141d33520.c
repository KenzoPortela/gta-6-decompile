#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebb9b0.h"

void sub_141d33520(void)
{
    void *v1, *v4, *v7, *v10, *v13;
    uint32_t v2, v5, v8, v11, v14, v16;
    uint64_t v3, v6, v9, v12, v15, v17, v19;
    struct s_141d33520_32 *v18;

    sub_145ebb9b0();
    if (*(uint32_u *)&g_1477d8da8 <= 4091) {
        v1 = (void *)sub_144d9c140(2, 0x3ff0);
        v2 = *(uint32_u *)&g_1477d8dac;
        if (v2 != 0) {
            memcpy(v1, *(uint64_u *)&g_1477d8db0, (uint64_t)v2 << 2);
        }
        v3 = *(uint64_u *)&g_1477d8db0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(ptr_u *)&g_1477d8db0 = v1;
        *(uint32_u *)&g_1477d8da8 = 4092;
    }
    if (*(uint32_u *)&g_1477d8dd8 <= 8191) {
        v4 = (void *)sub_144d9c140(2, 0x8000);
        v5 = *(uint32_u *)&g_1477d8ddc;
        if (v5 != 0) {
            memcpy(v4, *(uint64_u *)&g_1477d8de0, (uint64_t)v5 << 2);
        }
        v6 = *(uint64_u *)&g_1477d8de0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_1477d8de0 = v4;
        *(uint32_u *)&g_1477d8dd8 = 8192;
    }
    if (*(uint32_u *)&g_1477d8de8 <= 127) {
        v7 = (void *)sub_144d9c140(2, 512);
        v8 = *(uint32_u *)&g_1477d8dec;
        if (v8 != 0) {
            memcpy(v7, *(uint64_u *)&g_1477d8df0, (uint64_t)v8 << 2);
        }
        v9 = *(uint64_u *)&g_1477d8df0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_1477d8df0 = v7;
        *(uint32_u *)&g_1477d8de8 = 128;
    }
    if (*(uint32_u *)&g_1477d8e58 <= 8191) {
        v10 = (void *)sub_144d9c140(2, 0x8000);
        v11 = *(uint32_u *)&g_1477d8e5c;
        if (v11 != 0) {
            memcpy(v10, *(uint64_u *)&g_1477d8e60, (uint64_t)v11 << 2);
        }
        v12 = *(uint64_u *)&g_1477d8e60;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&g_1477d8e60 = v10;
        *(uint32_u *)&g_1477d8e58 = 8192;
    }
    if (*(uint32_u *)&g_1477d8e68 <= 511) {
        v13 = (void *)sub_144d9c140(2, 2048);
        v14 = *(uint32_u *)&g_1477d8e6c;
        if (v14 != 0) {
            memcpy(v13, *(uint64_u *)&g_1477d8e70, (uint64_t)v14 << 2);
        }
        v15 = *(uint64_u *)&g_1477d8e70;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(ptr_u *)&g_1477d8e70 = v13;
        *(uint32_u *)&g_1477d8e68 = 512;
    }
    v16 = *(uint32_u *)&g_1477d8e8c;
    v17 = (uint64_t)v16 << 5;
    if (((v17 == 480) | (v16 > 14)) == 0) {
        v18 = (void *)&g_1477d8ea0 + v17;
        v19 = 480 - v17;
        do {
            *(uint64_u *)((void *)v18 - 8) = 127;
            *(uint64_u *)((void *)v18 - 16) = 0xffffffff00000000;
            v18->f0x0_32 = 0;
            v18->f0xc_32 = 1000;
            v18 = (void *)v18 + 32;
            v19 = v19 - 32;
        } while (v19 != 0);
    }
    *(uint32_u *)&g_1477d8e8c = 15;
    return;
}
