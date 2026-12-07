#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cfc70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140fd4780.h"
#include "americas/src/sub_story/game/renderer/renderer_14198cf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1370.h"
#include "americas/src/sub_story/game/task/ai_143c3e180.h"
#include "americas/src/sub_story/game/task/ai_143c3e240.h"
#include "americas/src/sub_story/game/task/ai_143c3e300.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/task/ai_14483a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6010.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void sub_1456cfc70(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v21, v23, v25, v29, v30, v34, v35, v39, v40, v44;
    struct s_14017c310_0 *v2;
    void *v4, *v6, *v19, *v27, *v32, *v37, *v42;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26;
    bool v20;
    uint16_t v22;
    struct s_1456cfc70_32 *v24;
    uint32_t v28, v31, v33, v36, v38, v43;
    uint128_t v41;

    if (a2 == 0) {
        return;
    }
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    }
    v3 = sub_144d9fa40(a1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v6 = (void *)(v3 + v5);
        v7 = *(uint8_t *)(v6 + 24);
        if (v7 != 30) {
            v8 = v7;
            v4 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
        } else {
            v9 = *(uint8_t *)(v6 + 25);
            if (v9 != 30) {
                v10 = v9;
                v4 = *(ptr_u *)(v3 + ((uint64_t)v10 << 3) + 160);
            } else {
                v11 = *(uint8_t *)(v6 + 26);
                if (v11 != 30) {
                    v12 = v11;
                    v4 = *(ptr_u *)(v3 + ((uint64_t)v12 << 3) + 160);
                } else {
                    v13 = *(uint8_t *)(v6 + 27);
                    if (v13 != 30) {
                        v14 = v13;
                        v4 = *(ptr_u *)(v3 + ((uint64_t)v14 << 3) + 160);
                    } else {
                        v15 = *(uint8_t *)(v6 + 28);
                        if (v15 != 30) {
                            v16 = v15;
                            v4 = *(ptr_u *)(v3 + ((uint64_t)v16 << 3) + 160);
                        } else {
                            v17 = *(uint8_t *)(v6 + 29);
                            if (v17 != 30) {
                                v18 = v17;
                                v4 = *(ptr_u *)(v3 + ((uint64_t)v18 << 3) + 160);
                            } else {
                                v4 = NULL;
                            }
                        }
                    }
                }
            }
        }
    }
    v19 = v4 + 168;
    v20 = a4 == 0;
    v21 = (uint64_t)a2 << 3;
    v22 = (uint32_t)v20 << 15;
    v23 = 0;
    do {
        v24 = *(ptr_u *)(a3 + v23);
        if (v24 == NULL) goto continue_b20;
        if (v24->f0x8_32 == 0) goto continue_b20;
        v25 = VCALL(v24, 1)(v24);
        if (v25 == *(uint64_u *)&g_146dea300) {
            v26 = v24->f0x18_8;
            v27 = (void *)v24->f0x10_64;
            if (v27 != NULL) {
                v28 = *(uint32_u *)v27;
                if (v28 != 0) {
                    if (v4 == NULL) goto continue_b20;
                    v29 = ((uint64_t)v28 << 32) | v24->f0x8_32;
                    if (v20) {
                        sub_144f7bd40(v19, v29, v26, 2);
                        goto continue_b20;
                    }
                    sub_144839e20(v19, v29, 2);
                    goto continue_b20;
                }
            }
            if (v2 != NULL) {
                sub_143c3e180(v2, v24->f0xc_32, v24->f0x8_32, v26, v22);
            }
        } else {
            v30 = VCALL(v24, 1)(v24);
            if (v30 == *(uint64_u *)&g_146dea3f0) {
                v31 = v24->f0x18_32;
                v32 = (void *)v24->f0x10_64;
                if (v32 != NULL) {
                    v33 = *(uint32_u *)v32;
                    if (v33 != 0) {
                        if (v4 == NULL) goto continue_b20;
                        v34 = ((uint64_t)v33 << 32) | v24->f0x8_32;
                        if (v20) {
                            sub_141ad1370(v19, v34, v31, 2);
                            goto continue_b20;
                        }
                        sub_14483a0d0(v19, v34, 2);
                        goto continue_b20;
                    }
                }
                if (v2 != NULL) {
                    sub_143c3e240(v2, v24->f0xc_32, v24->f0x8_32, v31, v22);
                }
            } else {
                v35 = VCALL(v24, 1)(v24);
                if (v35 == *(uint64_u *)&g_146dea350) {
                    v36 = v24->f0x18_32;
                    v37 = (void *)v24->f0x10_64;
                    if (v37 != NULL) {
                        v38 = *(uint32_u *)v37;
                        if (v38 != 0) {
                            if (v4 == NULL) goto continue_b20;
                            v39 = ((uint64_t)v38 << 32) | v24->f0x8_32;
                            if (v20) {
                                sub_140fd4780(v19, v39, v36, 2);
                                goto continue_b20;
                            }
                            sub_14198cf10(v19, v39, 2);
                            goto continue_b20;
                        }
                    }
                    if (v2 != NULL) {
                        sub_143c3e240(v2, v24->f0xc_32, v24->f0x8_32, v36, v22);
                    }
                } else {
                    v40 = VCALL(v24, 1)(v24);
                    if (v40 != *(uint64_u *)&g_146dea3a0) goto continue_b20;
                    v41 = v24->f0x18_32;
                    v42 = (void *)v24->f0x10_64;
                    if (v42 != NULL) {
                        v43 = *(uint32_u *)v42;
                        if (v43 != 0) {
                            if (v4 == NULL) goto continue_b20;
                            v44 = ((uint64_t)v43 << 32) | v24->f0x8_32;
                            if (v20) {
                                sub_144f82240(v19, v44, v41, 2);
                                goto continue_b20;
                            }
                            sub_145147b60(v19, v44, 2);
                            goto continue_b20;
                        }
                    }
                    if (v2 != NULL) {
                        sub_143c3e300(v2, v24->f0xc_32, v24->f0x8_32, v41, v22);
                    }
                }
            }
        }
    continue_b20:
        v23 = v23 + 8;
    } while (v21 != v23);
    return;
}
