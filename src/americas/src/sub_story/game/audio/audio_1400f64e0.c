#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145eb1a90.h"

struct s_1400f64e0_0 *sub_1400f64e0(struct s_1400f64e0_0 *a1, struct s_1400f64e0_1 *a2)
{
    uint32_t v1, v6, v11, v16, v19, v22, v27, v32;
    void *v2, *v7, *v12, *v17, *v20, *v23, *v28, *v33;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v21, v24, v25, v26, v29, v30, v31, v34, v35,
        v36;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        if (a1->f0x0_32 < v1) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(16, v3);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
        }
        memcpy(a1->f0x8_64, v2, v3);
        a1->f0x4_32 = v1;
    }
    a1->f0x14_32 = 0;
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x18_64;
        v8 = (uint64_t)v6 << 2;
        if (a1->f0x10_32 < v6) {
            v9 = a1->f0x18_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            v10 = sub_144d9c140(4, v8);
            a1->f0x18_64 = v10;
            if (v10 == 0) {
                __trap("bp");
            }
            a1->f0x10_32 = v6;
        }
        memcpy(a1->f0x18_64, v7, v8);
        a1->f0x14_32 = v6;
    }
    a1->f0x24_32 = 0;
    v11 = a2->f0x24_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x28_64;
        v13 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7);
        if (a1->f0x20_32 < v11) {
            v14 = a1->f0x28_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x28_64 = 0;
            a1->f0x20_32 = 0;
            v15 = sub_144d9c140(16, v13);
            a1->f0x28_64 = v15;
            if (v15 == 0) {
                __trap("bp");
            }
            a1->f0x20_32 = v11;
        }
        memcpy(a1->f0x28_64, v12, v13);
        a1->f0x24_32 = v11;
    }
    a1->f0x34_32 = 0;
    v16 = a2->f0x34_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x38_64;
        v18 = (uint64_t)v16 << 4;
        sub_145eb1a90((void *)a1 + 48, v16);
        memcpy(a1->f0x38_64, v17, v18);
        a1->f0x34_32 = v16;
    }
    a1->f0x44_32 = 0;
    v19 = a2->f0x44_32;
    if (v19 != 0) {
        v20 = (void *)a2->f0x48_64;
        v21 = (uint64_t)v19 << 2;
        sub_1418d8b20((void *)a1 + 64, v19);
        memcpy(a1->f0x48_64, v20, v21);
        a1->f0x44_32 = v19;
    }
    a1->f0x54_32 = 0;
    v22 = a2->f0x54_32;
    if (v22 != 0) {
        v23 = (void *)a2->f0x58_64;
        v24 = (uint64_t)v22 << 1;
        if (a1->f0x50_32 < v22) {
            v25 = a1->f0x58_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x58_64 = 0;
            a1->f0x50_32 = 0;
            v26 = sub_144d9c140(2, v24);
            a1->f0x58_64 = v26;
            if (v26 == 0) {
                __trap("bp");
            }
            a1->f0x50_32 = v22;
        }
        memcpy(a1->f0x58_64, v23, v24);
        a1->f0x54_32 = v22;
    }
    a1->f0x64_32 = 0;
    v27 = a2->f0x64_32;
    if (v27 != 0) {
        v28 = (void *)a2->f0x68_64;
        v29 = (uint64_t)v27 << 4;
        if (a1->f0x60_32 < v27) {
            v30 = a1->f0x68_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            a1->f0x68_64 = 0;
            a1->f0x60_32 = 0;
            v31 = sub_144d9c140(16, v29);
            a1->f0x68_64 = v31;
            if (v31 == 0) {
                __trap("bp");
            }
            a1->f0x60_32 = v27;
        }
        memcpy(a1->f0x68_64, v28, v29);
        a1->f0x64_32 = v27;
    }
    a1->f0x74_32 = 0;
    v32 = a2->f0x74_32;
    if (v32 == 0) {
        return a1;
    }
    v33 = (void *)a2->f0x78_64;
    v34 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 5);
    if (a1->f0x70_32 < v32) {
        v35 = a1->f0x78_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        a1->f0x78_64 = 0;
        a1->f0x70_32 = 0;
        v36 = sub_144d9c140(16, v34);
        a1->f0x78_64 = v36;
        if (v36 == 0) {
            __trap("bp");
        }
        a1->f0x70_32 = v32;
    }
    memcpy(a1->f0x78_64, v33, v34);
    a1->f0x74_32 = v32;
    return a1;
}
