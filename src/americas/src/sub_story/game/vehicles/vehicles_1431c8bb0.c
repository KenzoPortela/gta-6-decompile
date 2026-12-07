#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c8bb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/camera/camera_1451c9480.h"

void sub_1431c8bb0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1431c8bb0_32 *v1;
    uint32_t v2, v3, v4, v5, v9, v14, v21, v28, v30, v34, v43, v50;
    uint64_t v6, v7, v13, v17, v18, v19, v24, v25, v26, v31, v32, v39, v40, v41, v46, v47, v48;
    struct s_1431c8bb0_33 *v8;
    uint8_t v10, v11;
    void *v12, *v16, *v20, *v23, *v27, *v29, *v33, *v35, *v37, *v38, *v42, *v45, *v49;
    uint16_t v15, v22, v36, v44;
    uint64_t local_20;

    if (((a2 != 0) & (a1 != 0)) != 1) {
        return;
    }
    v1 = (struct s_1431c8bb0_32 *)sub_1451c9480(*(uint64_u *)&g_149dc5d28, a1, a2);
    if (v1 == NULL) {
        return;
    }
    local_20 = a3;
    v2 = a6;
    v3 = v1->f0x0_32;
    if (((v2 == 0) | (v3 == 0)) != 0) {
        v4 = v3;
    } else {
        v5 = v3 - 1;
        v6 = v1->f0x8_64;
        v7 = v5 & v2;
        v8 = (struct s_1431c8bb0_33 *)(v6 + (v7 << 5));
        v9 = *(uint32_u *)v8;
        v10 = v9 != 0;
        v11 = v10;
        if (((v9 != v2) & v10) == 1) {
            v12 = (void *)(v6 + 32);
            for (;;) {
                v7 = (uint32_t)(((v7 << 5) + (uint64_t)v12 - v6) >> 5) & v5;
                v13 = v7 << 5;
                v8 = (struct s_1431c8bb0_33 *)(v6 + v13);
                v14 = *(uint32_u *)v8;
                v11 = v14 != 0;
                if (v14 == 0) break;
                if (v14 == v2) break;
            }
        }
        if (v11 != 0) {
            v15 = v8->f0x18_16;
            if (v15 != 0) {
                v16 = (void *)v8->f0x10_64;
                v17 = v15;
                v18 = (uint64_t)v16;
                do {
                    v19 = v17 >> 1;
                    v20 = (void *)(v18 + (v19 << 5));
                    v21 = *(uint32_u *)v20;
                    v17 = v21 >= a4 ? v19 : ~v19 + v17;
                    v18 = v21 < a4 ? (uint64_t)v20 + 32 : v18;
                } while ((int64_t)v17 > 0);
                if (v18 == (uint64_t)v16 + ((uint32_t)v15 << 5) || *(uint32_u *)v18 != a4) {
                    v22 = v15;
                } else {
                    if ((uint8_t)sub_1431c8eb0(&a5, &local_20, v18 + 8) != 0) {
                        return;
                    }
                    v22 = v8->f0x18_16;
                }
                if (v22 != 0) {
                    v23 = (void *)v8->f0x10_64;
                    v24 = v22;
                    v25 = (uint64_t)v23;
                    do {
                        v26 = v24 >> 1;
                        v27 = (void *)(v25 + (v26 << 5));
                        v28 = *(uint32_u *)v27;
                        v24 = v28 > 0xff387e64 ? v26 : ~v26 + v24;
                        v25 = v28 < 0xff387e65 ? (uint64_t)v27 + 32 : v25;
                    } while ((int64_t)v24 > 0);
                    if (v25 != (uint64_t)v23 + ((uint32_t)v22 << 5) && *(uint32_u *)v25 == 0xff387e65) {
                        if ((uint8_t)sub_1431c8eb0(&a5, &local_20, v25 + 8) != 0) {
                            return;
                        }
                    }
                }
            }
        }
        v4 = v1->f0x0_32;
    }
    if (v4 == 0) {
        return;
    }
    v29 = (void *)v1->f0x8_64;
    v30 = v4 - 1;
    v31 = v30 & 0xff387e65;
    for (;;) {
        v32 = v31 << 5;
        v33 = v29 + v32;
        v34 = *(uint32_u *)v33;
        if (v34 == 0xff387e65) break;
        if (v34 == 0) {
            return;
        }
        v31 = (uint32_t)((v32 + 32) >> 5) & v30;
    }
    v35 = v33 + 24;
    v36 = *(uint16_u *)v35;
    if (v36 == 0) {
        return;
    }
    v37 = v33 + 16;
    v38 = *(ptr_u *)v37;
    v39 = v36;
    v40 = (uint64_t)v38;
    do {
        v41 = v39 >> 1;
        v42 = (void *)(v40 + (v41 << 5));
        v43 = *(uint32_u *)v42;
        v39 = v43 >= a4 ? v41 : ~v41 + v39;
        v40 = v43 < a4 ? (uint64_t)v42 + 32 : v40;
    } while ((int64_t)v39 > 0);
    if (v40 == (uint64_t)v38 + ((uint32_t)v36 << 5) || *(uint32_u *)v40 != a4) {
        v44 = v36;
    } else {
        if ((uint8_t)sub_1431c8eb0(&a5, &local_20, v40 + 8) != 0) {
            return;
        }
        v44 = *(uint16_u *)v35;
    }
    if (v44 == 0) {
        return;
    }
    v45 = *(ptr_u *)v37;
    v46 = v44;
    v47 = (uint64_t)v45;
    do {
        v48 = v46 >> 1;
        v49 = (void *)(v47 + (v48 << 5));
        v50 = *(uint32_u *)v49;
        v46 = v50 > 0xff387e64 ? v48 : ~v48 + v46;
        v47 = v50 < 0xff387e65 ? (uint64_t)v49 + 32 : v47;
    } while ((int64_t)v46 > 0);
    if (v47 != (uint64_t)v45 + ((uint32_t)v44 << 5) && *(uint32_u *)v47 == 0xff387e65) {
        sub_1431c8eb0(&a5, &local_20, v47 + 8);
    }
    return;
}

int8_t sub_1431c8eb0(void *a1, void *a2, struct s_1431c8eb0_2 *a3)
{
    uint16_t v1, v12, v26;
    struct s_1431c8eb0_32 *v2, *v5;
    uint32_t v3, v8, v10, v11, v18, v23, v24, v25, v31;
    uint64_t v4, v6, v9, v15, v16, v19, v20, v21, v28, v29, v32;
    void *v7, *v14, *v22, *v27;
    uint8_t v13;
    struct s_1431c8eb0_33 *v17, *v30;

    v1 = a3->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1431c8eb0_32 *)a3->f0x8_64;
    v3 = *(uint32_u *)a1;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1431c8eb0_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    if ((uint64_t)v5 != v9 && v5->f0x0_32 == v3) {
        v10 = v5->f0x18_32;
        if (v10 == 0) {
            v11 = 1;
            *(uint32_u *)*(uint64_u *)a2 = v11;
        } else if (v10 != 1) {
            v11 = v10;
        } else {
            v11 = 2;
            *(uint32_u *)*(uint64_u *)a2 = v11;
        }
        v12 = v5->f0x10_16;
        v13 = 1;
        if (v12 == 0) {
            return v13;
        }
        v14 = (void *)v5->f0x8_64;
        v15 = (uint32_t)v12 << 2;
        v16 = 0;
        do {
            v17 = *(ptr_u *)a2;
            v18 = v17->f0x8_32;
            v17->f0x8_32 = v18 + 1;
            v19 = v16 + 4;
            *(uint32_u *)((void *)v17 + ((uint64_t)v18 << 2) + 12) = *(uint32_u *)(v14 + v16);
            v16 = v19;
        } while (v15 != v16);
        return v13;
    }
    v20 = v1;
    do {
        v21 = v20 >> 1;
        v22 = (void *)v2 + (v21 << 5);
        v23 = *(uint32_u *)v22;
        v20 = v23 > 0xff387e64 ? v21 : ~v21 + v20;
        v2 = (struct s_1431c8eb0_32 *)(v23 < 0xff387e65 ? (uint64_t)v22 + 32 : (uint64_t)v2);
    } while ((int64_t)v20 > 0);
    if ((uint64_t)v2 == v9 || v2->f0x0_32 != 0xff387e65) {
        return 0;
    }
    v24 = v2->f0x18_32;
    if (v24 == 0) {
        v25 = 1;
        *(uint32_u *)*(uint64_u *)a2 = v25;
    } else if (v24 != 1) {
        v25 = v24;
    } else {
        v25 = 2;
        *(uint32_u *)*(uint64_u *)a2 = v25;
    }
    v26 = v2->f0x10_16;
    v13 = 1;
    if (v26 == 0) {
        return v13;
    }
    v27 = (void *)v2->f0x8_64;
    v28 = (uint32_t)v26 << 2;
    v29 = 0;
    do {
        v30 = *(ptr_u *)a2;
        v31 = v30->f0x8_32;
        v30->f0x8_32 = v31 + 1;
        v32 = v29 + 4;
        *(uint32_u *)((void *)v30 + ((uint64_t)v31 << 2) + 12) = *(uint32_u *)(v27 + v29);
        v29 = v32;
    } while (v28 != v29);
    return v13;
}
