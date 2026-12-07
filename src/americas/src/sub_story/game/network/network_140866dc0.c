#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140866dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/network/network_140867100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_1453fb510.h"

void sub_140866dc0(struct s_140866dc0_0 *a1)
{
    uint8_t v1, v2, v20, v21, v22, v23, v24, v25, v26;
    uint16_t v3, v6, v28, v42;
    struct s_140866dc0_32 *v4, *v29;
    uint64_t v5, v8, v9, v12, v17, v18, v30, v31, v33, v36, v37, v40, v43, v44;
    void *v7, *v16, *v19, *v32, *v34, *v38, *v39, *v41;
    uint32_t v10, v11, v14, v15, v35;
    struct s_140866dc0_33 *v13;
    struct s_140867090_0 *v27;

    v1 = atomic_xchg8((uint64_t)&a1->f0x3ae_8, 0);
    if ((v1 & 1) == 0) {
        return;
    }
    a1->f0x384_64 = 0;
    v2 = atomic_xchg8((uint64_t)&a1->f0x3ac_8, 0);
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        v3 = a1->f0xe8_16;
        if (v3 != 0) {
            v4 = (struct s_140866dc0_32 *)a1->f0xe0_64;
            v5 = ((uint32_t)v3 << 4) + (uint64_t)v4;
            do {
                v6 = v4->f0x8_16;
                if (v6 == 0) goto continue_b30;
                v7 = (void *)v4->f0x0_64;
                v8 = (uint32_t)v6 << 2;
                v9 = 0;
                for (;;) {
                    sub_1403e0020(*(uint32_u *)(v7 + v9));
                    v9 = v9 + 4;
                    if (v8 == v9) break;
                }
            continue_b30:
                v4 = (void *)v4 + 16;
            } while ((uint64_t)v4 != v5);
        }
        v10 = atomic_add32((uint64_t)&g_147c178d4, 0xffffffff);
        v11 = a1->f0x374_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = sub_144d9fa40(*(uint32_u *)(v16 + (uint32_t)v12 * v13->f0x8_32 + 156));
                            if (v17 != 0) {
                                v18 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                                v19 = (void *)(v17 + v18);
                                v20 = *(uint8_t *)(v19 + 24);
                                if (__builtin_expect(!!(v20 == 30), 0)) {
                                    v21 = *(uint8_t *)(v19 + 25);
                                    if (v21 != 30) {
                                        v22 = v21;
                                    } else {
                                        v23 = *(uint8_t *)(v19 + 26);
                                        if (v23 != 30) {
                                            v22 = v23;
                                        } else {
                                            v24 = *(uint8_t *)(v19 + 27);
                                            if (v24 != 30) {
                                                v22 = v24;
                                            } else {
                                                v25 = *(uint8_t *)(v19 + 28);
                                                if (v25 != 30) {
                                                    v22 = v25;
                                                } else {
                                                    v26 = *(uint8_t *)(v19 + 29);
                                                    if (v26 == 30) goto L_b2;
                                                    v22 = v26;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v22 = v20;
                                }
                                v27 = *(ptr_u *)(v17 + ((uint64_t)v22 << 3) + 160);
                                if (v27 != NULL) {
                                    sub_140867090(v27);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b2:
    v28 = a1->f0xea_16;
    v29 = (struct s_140866dc0_32 *)a1->f0xe0_64;
    if (v28 != 0) {
        v30 = (uint32_t)v28 << 4;
        v31 = 0;
        do {
            v32 = (void *)v29 + v31;
            if (*(uint16_u *)(v32 + 10) == 0) goto continue_b5;
            v33 = *(uint64_u *)v32;
            if (__builtin_expect(!!(v33 != 0), 0)) {
                sub_144d9c130(v33);
            }
        continue_b5:
            v31 = v31 + 16;
        } while (v30 != v31);
    }
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    v34 = (void *)a1->f0xf8_64;
    v35 = a1->f0xf4_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 << 4;
        v37 = 0;
        do {
            v38 = v34 + v37;
            *(uint32_u *)(v38 + 4) = 0;
            v39 = v38 + 8;
            v40 = *(uint64_u *)v39;
            if (__builtin_expect(!!(v40 != 0), 0)) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)v38 = 0;
            *(uint64_u *)v39 = 0;
            v37 = v37 + 16;
        } while (v36 != v37);
        v34 = (void *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    a1->f0xf8_64 = 0;
    a1->f0xf0_32 = 0;
    v41 = (void *)a1->f0x110_64;
    v42 = a1->f0x118_16;
    if (v42 != 0) {
        v43 = (uint32_t)v42 << 2;
        v44 = 0;
        do {
            sub_1403aa180(*(uint32_u *)(v41 + v44));
            v44 = v44 + 4;
        } while (v43 != v44);
        v41 = (void *)a1->f0x110_64;
    }
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    return;
}

void sub_140867090(struct s_140867090_0 *a1)
{
    uint32_t v1;
    struct s_140867090_32 *v2;
    uint64_t v3, v4;
    uint8_t v5, v7;
    struct s_140867090_33 *v6;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        sub_1453fb510(a1); return;
    }
    v2 = (struct s_140867090_32 *)a1->f0x68_64;
    v3 = v1;
    v4 = (uint64_t)v1 * 56;
    do {
        v5 = v2->f0x28_8;
        v3 = (v3 & 0xffffffffffffff00) | v5;
        v2->f0x28_8 = v5 & 0xfe;
        v6 = (struct s_140867090_33 *)v2->f0x8_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x18_8 == 0;
        } else {
            v7 = 1;
        }
        if ((v5 & 0xc) == 0 && v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_140867100)(a1, v2, 1,   &v3);
        }
        v2 = (void *)v2 + 56;
        v4 = v4 - 56;
    } while (v4 != 0);
    sub_1453fb510(a1); return;
}
