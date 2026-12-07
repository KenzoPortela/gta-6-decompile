#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c6c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef20.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0f160.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141906b70.h"
#include "americas/src/sub_story/game/streaming/streaming_143305bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

uint64_t class_1463f1c70::vf1()
{
    uint64_t v1, v9, v12, v14, v19, v20, v21, v22, v24, v25, v28, v30, v33, v35, v37, v38, v39, v41, v44,
        v45, v47, v48;
    uint32_t v2, v4, v7, v16, v23, v26, v36, v46;
    struct s_14544c6c0_32 *v3;
    uint16_t v5, v6, v10, v17, v29, v31, v42, v49;
    struct s_14544c6c0_33 *v8;
    struct s_14544c6c0_34 *v11, *v13;
    void *v15, *v18, *v27, *v32, *v34, *v40, *v43;
    int32_t v50;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = ((uint64_t)(sub_140a0f160(((struct s_140004ce0_1 *)(local_50)))));
    v2 = *(uint32_u *)&local_50[8];
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)local_50));
    for (;;) {
        sub_140a0ef20(((struct s_14001b020_1 *)(local_60)));
        if (v2 == *(uint32_u *)&local_60[8] && (uint64_t)v3 == *(uint64_u *)local_60) break;
        v4 = this->f0x60_32;
        if (v4 != 0) {
            if (*(uint32_u *)(v3->f0x8_64 + (uint64_t)v2 * 104 + 24) != v4) goto L_b13;
        }
        v5 = this->f0x28_16;
        v6 = this->f0x38_16;
        if ((v5 | v6) != 0) {
            v7 = *(uint32_u *)(v3->f0x8_64 + (uint64_t)v2 * 104 + 16);
            if ((uint8_t)sub_14093e910() == 0) {
                v8 = ((struct s_14544c6c0_33 *)(*(ptr_u *)&g_14abb9aa8));
                if (v8 == NULL) goto L_b5;
            } else {
                v9 = sub_1433397d0(v7);
                v8 = ((struct s_14544c6c0_33 *)(*(ptr_u *)&g_14abb9aa8));
                if (((v8 == NULL) | (uint8_t)v9) != 0) goto L_b5;
            }
            if ((uint8_t)sub_14093e910() != 0) {
                if (((v8 == NULL) | (uint8_t)sub_1433397d0(v7)) != 0) goto L_b5;
            }
            v10 = v8->f0x38_16;
            if (v10 != 0) {
                v11 = (struct s_14544c6c0_34 *)v8->f0x30_64;
                v12 = v10;
                v13 = v11;
                do {
                    v14 = v12 >> 1;
                    v15 = ((char *)((void *)v13)) + v14 * 40;
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v7 ? v14 : ~v14 + v12;
                    v13 = (struct s_14544c6c0_34 *)(v16 < v7 ? (uint64_t)v15 + 40 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v10 * 40 && v13->f0x0_32 == v7) {
                    v17 = v13->f0x20_16;
                    if (v17 != 0) {
                        v18 = (void *)this->f0x20_64;
                        v19 = (uint64_t)v5 << 2;
                        v20 = (uint64_t)v6 << 2;
                        local_68 = v13->f0x18_64;
                        v21 = 0;
                        do {
                            v22 = v21 * 48;
                            if (v5 != 0) {
                                v23 = *(uint32_u *)(local_68 + v22 + 8);
                                v24 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v18)) + v24) == v23) {
                                        v25 = v7;
                                        goto L_b17;
                                    }
                                    v24 = v24 + 4;
                                } while (v19 != v24);
                            }
                            if (v6 == 0) goto continue_b54;
                            v26 = *(uint32_u *)(local_68 + v22);
                            v27 = (void *)this->f0x30_64;
                            v28 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v27)) + v28) == v26) {
                                    v25 = v7;
                                    goto L_b17;
                                }
                                v28 = v28 + 4;
                            } while (v20 != v28);
                        continue_b54:
                            v21 = v21 + 1;
                        } while (v21 != v17);
                    }
                }
            }
        }
    L_b5:
        v29 = this->f0x48_16;
        if (v29 != 0) {
            v30 = v3->f0x8_64 + (uint64_t)v2 * 104;
            v31 = *(uint16_u *)(v30 + 64);
            if (v31 == 0) goto L_b12;
            v32 = (void *)this->f0x40_64;
            v33 = (uint32_t)v29 << 2;
            v34 = *(ptr_u *)(v30 + 56);
            v35 = 0;
            for (;;) {
                v36 = *(uint32_u *)(((char *)(v34)) + (v35 << 3));
                v37 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v32)) + v37) == v36) {
                        v25 = *(uint32_u *)(v30 + 16);
                        goto L_b17;
                    }
                    v37 = v37 + 4;
                } while (v33 != v37);
                v35 = v35 + 1;
                if (v35 == v31) goto L_b12;
            }
        L_b17:
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(v25);
            if (this->f0x64_8 == 1) {
                ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v3->f0x8_64 + (uint64_t)v2 * 104 + 20));
            }
        }
    L_b12:
        if (this->f0x58_16 != 0) {
            v38 = (uint64_t)v2 * 104;
            v39 = v3->f0x8_64 + v38;
            if (*(uint16_u *)(v39 + 64) != 0) {
                v40 = (void *)(v39 + 56);
                v41 = 0;
                do {
                    v42 = this->f0x58_16;
                    if (v42 == 0) goto continue_b33;
                    v43 = (void *)this->f0x50_64;
                    v44 = (uint32_t)v42 << 2;
                    v45 = *(uint64_u *)v40 + (v41 << 3);
                    v46 = *(uint32_u *)(v45 + 4);
                    v47 = 0;
                    while (*(uint32_u *)(((char *)(v43)) + v47) != v46) {
                        v47 = v47 + 4;
                        if (v44 == v47) goto continue_b33;
                    }
                    ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)v45);
                continue_b33:
                    v41 = v41 + 1;
                    v48 = v3->f0x8_64 + v38;
                    v40 = (void *)(v48 + 56);
                } while (v41 < *(uint16_u *)(v48 + 64));
            }
        }
    L_b13:
        if (this->f0x65_8 == 1) {
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v3->f0x8_64 + (uint64_t)v2 * 104 + 24));
        }
        v49 = v3->f0x10_16;
        v50 = v2 + 1;
        if (v50 < v49) {
            v2 = v50;
            v1 = v49;
        } else {
            v2 = 0;
            v3 = NULL;
            v1 = v49;
        }
    }
    return v1;
}
