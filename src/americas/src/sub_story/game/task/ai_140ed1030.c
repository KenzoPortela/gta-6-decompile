#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed1030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_141fc70a0.h"
#include "americas/src/sub_story/game/audio/audio_14205bff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/audio/audio_145104aa0.h"

void sub_140ed1030(struct s_140ed1030_0 *a1)
{
    uint64_t v1;
    struct s_140ed1030_32 *v2;
    uint8_t local_48[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_140ed1030_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1403dd990(local_48, v2, v1 & 0xfffffffffffffff0, 0);
        if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
            a1->f0x2b1_8 = a1->f0x2b1_8 | 1;
        }
        sub_140ed10d0(v2, *(uint32_u *)&g_14abbef4c, a1, local_48);
    }
    return;
}

void sub_140ed10d0(struct s_140ed10d0_0 *a1, uint128_t a2, struct s_140ed10d0_2 *a3, struct s_140ed10d0_3 *a4)
{
    void *v1, *v5, *v6, *v7, *v10, *v12, *v15, *v16, *v17, *v23, *v24, *v25, *v26, *v30, *v31, *v34, *v35,
        *v36, *v37;
    struct s_140ed10d0_32 *v2;
    struct s_140ed10d0_33 *v3, *v22, *v42;
    uint32_t v4, v8, v9, v11, v13, v14, v18, v27, v28, v29, v32, v33, v38;
    uint64_t v19, v21, v39, v41;
    struct s_140ed10d0_35 *v20;
    struct s_140ed10d0_34 *v40;
    uint64_t local_78;

    v1 = (void *)sub_145104c10(a3);
    v2 = (struct s_140ed10d0_32 *)sub_14205bff0(a3);
    v2->f0x4_32 = 123;
    v3 = (struct s_140ed10d0_33 *)a4->f0x20_64;
    v4 = v3->f0x14c_32;
    if (a1->f0x90_32 == 0) {
        if (v4 == 0) {
            sub_141fc70a0(a1, a3, a2); return;
        }
        v5 = (void *)v3->f0x150_64;
        v6 = v1 + 8;
        v7 = v5;
        do {
            v8 = (uint32_t)(((uint64_t)v5 - (uint64_t)v7) >> 5);
            if (v8 > 122) {
                sub_141fc70a0(a1, a3, a2); return;
            }
            v9 = v8 & 0x7f;
            *(uint32_u *)((void *)v2 + ((uint64_t)v9 << 2) + 8) = *(uint32_u *)(v5 + 16);
            v10 = v6 + (v9 << 6);
            v11 = a3->f0x554_32;
            v12 = v10 + 4;
            v13 = *(uint32_u *)v12;
            if (v13 >= v11) goto continue_b34;
            if (*(uint32_u *)v10 < v11) {
                if (v11 < 7) {
                    v14 = v13;
                    v15 = v10 + 16;
                } else {
                    v15 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
                    v14 = *(uint32_u *)v12;
                }
                if (v14 != 0) {
                    memcpy(v15, *(uint64_u *)(v10 + 8), (uint64_t)v14 << 3);
                }
                v16 = v10 + 8;
                v17 = *(ptr_u *)v16;
                if (((v17 == NULL) | ((uint64_t)v10 + 16 == (uint64_t)v17)) == 0) {
                    sub_144d9c130(v17);
                }
                *(ptr_u *)v16 = v15;
                *(uint32_u *)v10 = v11;
                v18 = *(uint32_u *)v12;
            } else {
                v18 = v13;
                v15 = *(ptr_u *)(v10 + 8);
            }
            if (v18 == v11) goto continue_b34;
            v19 = (uint64_t)v18 << 3;
            v20 = v15 + v19;
            v21 = ((uint64_t)v11 << 3) - v19;
            do {
                if (v20 != NULL) {
                    v20->f0x0_32 = 0;
                    v20->f0x4_16 = 0;
                    v20->f0x6_8 = v20->f0x6_8 & 0xfc;
                }
                v20 = (void *)v20 + 8;
                v21 = v21 - 8;
            } while (v21 != 0);
        continue_b34:
            *(uint32_u *)v12 = v11;
            v5 = v5 + 32;
            v22 = (struct s_140ed10d0_33 *)a4->f0x20_64;
            v7 = (void *)v22->f0x150_64;
        } while ((uint64_t)v5 != ((uint64_t)v22->f0x14c_32 << 5) + (uint64_t)v7);
        sub_141fc70a0(a1, a3, a2); return;
    }
    if (v4 == 0) {
        return;
    }
    v23 = (void *)v3->f0x150_64;
    v24 = (void *)a3 + 1360;
    v25 = v1 + 8;
    v26 = v23;
    do {
        v27 = (uint32_t)(((uint64_t)v23 - (uint64_t)v26) >> 5);
        if (v27 > 122) {
            return;
        }
        v28 = v27 & 0x7f;
        *(uint32_u *)((void *)v2 + ((uint64_t)v28 << 2) + 8) = *(uint32_u *)(v23 + 16);
        v29 = a3->f0x554_32;
        v30 = v25 + (v28 << 6);
        v31 = v30 + 4;
        v32 = *(uint32_u *)v31;
        if (v32 >= v29) goto continue_b12;
        if (*(uint32_u *)v30 < v29) {
            if (v29 < 7) {
                v33 = v32;
                v34 = v30 + 16;
            } else {
                v34 = (void *)sub_144d9c140(4, (uint64_t)v29 << 3);
                v33 = *(uint32_u *)v31;
            }
            if (v33 != 0) {
                v35 = *(ptr_u *)(v30 + 8);
                local_78 = (uint64_t)v34;
                memcpy(v34, v35, (uint64_t)v33 << 3);
            }
            v36 = v30 + 8;
            v37 = *(ptr_u *)v36;
            if (((v37 == NULL) | ((uint64_t)v30 + 16 == (uint64_t)v37)) == 0) {
                local_78 = (uint64_t)v34;
                sub_144d9c130(v37);
            }
            *(ptr_u *)v36 = v34;
            *(uint32_u *)v30 = v29;
            v38 = *(uint32_u *)v31;
        } else {
            v38 = v32;
            v34 = *(ptr_u *)(v30 + 8);
        }
        if (v38 == v29) goto continue_b12;
        v39 = (uint64_t)v38 << 3;
        v40 = v34 + v39;
        v41 = ((uint64_t)v29 << 3) - v39;
        do {
            if (v40 != NULL) {
                v40->f0x0_32 = 0;
                v40->f0x4_16 = 0;
                v40->f0x6_8 = v40->f0x6_8 & 0xfc;
            }
            v40 = (void *)v40 + 8;
            v41 = v41 - 8;
        } while (v41 != 0);
    continue_b12:
        *(uint32_u *)v31 = v29;
        a4->f0x28_64 = (uint64_t)v23;
        sub_145104c80(a1, v24, a4, v1, v27, (uint32_t)a2);
        v42 = (struct s_140ed10d0_33 *)a4->f0x20_64;
        v23 = v23 + 32;
        v26 = (void *)v42->f0x150_64;
    } while ((uint64_t)v23 != ((uint64_t)v42->f0x14c_32 << 5) + (uint64_t)v26);
    return;
}
