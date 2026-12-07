#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

uint64_t sub_1402a79c0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v10, v13, v14, v15, v20, v21, v26, v27, v28, v32;
    void *v3, *v12, *v18, *v19, *v24, *v25, *v34;
    int32_t v7, v29;
    struct s_1402a79c0_32 *v8, *v9;
    uint32_t v11, v16, v22, v33;
    int64_t v17, v23;
    struct s_1402a79c0_33 *v30, *v31;

    if (a2 != NULL) {
        v1 = strlen(a2);
        if ((uint32_t)v1 != 0) {
            v2 = *(uint64_u *)a1;
            if (v2 != 1) {
                v3 = a1 + v2;
                if (v3 != NULL) {
                    if ((uint16_t)strlen(v3) == (uint32_t)v1) {
                        v4 = (uint32_t)v1;
                        v5 = *(uint64_u *)a1;
                        return memcpy(v5 != 1 ? (uint64_t)a1 + v5 : 0, a2, v4);
                    }
                    v6 = *(uint64_u *)&g_149e4ff18;
                    if (((v6 <= (uint64_t)v3) & (v6 != 0) & (v6 + 0x1000000 > (uint64_t)v3)) == 0) {
                        sub_144d9c130(v3);
                    } else {
                        v7 = *(uint32_u *)&g_149e4ff10;
                        if (v7 != 0) {
                            v8 = *(ptr_u *)&g_149e4ff08;
                            v9 = v8;
                            v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                            for (;;) {
                                if (v9->f0x0_64 == (uint64_t)v3) {
                                    v9->f0x10_8 = 0;
                                    break;
                                }
                                if (v10 == 24) break;
                                v9 = (void *)v9 + 24;
                                v10 = v10 - 24;
                            }
                            if (v7 >= 1) {
                                v11 = v7 - 1;
                                v12 = (void *)v8 + (uint64_t)v11 * 24;
                                if (*(uint64_u *)v12 == (uint64_t)v3) {
                                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v12 + 8);
                                    *(uint32_u *)&g_149e4ff10 = v11;
                                }
                            }
                        }
                    }
                }
                v13 = (uint32_t)(v1 + 1);
                if (*(uint8_t *)&g_149e4ff30 != 1) {
                    v14 = sub_144d9c140(0, v13);
                } else {
                    v15 = *(uint64_u *)&g_149e4ff20;
                    if (v15 + v13 > *(uint64_u *)&g_149e4ff28) {
                        __trap("bp");
                    }
                    v14 = v15 + *(uint64_u *)&g_149e4ff18;
                    sub_144ec6720();
                    v16 = *(uint32_u *)&g_149e4ff10;
                    if (v16 != *(uint32_u *)&g_149e4ff14) {
                        v17 = v16;
                    } else {
                        sub_142449060(v16 + 16, v16);
                        v17 = *(uint32_u *)&g_149e4ff10;
                    }
                    v18 = *(ptr_u *)&g_149e4ff08;
                    *(uint32_u *)&g_149e4ff10 = v17 + 1;
                    v19 = v18 + (uint64_t)(uint32_t)v17 * 24;
                    *(uint64_u *)v19 = v14;
                    *(uint64_u *)(v19 + 8) = v13;
                    *(uint8_t *)(v19 + 16) = 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v13;
                }
                v4 = (uint32_t)v1;
                *(uint8_t *)(v14 + v4) = 0;
            } else {
                v20 = (uint32_t)(v1 + 1);
                if (*(uint8_t *)&g_149e4ff30 == 1) {
                    v21 = *(uint64_u *)&g_149e4ff20;
                    if (v21 + v20 > *(uint64_u *)&g_149e4ff28) {
                        __trap("bp");
                    }
                    v14 = v21 + *(uint64_u *)&g_149e4ff18;
                    sub_144ec6720();
                    v22 = *(uint32_u *)&g_149e4ff10;
                    if (v22 != *(uint32_u *)&g_149e4ff14) {
                        v23 = v22;
                    } else {
                        sub_142449060(v22 + 16, v22);
                        v23 = *(uint32_u *)&g_149e4ff10;
                    }
                    v24 = *(ptr_u *)&g_149e4ff08;
                    *(uint32_u *)&g_149e4ff10 = v23 + 1;
                    v25 = v24 + (uint64_t)(uint32_t)v23 * 24;
                    *(uint64_u *)v25 = v14;
                    *(uint64_u *)(v25 + 8) = v20;
                    *(uint8_t *)(v25 + 16) = 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v20;
                } else {
                    v14 = sub_144d9c140(0, v20);
                }
                v4 = (uint32_t)v1;
                *(uint8_t *)(v14 + v4) = 0;
            }
            sub_1402a6d50(a1, v14);
            v5 = *(uint64_u *)a1;
            return memcpy(v5 != 1 ? (uint64_t)a1 + v5 : 0, a2, v4);
        }
    }
    v26 = *(uint64_u *)a1;
    v27 = v26 + (uint64_t)a1;
    if (((v27 == 0) | (v26 == 1)) != 0) {
        return sub_140194af0(a1);
    }
    v28 = *(uint64_u *)&g_149e4ff18;
    if (((v28 <= v27) & (v28 != 0) & (v28 + 0x1000000 > v27)) == 0) {
        sub_144d9c130(v27);
    } else {
        v29 = *(uint32_u *)&g_149e4ff10;
        if (v29 == 0) {
            return sub_140194af0(a1);
        }
        v30 = *(ptr_u *)&g_149e4ff08;
        v31 = v30;
        v32 = ((uint64_t)(uint32_t)v29 << 3) + ((uint64_t)(uint32_t)v29 << 4);
        for (;;) {
            if (v31->f0x0_64 == v27) {
                v31->f0x10_8 = 0;
                break;
            }
            if (v32 == 24) break;
            v31 = (void *)v31 + 24;
            v32 = v32 - 24;
        }
        if (v29 >= 1) {
            v33 = v29 - 1;
            v34 = (void *)v30 + (uint64_t)v33 * 24;
            if (*(uint64_u *)v34 == v27) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v34 + 8);
                *(uint32_u *)&g_149e4ff10 = v33;
            }
        }
    }
    return sub_140194af0(a1);
}
