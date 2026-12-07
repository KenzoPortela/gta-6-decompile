#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d15780.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/audio/audio_1455a97b0.h"

uint64_t class_14650f240::class_146543760__vf20_off1(uint64_t a2)
{
    uint64_t rax;
    uint64_t r9;
    uint64_t v1, v22, v23, v25, v35;
    void *v2, *v3, *v12, *v13, *v24, *v26;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32,
        v33;
    struct s_142bdd6c0_0 *v11;
    struct s_143d15780_32 *v21;
    struct s_1455a97b0_0 *v34;
    uint8_t local_21;
    uint8_t local_20[9];

    v1 = (rax & 0xffffffffffffff00) | 1;
    local_21 = 1;
    if ((uint8_t)a2 == 4) {
        v2 = (void *)this->f0x30_64;
        if (v2 != NULL) {
            r9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v3 = ((char *)(v2)) + r9;
            v4 = *(uint8_t *)(((char *)(v3)) + 24);
            if (v4 != 30) {
                v5 = v4;
            } else {
                v6 = *(uint8_t *)(((char *)(v3)) + 25);
                if (v6 != 30) {
                    v5 = v6;
                } else {
                    v7 = *(uint8_t *)(((char *)(v3)) + 26);
                    if (v7 != 30) {
                        v5 = v7;
                    } else {
                        v8 = *(uint8_t *)(((char *)(v3)) + 27);
                        if (v8 != 30) {
                            v5 = v8;
                        } else {
                            v9 = *(uint8_t *)(((char *)(v3)) + 28);
                            if (v9 != 30) {
                                v5 = v9;
                            } else {
                                v10 = *(uint8_t *)(((char *)(v3)) + 29);
                                if (v10 == 30) goto L_b25;
                                v5 = v10;
                            }
                        }
                    }
                }
            }
            r9 = v5;
            v11 = ((struct s_142bdd6c0_0 *)(*(ptr_u *)(((char *)(v2)) + (r9 << 3) + 160)));
            if (v11 != NULL) {
                v1 = sub_142bdd6c0(v11);
                return v1;
            }
        }
    } else if ((uint8_t)a2 == 3) {
        local_21 = 2;
        v1 = (rax & 0xffffffffffffff00) | 2;
    } else if ((uint8_t)a2 == 0) {
        v12 = (void *)this->f0x30_64;
        r9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v13 = ((char *)(v12)) + r9;
        v14 = *(uint8_t *)(((char *)(v13)) + 24);
        if (v14 != 30) {
            v15 = v14;
        } else {
            v16 = *(uint8_t *)(((char *)(v13)) + 25);
            if (v16 != 30) {
                v15 = v16;
            } else {
                v17 = *(uint8_t *)(((char *)(v13)) + 26);
                if (v17 != 30) {
                    v15 = v17;
                } else {
                    v18 = *(uint8_t *)(((char *)(v13)) + 27);
                    if (v18 != 30) {
                        v15 = v18;
                    } else {
                        v19 = *(uint8_t *)(((char *)(v13)) + 28);
                        if (v19 != 30) {
                            v15 = v19;
                        } else {
                            v20 = *(uint8_t *)(((char *)(v13)) + 29);
                            if (v20 == 30) goto L_b25;
                            v15 = v20;
                        }
                    }
                }
            }
        }
        r9 = v15;
        v21 = ((struct s_140193010_1 *)(*(ptr_u *)(((char *)(v12)) + (r9 << 3) + 160)));
        if (v21 != NULL && (v21->f0xe9_8 & 2) != 0) {
            v22 = this->f0x8_64 & 0xfffffffffffffff0;
            if (v22 == 0) {
                v1 = (v22 & 0xffffffffffffff00) | 3;
            } else {
                v23 = sub_144e3cd10(*(uint32_u *)(v22 + 156));
                v1 = (v23 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v23 + 3);
                a2 = (uint32_t)a2;
            }
            local_21 = v1;
        }
    }
L_b25:
    v24 = (void *)this->f0x30_64;
    v25 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
    v26 = ((char *)(v24)) + v25;
    v27 = *(uint8_t *)(((char *)(v26)) + 24);
    if (v27 != 30) {
        v28 = v27;
    } else {
        v29 = *(uint8_t *)(((char *)(v26)) + 25);
        if (v29 != 30) {
            v28 = v29;
        } else {
            v30 = *(uint8_t *)(((char *)(v26)) + 26);
            if (v30 != 30) {
                v28 = v30;
            } else {
                v31 = *(uint8_t *)(((char *)(v26)) + 27);
                if (v31 != 30) {
                    v28 = v31;
                } else {
                    v32 = *(uint8_t *)(((char *)(v26)) + 28);
                    if (v32 != 30) {
                        v28 = v32;
                    } else {
                        v33 = *(uint8_t *)(((char *)(v26)) + 29);
                        if (v33 == 30) {
                            return v1;
                        }
                        v28 = v33;
                    }
                }
            }
        }
    }
    v34 = ((struct s_140067d10_33 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 160)));
    if (v34 == NULL) {
        return v1;
    }
    *(uint8_t *)&local_20[8] = a2;
    *(ptr_u *)local_20 = &local_21;
    ((void (*)(FD_ANYARGS))sub_1455a97b0)(v34, local_20, (uint8_t)a2,   &v35);
    return (v35 & 0xffffffffffffff00) | local_21;
}
