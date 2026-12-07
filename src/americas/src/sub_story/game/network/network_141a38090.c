#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a38090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cb20.h"

uint64_t sub_141a38090(struct s_141a38090_0 *a1, struct s_141a38090_1 *a2, struct s_141a38090_2 *a3)
{
    uint64_t v1, v2, v14, v15, v17, v18, v30, v32;
    void *v3, *v11, *v19, *v31;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v20, v21, v22, v23, v24, v25, v26;
    struct s_141a38090_32 *v12;
    uint32_t v13, v28, v29;
    struct s_141a38090_33 *v16;
    struct s_141a38280_0 *v27;

    sub_140004b40(a1);
    v1 = sub_144d9fa40(a2->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            sub_144d9dab0(a1);
                            return (uint64_t)v11;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v12 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        v11 = NULL;
        sub_144d9dab0(a1);
        return (uint64_t)v11;
    }
    if (v12->f0x58_32 != 1) {
        sub_141a38270(v12);
    }
    v13 = a3->f0x4_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)((void *)a3 + v15 + 8);
            if (v16 == NULL) goto continue_b10;
            v17 = sub_144d9fa40(v16->f0x9c_32);
            v18 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
            v19 = (void *)(v17 + v18);
            v20 = *(uint8_t *)(v19 + 24);
            if (v20 == 30) {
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
                                if (v26 == 30) goto continue_b10;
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
                sub_141a38280(v27);
                sub_141a382a0(v12, v16);
            }
        continue_b10:
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    v11 = (void *)sub_144f97130(8);
    if (v11 != NULL) {
        *(ptr_u *)v11 = a2;
    }
    v28 = a1->f0x24_32;
    if (v28 == a1->f0x20_32) {
        v29 = v28 >> 1;
        ((void (*)(FD_ANYARGS))sub_14580cb20)((void *)a1 + 32, (v28 > 1 ? v29 : 1) + v28, (uint8_t)v29);
        v30 = a1->f0x24_32;
    } else {
        v30 = v28;
    }
    v31 = (void *)a1->f0x28_64;
    v32 = (uint32_t)v30;
    a1->f0x24_32 = v30 + 1;
    if (v31 == NULL) {
        v11 = *(ptr_u *)(v31 + (v32 << 3));
        sub_144d9dab0(a1);
        return (uint64_t)v11;
    }
    *(ptr_u *)(v31 + (v32 << 3)) = v11;
    sub_144d9dab0(a1);
    return (uint64_t)v11;
}

void sub_141a38270(struct s_141a38270_0 *a1)
{
    a1->f0x58_32 = 1;
    return;
}

void sub_141a38280(struct s_141a38280_0 *a1)
{
    a1->f0x58_32 = 2;
    a1->f0xa4_16 = 259;
    return;
}

void sub_141a382a0(struct s_141a382a0_0 *a1, struct s_141a382a0_1 *a2)
{
    void *v1, *v9;
    struct s_141a382a0_33 *v2;
    uint8_t v3, v4, v10, v11, v12, v13, v14, v15, v16, v18;
    uint32_t v5, v17, v20, v21;
    struct s_141a382a0_35 *v6;
    uint64_t v7, v8;
    struct s_141a382a0_36 *v19;

    v1 = (void *)a1->f0x8_64;
    v2 = *(ptr_u *)(sub_144db7870(v1) + 128);
    v3 = 1;
    if (v2 == NULL) {
        v4 = 1;
    } else {
        v4 = v2->f0x40_64 == 0;
    }
    v5 = a2->f0x9c_32;
    v6 = *(ptr_u *)(sub_144db7870(sub_144d9fa40(v5)) + 128);
    if (v6 != NULL) {
        v3 = v6->f0x40_64 == 0;
    }
    v7 = sub_144d9fa40(v5);
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v9 = (void *)(v7 + v8);
    v10 = *(uint8_t *)(v9 + 24);
    if (v10 == 30) {
        v11 = *(uint8_t *)(v9 + 25);
        if (v11 != 30) {
            v12 = v11;
        } else {
            v13 = *(uint8_t *)(v9 + 26);
            if (v13 != 30) {
                v12 = v13;
            } else {
                v14 = *(uint8_t *)(v9 + 27);
                if (v14 != 30) {
                    v12 = v14;
                } else {
                    v15 = *(uint8_t *)(v9 + 28);
                    if (v15 != 30) {
                        v12 = v15;
                    } else {
                        v16 = *(uint8_t *)(v9 + 29);
                        if (v16 == 30) {
                            return;
                        }
                        v12 = v16;
                    }
                }
            }
        }
    } else {
        v12 = v10;
    }
    if (*(uint64_u *)(v7 + ((uint64_t)v12 << 3) + 160) == 0) {
        return;
    }
    v17 = a1->f0x60_32;
    if (v17 > 15) {
        return;
    }
    if ((v3 | v4 | (*(uint64_u *)v1 == (uint64_t)a2)) != 0) {
        return;
    }
    v18 = a2->f0x30_8;
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
    v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    a1->f0x60_32 = v17 + 1;
    *(uint32_u *)((void *)a1 + ((uint64_t)v17 << 2) + 100) = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((v21 << 5) & 0xffc00000);
    return;
}
