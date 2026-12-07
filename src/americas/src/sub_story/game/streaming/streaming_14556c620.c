#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14556c620.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14556c620(struct s_14556c620_0 *a1, struct s_14556c620_1 *a2)
{
    void *v1, *v4, *v7, *v8, *v10, *v14, *v15, *v16, *v19, *v20, *v22, *v24, *v25, *v26, *v28, *v32, *v33,
        *v36, *v40;
    uint32_t v2, v6, v9, v11, v12, v17, v27, v29, v30, v34, v37, v38;
    uint64_t v3, v5, v13, v18, v21, v23, v31, v35, v39;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1->f0x8_64;
        do {
            v2 = a2->f0x4_32;
            if (v2 == 0) {
                v3 = 0;
            } else {
                v4 = (void *)a2->f0x8_64;
                v5 = (uint64_t)v2 << 3;
                v6 = *(uint32_u *)(*(uint64_u *)v1 + 4);
                v7 = v4 + v5;
                for (;;) {
                    v8 = v4 + 8;
                    if (*(uint32_u *)(*(uint64_u *)v4 + 4) == v6) {
                        memmove(v4, v8, v7 - (uint64_t)v8);
                        v9 = a2->f0x4_32 - 1;
                        a2->f0x4_32 = v9;
                        v3 = v9;
                        break;
                    }
                    if (v5 == 8) {
                        v3 = v2;
                        break;
                    }
                    v4 = v8;
                    v5 = v5 - 8;
                }
            }
            if ((uint32_t)v3 != a2->f0x0_32) {
                v10 = (void *)a2->f0x8_64;
            } else {
                v11 = ((uint32_t)v3 < 2 ? 1 : (uint32_t)v3 >> 1) + (uint32_t)v3;
                v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                v12 = a2->f0x4_32;
                if (v12 != 0) {
                    memcpy(v10, a2->f0x8_64, (uint64_t)v12 << 3);
                }
                v13 = a2->f0x8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a2->f0x8_64 = (uint64_t)v10;
                a2->f0x0_32 = v11;
                v3 = a2->f0x4_32;
            }
            a2->f0x4_32 = v3 + 1;
            v14 = v1 + 8;
            *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)v1;
            v1 = v14;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64);
    }
    if (a1->f0x14_32 != 0) {
        v15 = (void *)a1->f0x18_64;
        for (;;) {
            v16 = (void *)a2->f0x18_64;
            v17 = a2->f0x14_32;
            if (v17 != 0) {
                v18 = (uint64_t)v17 << 3;
                v19 = v16 + v18;
                for (;;) {
                    v20 = *(ptr_u *)v16;
                    v21 = VCALL(v20, 1)(v20);
                    v22 = *(ptr_u *)v15;
                    if (v21 == VCALL(v22, 1)(v22)) break;
                    if (v18 == 8) {
                        v16 = v19;
                        break;
                    }
                    v16 = v16 + 8;
                    v18 = v18 - 8;
                }
                v23 = a2->f0x14_32;
                v24 = v16;
                v16 = (void *)a2->f0x18_64;
            } else {
                v23 = 0;
                v24 = v16;
            }
            v25 = v16 + ((uint64_t)(uint32_t)v23 << 3);
            if (v24 != v25) {
                v26 = v24 + 8;
                memmove(v24, v26, v25 - (uint64_t)v26);
                v27 = a2->f0x14_32 - 1;
                a2->f0x14_32 = v27;
                v23 = v27;
            }
            if ((uint32_t)v23 != a2->f0x10_32) {
                v28 = (void *)a2->f0x18_64;
            } else {
                v29 = ((uint32_t)v23 < 2 ? 1 : (uint32_t)v23 >> 1) + (uint32_t)v23;
                v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                v30 = a2->f0x14_32;
                if (v30 != 0) {
                    memcpy(v28, a2->f0x18_64, (uint64_t)v30 << 3);
                }
                v31 = a2->f0x18_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a2->f0x18_64 = (uint64_t)v28;
                a2->f0x10_32 = v29;
                v23 = a2->f0x14_32;
            }
            a2->f0x14_32 = v23 + 1;
            v32 = v15 + 8;
            *(uint64_u *)(v28 + ((uint64_t)(uint32_t)v23 << 3)) = *(uint64_u *)v15;
            if ((uint64_t)v32 == ((uint64_t)a1->f0x14_32 << 3) + a1->f0x18_64) break;
            v15 = v32;
        }
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    v33 = (void *)a1->f0x28_64;
    do {
        v34 = a2->f0x24_32;
        if (v34 != a2->f0x20_32) {
            v35 = v34;
            v36 = (void *)a2->f0x28_64;
        } else {
            v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
            v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
            v38 = a2->f0x24_32;
            if (v38 != 0) {
                memcpy(v36, a2->f0x28_64, (uint64_t)v38 << 3);
            }
            v39 = a2->f0x28_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            a2->f0x28_64 = (uint64_t)v36;
            a2->f0x20_32 = v37;
            v35 = a2->f0x24_32;
        }
        a2->f0x24_32 = v35 + 1;
        v40 = v33 + 8;
        *(uint64_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = *(uint64_u *)v33;
        v33 = v40;
    } while ((uint64_t)v33 != ((uint64_t)a1->f0x24_32 << 3) + a1->f0x28_64);
    return;
}
