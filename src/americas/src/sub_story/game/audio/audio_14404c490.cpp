#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14404c490.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/renderer/renderer_141612860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"

void class_14659d6b0::vf3(struct s_14404c490_1 *a2, uint64_t a3)
{
    struct class_14659d6b0 *self = this;
    uint16_t v1, v2, v4, v10, v16, v17, v18, v19, v29;
    struct s_14404c490_32 *v3, *v5;
    uint64_t v6, v7, v9, v11, v12, v20, v21, v22, v23, v26, v27, v31, v33, v35, v36, v38, v40, v44, v47,
        v48, v49, v50, v52, v53, v54;
    void *v8, *v13, *v15, *v24, *v25, *v32, *v34, *v45, *v46, *v51;
    struct s_14404c490_33 *v14, *v28;
    uint32_t v30, v37, v39;
    struct s_14404c490_35 *v41, *v43;
    struct s_14404c490_34 *v42;

    self->f0x18_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)self)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if ((void *)&self->f0x30_64 != &a2->f0x20_64) {
        v1 = self->f0x38_16;
        if (v1 == a2->f0x28_16) {
            v2 = v1;
            v3 = (struct s_14404c490_32 *)self->f0x30_64;
        } else {
            v4 = self->f0x3a_16;
            if (v4 != 0) {
                v5 = (struct s_14404c490_32 *)self->f0x30_64;
                v6 = (uint64_t)((uint32_t)v4 << 3) * 3;
                v7 = 0;
                do {
                    v8 = ((char *)((void *)v5)) + v7;
                    if (*(uint16_u *)(((char *)(v8)) + 10) == 0) goto continue_b35;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                continue_b35:
                    v7 = v7 + 24;
                } while (v6 != v7);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
            }
            v10 = a2->f0x28_16;
            if (self->f0x38_16 == v10) {
                v2 = v10;
                v3 = (struct s_14404c490_32 *)self->f0x30_64;
            } else {
                self->f0x38_16 = v10;
                self->f0x3a_16 = v10;
                if (v10 == 0) {
                    self->f0x30_64 = 0;
                    goto L_b40;
                }
                v11 = (uint64_t)((uint32_t)v10 << 3) * 3;
                v3 = (struct s_14404c490_32 *)sub_144d9c140(8, v11);
                v12 = 0;
                do {
                    v13 = ((char *)((void *)v3)) + v12;
                    if (v13 != NULL) {
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)(((char *)(v13)) + 8) = 0;
                        *(uint32_u *)(((char *)(v13)) + 16) = 0;
                    }
                    v12 = v12 + 24;
                } while (v11 != v12);
                self->f0x30_64 = (uint64_t)v3;
                v2 = self->f0x38_16;
            }
        }
        if (v2 != 0) {
            v14 = (struct s_14404c490_33 *)a2->f0x20_64;
            v15 = ((char *)((void *)v14)) + (uint64_t)v2 * 24;
            do {
                if ((void *)v3 == v14) goto continue_b25;
                v16 = v3->f0x8_16;
                v17 = v14->f0x8_16;
                if (v16 == v17 || v3->f0xa_16 == 0) {
                    v18 = v16;
                    v19 = v17;
                } else {
                    v20 = v3->f0x0_64;
                    if (v20 == 0) {
                        v18 = v16;
                        v19 = v17;
                    } else {
                        sub_144d9c130(v20);
                        v18 = v3->f0x8_16;
                        v19 = v14->f0x8_16;
                    }
                }
                if (v18 == v19) {
                    v21 = v3->f0x0_64;
                } else {
                    v3->f0x8_16 = v19;
                    v3->f0xa_16 = v19;
                    if (v19 == 0) {
                        v3->f0x0_64 = 0;
                        goto continue_b25;
                    }
                    v22 = (uint32_t)v19 << 4;
                    v21 = sub_144d9c140(8, v22);
                    v23 = 0;
                    do {
                        v24 = (void *)(v21 + v23);
                        if (v24 != NULL) {
                            *(uint128_u *)v24 = 0;
                        }
                        v23 = v23 + 16;
                    } while (v22 != v23);
                    v3->f0x0_64 = v21;
                    v19 = v3->f0x8_16;
                }
                if (v19 == 0) goto continue_b25;
                v25 = (void *)v14->f0x0_64;
                v26 = (uint32_t)v19 << 4;
                v27 = 0;
                do {
                    *(uint128_u *)(v21 + v27) = *(uint128_u *)(((char *)(v25)) + v27);
                    v27 = v27 + 16;
                } while (v26 != v27);
            continue_b25:
                v28 = ((struct s_1406f8640_33 *)(((char *)((void *)v14)) + 24));
                v3->f0x10_32 = v14->f0x10_32;
                v3 = ((struct s_1406f8640_32 *)(((char *)((void *)v3)) + 24));
                v14 = v28;
            } while (v14 != v15);
        }
    }
L_b40:
    self->f0x40_32 = a2->f0x30_32;
    self->f0x8_64 = a3;
    v29 = self->f0x38_16;
    v30 = self->f0x54_32;
    if (v30 >= v29) {
        if (v30 > v29) {
            v31 = (uint32_t)v29 << 5;
            v32 = (void *)(v31 + self->f0x58_64 + 16);
            v33 = ((uint64_t)v30 << 5) - v31;
            for (;;) {
                sub_144e3af50(v32);
                *(uint32_u *)(((char *)(v32)) - 12) = 0;
                v34 = ((char *)(v32)) - 8;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v32)) - 16) = 0;
                *(uint64_u *)v34 = 0;
                v32 = ((char *)(v32)) + 32;
                v36 = v33 - 32;
                if (v33 == 32) break;
                v33 = v36;
            }
        }
    } else {
        if (self->f0x50_32 >= v29) {
            v37 = v30;
            v38 = self->f0x58_64;
        } else {
            v38 = sub_144d9c140(8, (uint32_t)v29 << 5);
            v39 = self->f0x54_32;
            if (v39 != 0) {
                v40 = (uint64_t)v39 << 5;
                v41 = (struct s_14404c490_35 *)(self->f0x58_64 + 16);
                v42 = (struct s_14404c490_34 *)(v38 + 16);
                v43 = v41;
                v44 = v40;
                do {
                    v45 = ((char *)((void *)v42)) - 16;
                    if ((uint64_t)v42 != 16) {
                        *(uint128_u *)v45 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(v45)), ((struct s_14082a380_0 *)(((char *)((void *)v43)) - 16)));
                        v42->f0x0_32 = 0x80000000;
                        sub_1450c0820(v42, v43);
                        v42->f0x4_64 = v43->f0x4_64;
                    }
                    v42 = ((struct s_1402150f0_33 *)(((char *)((void *)v42)) + 32));
                    v43 = ((struct s_1404fbb70_58 *)(((char *)((void *)v43)) + 32));
                    v44 = v44 - 32;
                } while (v44 != 0);
                for (;;) {
                    sub_144e3af50(v41);
                    *(uint32_u *)(((char *)((void *)v41)) - 12) = 0;
                    v46 = ((char *)((void *)v41)) - 8;
                    v47 = *(uint64_u *)v46;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                    *(uint32_u *)(((char *)((void *)v41)) - 16) = 0;
                    *(uint64_u *)v46 = 0;
                    v41 = ((struct s_1404fbb70_58 *)(((char *)((void *)v41)) + 32));
                    v48 = v40 - 32;
                    if (v40 == 32) break;
                    v40 = v48;
                }
            }
            v49 = self->f0x58_64;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            self->f0x58_64 = v38;
            self->f0x50_32 = v29;
            v37 = self->f0x54_32;
        }
        if (v37 != v29) {
            v50 = (uint64_t)v37 << 5;
            v51 = (void *)(v38 + v50);
            v52 = ((uint32_t)v29 << 5) - v50;
            do {
                if (v51 != NULL) {
                    *(uint128_u *)v51 = 0;
                    *(uint32_u *)(((char *)(v51)) + 16) = 0x80000000;
                    *(uint32_u *)(((char *)(v51)) + 24) = 0x80000000;
                }
                v51 = ((char *)(v51)) + 32;
                v52 = v52 - 32;
            } while (v52 != 0);
        }
    }
    self->f0x54_32 = v29;
    if (v29 != 0) {
        v53 = (uint32_t)v29 << 5;
        v54 = 0;
        do {
            sub_141612b10(((struct s_140050480_35 *)(self->f0x58_64 + v54)));
            v54 = v54 + 32;
        } while (v53 != v54);
    }
    return;
}
