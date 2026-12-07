#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14546a7d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140322d70.h"
#include "americas/src/sub_story/game/peds/peds_14038fc90.h"
#include "americas/src/sub_story/game/peds/peds_14038fca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/audio/audio_140ad5c70.h"
#include "americas/src/sub_story/game/audio/audio_140ad5cf0.h"
#include "americas/src/sub_story/game/audio/audio_140ad5df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145188870.h"

void sub_14546a7d0(struct s_14546a7d0_0 *a1, float a2)
{
    void *v1, *v20, *v22, *v26, *v29, *v30;
    struct s_14546a7d0_32 *v2;
    struct s_14546a7d0_33 *v3;
    struct s_14546a7d0_34 *v4;
    uint16_t v5, v6, v7, v15, v16, v18;
    uint32_t v8, v11, v12, v13;
    struct s_140ad5cf0_0 *v9;
    struct s_14546a7d0_36 *v10;
    struct class_146622c78 *v14;
    uint128_t v17;
    uint64_t v19, v21, v23, v24, v25, v27, v28;
    struct s_140ad5df0_0 *v31;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (void *)a1 + 8;
    local_78 = (uint64_t)v1;
    sub_14038fca0(v1);
    v2 = (struct s_14546a7d0_32 *)sub_144f97130(24);
    sub_140ad5c70(v2);
    v2->f0x10_8 = 1;
    local_70 = (uint64_t)v2;
    v3 = (struct s_14546a7d0_33 *)a1->f0x20ec0_64;
    v3->f0x10_64 = (uint64_t)v2;
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = v4->f0x78_16;
    v6 = v4->f0xa8_16;
    v7 = v4->f0xe0_16;
    v8 = *(uint32_u *)(v4->f0x138_64 + 20);
    v9 = (struct s_140ad5cf0_0 *)sub_144f97130(48);
    if (v9 != NULL) {
        sub_140ad5cf0(v9, (uint16_t)(v4->f0x24_32 + 1), (uint16_t)(v7 + (v6 + (uint32_t)v5) + v8), 0, 0);
        v3 = (struct s_14546a7d0_33 *)a1->f0x20ec0_64;
    }
    v3->f0x28_64 = (uint64_t)v9;
    sub_14038fc90();
    sub_145188880(v1);
    v10 = (struct s_14546a7d0_36 *)a1->f0x20eb0_64;
    v11 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v12 = v10->f0x20_32;
    v13 = v10->f0xa8_32;
    v14 = (struct class_146622c78 *)sub_144f97130(112);
    if (v14 != NULL) {
        v15 = v11 + 1025;
        v16 = v13 + v12;
        v17 = (uint128_t)as_u32(a2);
        v14->vt = (void *)&g_146187b70;
        sub_140ad5cf0((void *)v14 + 8, v15, v15, 1, 0);
        v18 = v14->f0x18_16;
        v19 = (uint64_t)v18 << 2;
        v20 = (void *)sub_144f97130(v19);
        if (v20 != NULL && v18 != 0) {
            v21 = ((uint64_t)v18 - 1) & 0x3fffffffffffffff;
            if (v21 < 7) {
                v22 = v20;
            } else {
                v23 = v21 + 1;
                if (v21 < 63) {
                    v24 = 0;
                } else {
                    v24 = v23 & 0x7fffffffffffffc0;
                    v25 = 0;
                    do {
                        v26 = v20 + (v25 << 2);
                        *(v256_u *)(v26 + 32) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)v26 = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v26 + 96) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v26 + 64) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v26 + 160) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v26 + 128) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v26 + 224) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v26 + 192) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        v25 = v25 + 64;
                    } while (v24 != v25);
                    if (v23 == v24) goto L_b14;
                    if (((uint8_t)v23 & 0x38) == 0) {
                        v22 = v20 + (v24 << 2);
                        goto L_b12;
                    }
                }
                v27 = v23 & 0x7ffffffffffffff8;
                v28 = v27 << 2;
                do {
                    *(v256_u *)(v20 + (v24 << 2)) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                    v24 = v24 + 8;
                } while (v27 != v24);
                if (v23 == v27) goto L_b14;
                v22 = v20 + v28;
            }
        L_b12:
            v29 = v20 + v19;
            do {
                *(uint32_u *)v22 = 0xffff;
                v22 = v22 + 4;
            } while (v22 != v29);
        }
    L_b14:
        v14->f0x38_64 = (uint64_t)v20;
        v30 = (void *)v14 + 64;
        *(uint128_u *)v30 = 0;
        sub_14546aab0(v30, v16);
        v14->f0x50_32 = 0xffffffff;
        v14->vt = (void *)&g_146622c78;
        v14->f0x58_64 = (uint64_t)v2;
        *(uint128_t *)((void *)v14 + 96) = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    }
    *(ptr_u *)(a1->f0x20ec0_64 + 24) = v14;
    v31 = (struct s_140ad5df0_0 *)sub_144f97130(0x20bb0);
    if (v31 != NULL) {
        sub_140ad5df0(v31, a1->f0x20eb0_64, v14, 0, a2);
    }
    a1->f0x20eb8_64 = (uint64_t)v31;
    sub_145188870(); return;
}

void sub_14546aab0(struct s_14546aab0_0 *a1, uint32_t a2)
{
    uint32_t v1, v12, v15;
    void *v2, *v5, *v6, *v8, *v10, *v16, *v19, *v20, *v21, *v22, *v24, *v25, *v27, *v29, *v33;
    uint64_t v3, v4, v7, v9, v11, v13, v14, v17, v18, v23, v26, v28, v30, v31, v32, v34;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        v4 = (uint64_t)a2 << 6;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 36) = 0;
            v6 = v5 + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 32) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 20) = 0;
            v8 = v5 + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v10 = v5 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v12 = v1;
            v13 = a2;
            v14 = a1->f0x8_64;
        } else {
            v13 = a2;
            v14 = sub_144d9c140(8, v13 << 6);
            v15 = a1->f0x4_32;
            if (v15 != 0) {
                local_60 = v14;
                v16 = (void *)a1->f0x8_64;
                v17 = (uint64_t)v15 << 6;
                v18 = 0;
                do {
                    v19 = (void *)(v14 + v18);
                    if (v19 != NULL) {
                        v20 = v16 + v18;
                        *(uint128_u *)v19 = 0;
                        sub_140c4eb90(v19, v20);
                        v21 = v19 + 16;
                        *(uint128_u *)v21 = 0;
                        sub_140c4eb90(v21, v20 + 16);
                        v22 = v19 + 32;
                        *(uint128_u *)v22 = 0;
                        sub_14257fb80(v22, v20 + 32);
                        *(uint128_u *)(v19 + 48) = *(uint128_u *)(v20 + 48);
                    }
                    v18 = v18 + 64;
                } while (v17 != v18);
                v23 = 0;
                do {
                    v24 = v16 + v23;
                    *(uint32_u *)(v24 + 36) = 0;
                    v25 = v24 + 40;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint32_u *)(v24 + 32) = 0;
                    *(uint64_u *)v25 = 0;
                    *(uint32_u *)(v24 + 20) = 0;
                    v27 = v24 + 24;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)(v24 + 16) = 0;
                    *(uint64_u *)v27 = 0;
                    *(uint32_u *)(v24 + 4) = 0;
                    v29 = v24 + 8;
                    v30 = *(uint64_u *)v29;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    *(uint32_u *)v24 = 0;
                    *(uint64_u *)v29 = 0;
                    v23 = v23 + 64;
                } while (v17 != v23);
            }
            v31 = a1->f0x8_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            a1->f0x8_64 = v14;
            a1->f0x0_32 = a2;
            v12 = a1->f0x4_32;
        }
        if (v12 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v32 = (uint64_t)v12 << 6;
        v33 = (void *)(v14 + v32);
        v34 = (v13 << 6) - v32;
        do {
            if (v33 != NULL) {
                *(v256_u *)(v33 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v33 = v256(0, 0, 0, 0);
            }
            v33 = v33 + 64;
            v34 = v34 - 64;
        } while (v34 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
