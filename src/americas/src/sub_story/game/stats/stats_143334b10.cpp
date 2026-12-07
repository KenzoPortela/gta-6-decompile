#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143334b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_14332c040.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_143334b10(struct s_143334b10_0 *a1)
{
    uint32_t v1, v5, v8, v9, v12, v15, v16, v19, v20;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v21;
    uint64_t v6, v13, v17;
    struct s_143334b10_32 *v7;
    struct s_143334b10_33 *v11;
    struct s_143334b10_34 *v14;
    struct s_143334b10_35 *v18;
    uint8_t local_58[24];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_58)));
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(ptr_u *)&local_58[16];
    if (v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143334bc1;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_143334bc1;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_143334bc1;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_143334bc1;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_143334bc1;
        *(ptr_u *)local_58 = v3;
        v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            if ((uint8_t)sub_144ebbeb0(v11) != 0 && v11->f0x30_8 == 3) {
                if ((uint8_t)sub_144e72530(v11->f0x9c_32) != 0) {
                    sub_143334d00(((struct s_14003d350_38 *)(a1)), v11);
                }
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return;
                }
                v12 = *(uint32_u *)v3;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) != v16) {
                                v17 = 0;
                                goto continue_b24;
                            }
                            v17 = v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64;
                            goto continue_b24;
                        }
                    }
                }
                v17 = 0;
            continue_b24:
                if (v17 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v13 == 0x1ffff) {
                return;
            }
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                return;
            }
            v19 = *(uint32_u *)(v18->f0x28_64 + (v13 << 2));
            if (((v19 >> 17) & 0x3ff) != v12 >> 22) {
                return;
            }
            v20 = v18->f0x30_32;
            if ((v19 & v20) != v20) {
                return;
            }
            v21 = (void *)v18->f0x0_64;
            v11 = ((struct s_1400016d0_33 *)(((char *)(v21)) + v18->f0x8_32 * (uint32_t)v13));
        } while (v21 != NULL);
        break;
    continue_143334bc1:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return;
}

void sub_143334d00(struct s_14332c090_1 *a1, struct s_14332c090_2 *a2)
{
    struct s_143334d00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb560 *)((struct class_1463eb560 *)v10))->ctor(a1, a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
