#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140832890.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_140832890(struct s_140832890_0 *a1, uint32_t a2, struct s_140832890_2 *a3)
{
    struct s_140832890_32 *rdi;
    uint64_t r11;
    uint64_t v1, v5, v13, v14, v15, v17, v18, v19, v21, v25, v27, v29, v31;
    uint16_t v2, v3;
    uint8_t v4, v9, v10, v11, v12, v22, v24, v28;
    void *v6, *v7, *v8, *v16, *v20;
    struct s_140832890_33 *v23;
    struct s_140832890_35 *v26;
    struct s_140832890_34 *v30;

    v1 = *(uint64_u *)a1->f0x0_64 + ((uint64_t)a2 << 4);
    v2 = *(uint16_u *)(v1 + 12);
    v3 = *(uint16_u *)(v1 + 10);
    v4 = (v2 == 0xffff) | (v3 == 0xffff);
    v5 = (r11 & 0xffffffffffffff00) | v4;
    if (v4 != 0) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = *(ptr_u *)v6;
    v8 = (void *)(v1 + 8);
    v9 = *(uint8_t *)v8;
    if ((*(uint8_t *)(v7 + ((uint64_t)v3 << 1) + 1) & 2) == 0) {
        v10 = v9;
    } else {
        v11 = v9 & 0xbf;
        *(uint8_t *)v8 = v11;
        v10 = v11;
    }
    if ((*(uint8_t *)(v7 + ((uint64_t)v2 << 1) + 1) & 2) != 0) {
        v12 = v10 & 0xdf;
        *(uint8_t *)v8 = v12;
        v10 = v12;
    }
    v13 = *(uint64_u *)v1;
    if ((int8_t)v10 <= -1) {
        v5 = a1->f0x10_64;
        if (*(uint8_t *)v5 != 1) {
            return;
        }
    }
    if ((v10 & 0x2b) != 0) {
        if ((v10 & 0x2a) == 0) {
            if ((v10 & 1) != 0) {
                v5 = ~v13 & *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v2 << 3));
            }
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v2 << 3)) | v13;
        }
        rdi = (struct s_140832890_32 *)a1->f0x20_64;
        v14 = *(uint64_u *)rdi->f0x8_64 + ((uint64_t)v3 << 3);
        v15 = *(uint64_u *)v14;
        v5 = v5 | v15;
        if (v15 != v5) {
            *(uint64_u *)v14 = v5;
            v16 = (void *)rdi->f0x0_64;
            *(uint8_t *)v16 = 1;
            v10 = *(uint8_t *)v8;
        }
    }
    if ((v10 & 0x55) != 0) {
        if ((v10 & 0x54) == 0) {
            if ((v10 & 1) != 0) {
                v5 = ~v13 & *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v3 << 3));
            }
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v3 << 3)) | v13;
        }
        rdi = (struct s_140832890_32 *)a1->f0x20_64;
        v17 = *(uint64_u *)rdi->f0x8_64 + ((uint64_t)v2 << 3);
        v18 = *(uint64_u *)v17;
        v19 = v5 | v18;
        if (v18 != v19) {
            *(uint64_u *)v17 = v19;
            v20 = (void *)rdi->f0x0_64;
            *(uint8_t *)v20 = 1;
            v10 = *(uint8_t *)v8;
        }
    }
    if ((v10 & 0x2a) == 0) {
        v21 = 0;
    } else {
        v21 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v2 << 3)) & v13;
    }
    if ((v10 & 0x54) != 0) {
        v21 = v21 | (v13 & *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v3 << 3)));
    }
    if (v21 == 0) {
        return;
    }
    if ((v10 & 0x18) == 0) {
        if ((int8_t)v10 >= 0) {
            v22 = 1;
            v23 = *(ptr_u *)a3->f0x20_64;
            if (v23 == NULL) {
                *(uint8_t *)v8 = v22;
                return;
            }
            if (v10 <= 31) {
                if ((v10 & 6) == 0) {
                    *(uint8_t *)v8 = v22;
                    return;
                }
                do {
                    v23->f0x42_8 = 0;
                    v23->f0x40_8 = 0;
                    *(uint64_u *)((void *)v23 + 48) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v23 + 56) = 0x3f80000000000000;
                    v23 = (struct s_140832890_33 *)v23->f0x20_64;
                } while (v23 != NULL);
                *(uint8_t *)v8 = v22;
                return;
            }
            if ((v10 & 6) == 0) {
                do {
                    v24 = v23->f0x8b_8;
                    if (v24 == 0) goto continue_b50;
                    v25 = 0;
                    do {
                        v26 = (struct s_140832890_35 *)sub_145165400();
                        v27 = v25 + 1;
                        *(uint16_u *)(v26->f0x8_64 + *(uint16_u *)((void *)v23 + (v25 << 1) + 112) * v26->f0x14_32 + 252) = 1799;
                        v25 = v27;
                    } while (v24 != v25);
                continue_b50:
                    v23 = (struct s_140832890_33 *)v23->f0x20_64;
                } while (v23 != NULL);
                *(uint8_t *)v8 = v22;
                return;
            }
            do {
                v23->f0x42_8 = 0;
                v23->f0x40_8 = 0;
                *(uint64_u *)((void *)v23 + 48) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v23 + 56) = 0x3f80000000000000;
                v28 = v23->f0x8b_8;
                if (v28 == 0) goto continue_b45;
                v29 = 0;
                do {
                    v30 = (struct s_140832890_34 *)sub_145165400();
                    v31 = v29 + 1;
                    *(uint16_u *)(v30->f0x8_64 + *(uint16_u *)((void *)v23 + (v29 << 1) + 112) * v30->f0x14_32 + 252) = 1799;
                    v29 = v31;
                } while (v28 != v29);
            continue_b45:
                v23 = (struct s_140832890_33 *)v23->f0x20_64;
            } while (v23 != NULL);
            *(uint8_t *)v8 = v22;
            return;
        }
        v22 = 128;
    } else {
        v22 = 0;
    }
    a3->f0x48_64 = 0;
    sub_1409b3a80(a3);
    *(uint8_t *)v8 = v22;
    return;
}
