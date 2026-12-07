#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"
#include "americas/src/sub_story/game/physics/physics_145ebbf20.h"

void sub_140a29a30(struct s_140a29a30_0 *a1, struct s_140a29a30_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v35;
    uint64_t v5, v10, v29, v32, v34, v36, v37;
    uint16_t v31, v33;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        local_78 = (uint64_t)a1;
        local_70 = (uint64_t)a2;
        sub_145ebbf20(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 * 184;
            v6 = v3 + 72;
            v7 = v4 + 72;
            v8 = v3 + 178;
            v9 = v4 + 176;
            local_60 = (uint64_t)v6;
            local_68 = (uint64_t)v7;
            v10 = 0;
            do {
                if ((uint64_t)v4 + v10 != 0) {
                    v11 = v8 + v10;
                    v12 = v9 + v10;
                    *(uint64_u *)(v12 - 176) = *(uint64_u *)(v11 - 178);
                    *(v256_u *)(v12 - 168) = *(v256_u *)(v11 - 170);
                    v13 = v11 - 138;
                    *(uint8_t *)(v12 - 136) = *(uint8_t *)v13;
                    v14 = v11 - 130;
                    *(uint64_u *)(v12 - 128) = *(uint64_u *)v14;
                    v15 = v11 - 122;
                    *(uint32_u *)(v12 - 120) = *(uint32_u *)v15;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)v15 = 0;
                    *(uint8_t *)v13 = 1;
                    *(uint32_u *)(v12 - 112) = *(uint32_u *)(v11 - 114);
                    *(uint128_u *)(v12 - 104) = 0;
                    sub_140c4eb90(v7 + v10, v6 + v10);
                    v16 = v11 - 90;
                    *(uint8_t *)(v12 - 88) = *(uint8_t *)v16;
                    v17 = v11 - 82;
                    *(uint64_u *)(v12 - 80) = *(uint64_u *)v17;
                    v18 = v11 - 74;
                    *(uint32_u *)(v12 - 72) = *(uint32_u *)v18;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)v18 = 0;
                    *(uint8_t *)v16 = 1;
                    v19 = v11 - 66;
                    *(uint8_t *)(v12 - 64) = *(uint8_t *)v19;
                    v20 = v11 - 58;
                    *(uint64_u *)(v12 - 56) = *(uint64_u *)v20;
                    v21 = v11 - 50;
                    *(uint32_u *)(v12 - 48) = *(uint32_u *)v21;
                    *(uint64_u *)v20 = 0;
                    *(uint32_u *)v21 = 0;
                    *(uint8_t *)v19 = 1;
                    v22 = v11 - 42;
                    *(uint8_t *)(v12 - 40) = *(uint8_t *)v22;
                    v23 = v11 - 34;
                    *(uint64_u *)(v12 - 32) = *(uint64_u *)v23;
                    v24 = v11 - 26;
                    *(uint32_u *)(v12 - 24) = *(uint32_u *)v24;
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)v24 = 0;
                    *(uint8_t *)v22 = 1;
                    v25 = v11 - 18;
                    *(uint8_t *)(v12 - 16) = *(uint8_t *)v25;
                    v26 = v11 - 10;
                    *(uint64_u *)(v12 - 8) = *(uint64_u *)v26;
                    v27 = v11 - 2;
                    *(uint32_u *)v12 = *(uint32_u *)v27;
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)v27 = 0;
                    *(uint8_t *)v25 = 1;
                }
                v10 = v10 + 184;
            } while (v5 != v10);
            v28 = v3 + 8;
            v29 = 0;
            do {
                v30 = v3 + v29;
                v31 = *(uint16_u *)(v30 + 178);
                if (v31 != 0) {
                    sub_140155dd0(*(uint64_u *)(v30 + 168), v31);
                }
                if (*(uint16_u *)(v30 + 154) != 0) {
                    v32 = *(uint64_u *)(v30 + 144);
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
                v33 = *(uint16_u *)(v30 + 130);
                if (v33 != 0) {
                    sub_141d29ab0(*(uint64_u *)(v30 + 120), v33);
                }
                if (*(uint16_u *)(v30 + 106) != 0) {
                    v34 = *(uint64_u *)(v30 + 96);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
                *(uint32_u *)(v30 + 76) = 0;
                v35 = v30 + 80;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v30 + 72) = 0;
                *(uint64_u *)v35 = 0;
                sub_14512ad40(v28 + v29);
                v29 = v29 + 184;
            } while (v5 != v29);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v37 = a1->f0x8_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
