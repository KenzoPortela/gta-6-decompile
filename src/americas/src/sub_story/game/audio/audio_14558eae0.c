#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558eae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1453f6cb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14558eae0(struct s_14558eae0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v44, v46, v50, v52, v53, v54, v55, v57;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v45, v47, v48, v49, v51, v56, v58, v59;
    void *v7;
    uint8_t v8;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    v1 = a1->f0x108_32;
    if (v1 == 0) {
        return;
    }
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    v4 = 26 - clz32(v1 + 31);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)((void *)a1 + (v5 << 3));
        v8 = v5 + 5;
        v9 = 1;
        for (;;) {
            v10 = *(uint64_u *)(v7 + ((uint64_t)(uint32_t)(v9 - 1) << 3));
            if (v10 != 0) {
                *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 3)) = v10;
                v6 = (uint32_t)v6 + 1;
            }
            if ((uint32_t)v9 >> (v8 & 0x1f) == 0) {
                v9 = (uint32_t)v9 + 1;
            } else {
                break;
            }
        }
        if (v5 != v4) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    if ((uint32_t)v6 == 0) {
        a1->f0x100_32 = 0;
        a1->f0x104_32 = 0;
        a1->f0x108_32 = 0;
        v11 = a1->f0x0_64;
        if (v11 == 0) {
            return;
        }
        sub_144d9c130(v11);
        a1->f0x0_64 = 0;
        v12 = a1->f0x8_64;
        if (v12 == 0) {
            return;
        }
        sub_144d9c130(v12);
        a1->f0x8_64 = 0;
        v13 = a1->f0x10_64;
        if (v13 == 0) {
            return;
        }
        sub_144d9c130(v13);
        a1->f0x10_64 = 0;
        v14 = a1->f0x18_64;
        if (v14 == 0) {
            return;
        }
        sub_144d9c130(v14);
        a1->f0x18_64 = 0;
        v15 = a1->f0x20_64;
        if (v15 == 0) {
            return;
        }
        sub_144d9c130(v15);
        a1->f0x20_64 = 0;
        v16 = a1->f0x28_64;
        if (v16 == 0) {
            return;
        }
        sub_144d9c130(v16);
        a1->f0x28_64 = 0;
        v17 = a1->f0x30_64;
        if (v17 == 0) {
            return;
        }
        sub_144d9c130(v17);
        a1->f0x30_64 = 0;
        v18 = a1->f0x38_64;
        if (v18 == 0) {
            return;
        }
        sub_144d9c130(v18);
        a1->f0x38_64 = 0;
        v19 = a1->f0x40_64;
        if (v19 == 0) {
            return;
        }
        sub_144d9c130(v19);
        a1->f0x40_64 = 0;
        v20 = a1->f0x48_64;
        if (v20 == 0) {
            return;
        }
        sub_144d9c130(v20);
        a1->f0x48_64 = 0;
        v21 = a1->f0x50_64;
        if (v21 == 0) {
            return;
        }
        sub_144d9c130(v21);
        a1->f0x50_64 = 0;
        v22 = a1->f0x58_64;
        if (v22 == 0) {
            return;
        }
        sub_144d9c130(v22);
        a1->f0x58_64 = 0;
        v23 = a1->f0x60_64;
        if (v23 == 0) {
            return;
        }
        sub_144d9c130(v23);
        a1->f0x60_64 = 0;
        v24 = a1->f0x68_64;
        if (v24 == 0) {
            return;
        }
        sub_144d9c130(v24);
        a1->f0x68_64 = 0;
        v25 = a1->f0x70_64;
        if (v25 == 0) {
            return;
        }
        sub_144d9c130(v25);
        a1->f0x70_64 = 0;
        v26 = a1->f0x78_64;
        if (v26 == 0) {
            return;
        }
        sub_144d9c130(v26);
        a1->f0x78_64 = 0;
        v27 = a1->f0x80_64;
        if (v27 == 0) {
            return;
        }
        sub_144d9c130(v27);
        a1->f0x80_64 = 0;
        v28 = a1->f0x88_64;
        if (v28 == 0) {
            return;
        }
        sub_144d9c130(v28);
        a1->f0x88_64 = 0;
        v29 = a1->f0x90_64;
        if (v29 == 0) {
            return;
        }
        sub_144d9c130(v29);
        a1->f0x90_64 = 0;
        v30 = a1->f0x98_64;
        if (v30 == 0) {
            return;
        }
        sub_144d9c130(v30);
        a1->f0x98_64 = 0;
        v31 = a1->f0xa0_64;
        if (v31 == 0) {
            return;
        }
        sub_144d9c130(v31);
        a1->f0xa0_64 = 0;
        v32 = a1->f0xa8_64;
        if (v32 == 0) {
            return;
        }
        sub_144d9c130(v32);
        a1->f0xa8_64 = 0;
        v33 = a1->f0xb0_64;
        if (v33 == 0) {
            return;
        }
        sub_144d9c130(v33);
        a1->f0xb0_64 = 0;
        v34 = a1->f0xb8_64;
        if (v34 == 0) {
            return;
        }
        sub_144d9c130(v34);
        a1->f0xb8_64 = 0;
        v35 = a1->f0xc0_64;
        if (v35 == 0) {
            return;
        }
        sub_144d9c130(v35);
        a1->f0xc0_64 = 0;
        v36 = a1->f0xc8_64;
        if (v36 == 0) {
            return;
        }
        sub_144d9c130(v36);
        a1->f0xc8_64 = 0;
        v37 = a1->f0xd0_64;
        if (v37 == 0) {
            return;
        }
        sub_144d9c130(v37);
        a1->f0xd0_64 = 0;
        v38 = a1->f0xd8_64;
        if (v38 == 0) {
            return;
        }
        sub_144d9c130(v38);
        a1->f0xd8_64 = 0;
        v39 = a1->f0xe0_64;
        if (v39 == 0) {
            return;
        }
        sub_144d9c130(v39);
        a1->f0xe0_64 = 0;
        v40 = a1->f0xe8_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
            a1->f0xe8_64 = 0;
            v41 = a1->f0xf0_64;
            if (v41 != 0) {
                sub_144d9c130(v41);
                a1->f0xf0_64 = 0;
                v42 = a1->f0xf8_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                    a1->f0xf8_64 = 0;
                }
            }
        }
    } else {
        if ((uint32_t)v6 == v1) {
            return;
        }
        v43 = (uint32_t)v6;
        sub_1453f6cb0(v3, v3 + (v43 << 3), v43);
        v44 = clz32((uint32_t)(v6 + 31));
        *(uint32_u *)&local_48[4] = v44;
        *(uint32_u *)local_48 = 26 - v44;
        v45 = 0;
        do {
            v46 = (uint32_t)1 << ((uint8_t)(v45 + 5) & 0x1f);
            v47 = v46 - (uint32_t)v43;
            if (v46 >= (uint32_t)v43) {
                v48 = (uint32_t)v43;
                v49 = (uint32_t)v45;
                memset((v48 << 3) + *(uint64_u *)((void *)a1 + (v49 << 3)), 0, v47 << 3);
                v50 = v48;
            } else {
                v49 = (uint32_t)v45;
                v48 = v46;
                v50 = v46;
            }
            v51 = v48 << 3;
            memcpy(*(uint64_u *)((void *)a1 + (v49 << 3)), v3, v51);
            v52 = (uint32_t)v45 + 1;
            v45 = v52;
            v43 = (uint32_t)v43 - v50;
            v3 = v3 + v51;
        } while (v52 <= *(uint32_u *)local_48);
        v53 = *(uint32_u *)&local_48[4];
        v54 = v6 - 1;
        v55 = 27 - v53;
        if (v55 <= 31) {
            v56 = (uint64_t)v55 + 1;
            v57 = 32 - v53;
            for (;;) {
                v58 = (uint64_t)a1 + (v56 << 3) - 8;
                v59 = *(uint64_u *)v58;
                if (v59 == 0) break;
                sub_144d9c130(v59);
                *(uint64_u *)v58 = 0;
                a1->f0x100_32 = a1->f0x100_32 + ((uint32_t)0xffffffff << ((uint8_t)v57 & 0x1f));
                if ((uint32_t)v56 == 32) break;
                v56 = v56 + 1;
                v57 = v57 + 1;
            }
        }
        a1->f0x104_32 = v54;
        a1->f0x108_32 = v6;
    }
    return;
}
