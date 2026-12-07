#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a510.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b11a80.h"

void sub_141d4a510(struct s_141d4a510_0 *a1, struct s_141d4a510_1 *a2, struct s_141d4a510_2 *a3)
{
    uint32_t v1, v7, v10, v12, v18, v21, v23, v29, v32, v34, v40, v43;
    uint64_t v2, v6, v8, v13, v17, v19, v24, v28, v30, v35, v39, v41;
    void *v3, *v4, *v5, *v9, *v11, *v14, *v15, *v16, *v20, *v22, *v25, *v26, *v27, *v31, *v33, *v36, *v37,
        *v38, *v42, *v44;

    a1->f0x240_64 = (uint64_t)a2;
    a1->f0x248_32 = a2->f0x3988_32 + 1;
    v1 = a3->f0x0_32;
    if (v1 != 0) {
        sub_141d4a990();
        v2 = (uint64_t)v1 << 3;
        v3 = (void *)sub_144f97130(v2);
        if (v3 == NULL) {
            v4 = v3;
        } else {
            memset(v3, 0, v2,   &v4);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x10_32 = v1;
        a1->f0x14_32 = 8;
        a1->f0x0_32 = 0;
        a1->f0x4_16 = 0;
        a1->f0x6_16 = v1;
        if (v1 == 1) {
            v5 = v3;
        } else {
            v6 = ((uint64_t)v4 & 0xffffffffffff0000) | 2;
            v7 = 1;
            v5 = v3;
            for (;;) {
                *(uint16_u *)v5 = v6 - 1;
                v5 = v3 + ((uint64_t)v7 << 3);
                if (v1 > (uint16_t)v6) {
                    v7 = (uint16_t)v6;
                    v6 = (uint32_t)v6 + 1;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)v5 = 0xffff;
        v8 = (uint32_t)(((uint64_t)v1 + 31) >> 3) & 0xfffffffc;
        v9 = (void *)sub_144f97130(v8);
        memset(v9, 0, v8);
        a1->f0x18_64 = (uint64_t)v9;
        a1->f0x24_32 = v1;
        v10 = (v1 + 31) >> 5;
        a1->f0x20_32 = v10;
        v11 = (void *)sub_144f97130(v8);
        memset(v11, (__clobbered_rdx & 0xffffffffffffff00) | 255, v8);
        a1->f0x28_64 = (uint64_t)v11;
        a1->f0x34_32 = v1;
        a1->f0x30_32 = v10;
        sub_14107fff0();
        a1->f0x38_32 = 0;
    }
    v12 = a3->f0x4_32;
    if (v12 != 0) {
        sub_141d4a990();
        v13 = (uint64_t)v12 << 3;
        v14 = (void *)sub_144f97130(v13);
        if (v14 == NULL) {
            v15 = v14;
        } else {
            memset(v14, 0, v13,   &v15);
        }
        a1->f0x48_64 = (uint64_t)v14;
        a1->f0x50_32 = v12;
        a1->f0x54_32 = 8;
        a1->f0x40_32 = 0;
        a1->f0x44_16 = 0;
        a1->f0x46_16 = v12;
        if (v12 == 1) {
            v16 = v14;
        } else {
            v17 = ((uint64_t)v15 & 0xffffffffffff0000) | 2;
            v18 = 1;
            v16 = v14;
            for (;;) {
                *(uint16_u *)v16 = v17 - 1;
                v16 = v14 + ((uint64_t)v18 << 3);
                if (v12 > (uint16_t)v17) {
                    v18 = (uint16_t)v17;
                    v17 = (uint32_t)v17 + 1;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)v16 = 0xffff;
        v19 = (uint32_t)(((uint64_t)v12 + 31) >> 3) & 0xfffffffc;
        v20 = (void *)sub_144f97130(v19);
        memset(v20, 0, v19);
        a1->f0x58_64 = (uint64_t)v20;
        a1->f0x64_32 = v12;
        v21 = (v12 + 31) >> 5;
        a1->f0x60_32 = v21;
        v22 = (void *)sub_144f97130(v19);
        memset(v22, (__clobbered_rdx & 0xffffffffffffff00) | 255, v19);
        a1->f0x68_64 = (uint64_t)v22;
        a1->f0x74_32 = v12;
        a1->f0x70_32 = v21;
        sub_14107fff0();
        a1->f0x78_32 = 0;
    }
    v23 = a3->f0x8_32;
    if (v23 != 0) {
        sub_141d4a990();
        v24 = (uint64_t)v23 << 3;
        v25 = (void *)sub_144f97130(v24);
        if (v25 == NULL) {
            v26 = v25;
        } else {
            memset(v25, 0, v24,   &v26);
        }
        a1->f0x88_64 = (uint64_t)v25;
        a1->f0x90_32 = v23;
        a1->f0x94_32 = 8;
        a1->f0x80_32 = 0;
        a1->f0x84_16 = 0;
        a1->f0x86_16 = v23;
        if (v23 == 1) {
            v27 = v25;
        } else {
            v28 = ((uint64_t)v26 & 0xffffffffffff0000) | 2;
            v29 = 1;
            v27 = v25;
            for (;;) {
                *(uint16_u *)v27 = v28 - 1;
                v27 = v25 + ((uint64_t)v29 << 3);
                if (v23 > (uint16_t)v28) {
                    v29 = (uint16_t)v28;
                    v28 = (uint32_t)v28 + 1;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)v27 = 0xffff;
        v30 = (uint32_t)(((uint64_t)v23 + 31) >> 3) & 0xfffffffc;
        v31 = (void *)sub_144f97130(v30);
        memset(v31, 0, v30);
        a1->f0x98_64 = (uint64_t)v31;
        a1->f0xa4_32 = v23;
        v32 = (v23 + 31) >> 5;
        a1->f0xa0_32 = v32;
        v33 = (void *)sub_144f97130(v30);
        memset(v33, (__clobbered_rdx & 0xffffffffffffff00) | 255, v30);
        a1->f0xa8_64 = (uint64_t)v33;
        a1->f0xb4_32 = v23;
        a1->f0xb0_32 = v32;
        sub_14107fff0();
        a1->f0xb8_32 = 0;
    }
    v34 = a3->f0xc_32;
    if (v34 == 0) {
        sub_145b11a80((void *)a1 + 256, a3->f0x10_32); return;
    }
    sub_141d4a990();
    v35 = (uint64_t)v34 << 3;
    v36 = (void *)sub_144f97130(v35);
    if (v36 == NULL) {
        v37 = v36;
    } else {
        memset(v36, 0, v35,   &v37);
    }
    a1->f0xc8_64 = (uint64_t)v36;
    a1->f0xd0_32 = v34;
    a1->f0xd4_32 = 8;
    a1->f0xc0_32 = 0;
    a1->f0xc4_16 = 0;
    a1->f0xc6_16 = v34;
    if (v34 == 1) {
        v38 = v36;
    } else {
        v39 = ((uint64_t)v37 & 0xffffffffffff0000) | 2;
        v40 = 1;
        v38 = v36;
        for (;;) {
            *(uint16_u *)v38 = v39 - 1;
            v38 = v36 + ((uint64_t)v40 << 3);
            if (v34 > (uint16_t)v39) {
                v40 = (uint16_t)v39;
                v39 = (uint32_t)v39 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v38 = 0xffff;
    v41 = (uint32_t)(((uint64_t)v34 + 31) >> 3) & 0xfffffffc;
    v42 = (void *)sub_144f97130(v41);
    memset(v42, 0, v41);
    a1->f0xd8_64 = (uint64_t)v42;
    a1->f0xe4_32 = v34;
    v43 = (v34 + 31) >> 5;
    a1->f0xe0_32 = v43;
    v44 = (void *)sub_144f97130(v41);
    memset(v44, (__clobbered_rdx & 0xffffffffffffff00) | 255, v41);
    a1->f0xe8_64 = (uint64_t)v44;
    a1->f0xf4_32 = v34;
    a1->f0xf0_32 = v43;
    sub_14107fff0();
    a1->f0xf8_32 = 0;
    sub_145b11a80((void *)a1 + 256, a3->f0x10_32); return;
}
