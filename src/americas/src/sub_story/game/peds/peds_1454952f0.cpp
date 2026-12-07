#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454952f0.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b23d0.h"
#include "americas/src/sub_story/game/audio/audio_142078220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14652a450::dtor()
{
    uint64_t v1, v4, v8, v9, v11, v12, v15, v16, v19, v21, v23, v26, v27, v29, v30, v33, v34, v37, v39,
        v41;
    uint16_t v2, v6, v13, v24, v31;
    struct s_1454952f0_32 *v3, *v5;
    void *v7, *v10, *v14, *v17, *v18, *v20, *v22, *v25, *v28, *v32, *v35, *v36, *v38, *v40;
    uint64_t local_48;

    this->vt = ((struct class_14652a450_vtbl *)((void *)&g_14652a450));
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v2 = this->f0xd2_16;
    if (v2 != 0) {
        v3 = (struct s_1454952f0_32 *)this->f0xc8_64;
        v4 = ((uint32_t)((uint64_t)v2 * 5) << 4) + (uint64_t)v3;
        local_48 = (uint64_t)v3;
        v5 = v3;
        do {
            v6 = v5->f0x4a_16;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (void *)v5->f0x40_64;
                v8 = (uint32_t)v6 << 7;
                v9 = 0;
                do {
                    v10 = ((char *)(v7)) + v9;
                    *(ptr_u *)(((char *)(v10)) + 16) = (void *)&g_14652b658;
                    if (*(uint16_u *)(((char *)(v10)) + 106) == 0) goto continue_b5;
                    v11 = *(uint64_u *)(((char *)(v10)) + 96);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b5:
                    v9 = v9 + 128;
                } while (v8 != v9);
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            if (v5->f0x32_16 != 0) {
                v12 = v5->f0x28_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            v13 = v5->f0x1a_16;
            if (v13 == 0) goto continue_b25;
            v14 = (void *)v5->f0x10_64;
            v15 = (uint64_t)((uint32_t)v13 << 4) * 9;
            v16 = 0;
            do {
                v17 = ((char *)(v14)) + v16;
                *(ptr_u *)(((char *)(v17)) + 16) = (void *)&g_14652a438;
                *(uint32_u *)(((char *)(v17)) + 124) = 0;
                v18 = ((char *)(v17)) + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v17)) + 120) = 0;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)(((char *)(v17)) + 92) = 0;
                v20 = ((char *)(v17)) + 96;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v17)) + 88) = 0;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)(((char *)(v17)) + 76) = 0;
                v22 = ((char *)(v17)) + 80;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(((char *)(v17)) + 72) = 0;
                *(uint64_u *)v22 = 0;
                v16 = v16 + 144;
            } while (v15 != v16);
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
        continue_b25:
            v5 = ((struct s_1454952f0_32 *)(((char *)((void *)v5)) + 80));
        } while ((uint64_t)v5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v24 = this->f0xaa_16;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = (void *)this->f0xa0_64;
        v26 = (uint32_t)v24 << 7;
        v27 = 0;
        do {
            v28 = ((char *)(v25)) + v27;
            *(ptr_u *)(((char *)(v28)) + 16) = (void *)&g_14652b658;
            if (*(uint16_u *)(((char *)(v28)) + 106) == 0) goto continue_b48;
            v29 = *(uint64_u *)(((char *)(v28)) + 96);
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        continue_b48:
            v27 = v27 + 128;
        } while (v26 != v27);
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
    if (this->f0x92_16 != 0) {
        v30 = this->f0x88_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    v31 = this->f0x7a_16;
    if (v31 == 0) {
        return;
    }
    v32 = (void *)this->f0x70_64;
    v33 = (uint64_t)((uint32_t)v31 << 4) * 9;
    v34 = 0;
    do {
        v35 = ((char *)(v32)) + v34;
        *(ptr_u *)(((char *)(v35)) + 16) = (void *)&g_14652a438;
        *(uint32_u *)(((char *)(v35)) + 124) = 0;
        v36 = ((char *)(v35)) + 128;
        v37 = *(uint64_u *)v36;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)(((char *)(v35)) + 120) = 0;
        *(uint64_u *)v36 = 0;
        *(uint32_u *)(((char *)(v35)) + 92) = 0;
        v38 = ((char *)(v35)) + 96;
        v39 = *(uint64_u *)v38;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        *(uint32_u *)(((char *)(v35)) + 88) = 0;
        *(uint64_u *)v38 = 0;
        *(uint32_u *)(((char *)(v35)) + 76) = 0;
        v40 = ((char *)(v35)) + 80;
        v41 = *(uint64_u *)v40;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        *(uint32_u *)(((char *)(v35)) + 72) = 0;
        *(uint64_u *)v40 = 0;
        v34 = v34 + 144;
    } while (v33 != v34);
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32))); return;
    }
    return;
}
