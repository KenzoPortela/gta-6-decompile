#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa10.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"
#include "americas/src/sub_story/game/physics/physics_1416cfab0.h"
#include "americas/src/sub_story/game/scene/scene_141841990.h"
#include "americas/src/sub_story/game/scene/scene_1418419c0.h"
#include "americas/src/sub_story/game/network/network_141924350.h"
#include "americas/src/sub_story/game/network/network_141924380.h"
#include "americas/src/sub_story/game/physics/physics_141a29030.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436191e0(struct s_1436191e0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x28_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x30_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (a1->f0x32_16 != 0) {
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_143619250(((struct s_140054850_0 *)(a1))); return;
}

void sub_143619250(struct s_143619250_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13, v15, v16, v17, v20, v24, v45;
    void *v2, *v10, *v14, *v23, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63;
    uint64_t v6, v7, v8, v9, v18, v19, v21, v22, v26, v27, v46, v47;
    bool v12, v25;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v13 = a1->f0x10_32;
    v14 = (void *)a1->f0x18_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 272;
    v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (v19 == v18) {
        v20 = v13;
    } else {
        v21 = v18 + 16;
        v22 = v19 + 16;
        do {
            v23 = *(ptr_u *)(((char *)(v14)) + v22 + 8);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
            if (v16 == v15) {
                v24 = v15;
                goto continue_b37;
            }
            v24 = v16 + 1;
            for (;;) {
                v25 = v24 == v15;
                if (v24 >= v15) {
                    if (v25) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b37;
                v24 = v24 + 1;
            }
            v24 = v15;
        continue_b37:
            v22 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
            v16 = v24;
        } while (v22 != v21);
        v20 = a1->f0x10_32;
        v14 = (void *)a1->f0x18_64;
    }
    if (v20 != 0) {
        v26 = (uint64_t)v20 * 272;
        v27 = 0;
        do {
            v28 = ((char *)(v14)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 272;
        } while (v26 != v27);
        v14 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v44 = (void *)a1->f0x8_64;
    v45 = a1->f0x0_32;
    if (v45 != 0) {
        v46 = (uint64_t)v45 * 272;
        v47 = 0;
        do {
            v48 = ((char *)(v44)) + v47;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v48)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v48)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v48)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v48)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v48)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v48)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v48)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v48)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v48)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v48)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v48)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v48)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v48)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v48)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v48)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v47 = v47 + 272;
        } while (v46 != v47);
        v44 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143619640(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b61ec0));
}

struct s_143619650_16 *sub_143619650(void)
{
    struct s_143619650_16 *v1;

    v1 = (struct s_143619650_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0x3dd0e561;
        v1->f0xc_64 = 0;
        v1->f0x14_32 = 0;
    }
    return v1;
}

void sub_143619690(uint64_t a1, struct s_143619690_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0x3dd0e561;
        a2->f0xc_64 = 0;
        a2->f0x14_32 = 0;
    }
    return;
}

void sub_1436196b0(uint64_t a1, struct class_14647b210 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647b1f0 *)((struct class_14647b1f0 *)a2))->ctor();
        a2->vt = ((struct class_14647b210_vtbl *)((void *)&g_14647b210));
    }
    return;
}

void sub_1436196e0(uint64_t a1, struct class_14647aa80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647aa80 *)(a2))->ctor(); return;
}

void sub_1436196f0(uint64_t a1, struct class_14647b1f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b1f0 *)(a2))->ctor(); return;
}

void sub_143619700(uint64_t a1, struct class_14647aa60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647aa60 *)(a2))->ctor(); return;
}

void sub_143619710(uint64_t a1, struct class_14647b160 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647b140 *)((struct class_14647b140 *)a2))->ctor();
        a2->vt = ((struct class_14647b160_vtbl *)((void *)&g_14647b160));
    }
    return;
}

void sub_143619740(uint64_t a1, struct class_14647aa40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647aa40 *)(a2))->ctor(); return;
}

void sub_143619750(uint64_t a1, struct class_14647b140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b140 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143619760(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b60d70));
}

void sub_143619770(uint64_t a1, struct s_143619250_0 *a2)
{
    sub_143619250(a2); return;
}
