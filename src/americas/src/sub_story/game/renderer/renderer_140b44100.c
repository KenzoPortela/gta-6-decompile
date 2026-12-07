#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_140b444b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840090.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t sub_140b44100(void)
{
    void *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
        sub_144840090(&local_10);
        v2 = local_10;
        v3 = sub_144dd3550(sub_144ddb100(0), v2, 189);
        if (v3 != 0) {
            return v3;
        }
    }
    sub_140b441e0(&local_14, &g_14ab73c10);
    v4 = local_14;
    v3 = sub_144dd3550(sub_144ddb100(0), v4, 189);
    if (v3 != 0) {
        return v3;
    }
    if (*(uint32_u *)&g_14ab73c18 != 0x788f67d0) {
        sub_140b441e0(&local_14, &g_14ab73c28);
        v5 = local_14;
        v3 = sub_144dd3550(sub_144ddb100(0), v5, 189);
        if (v3 != 0) {
            return v3;
        }
    }
    return sub_144e7e0f0(sub_144ddb100(0), 0x2a7c18a2, 189);
}

void sub_140b441e0(void *a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t v1, v10, v16, v22, v23, v26, v30, v31;
    struct s_140b441e0_32 *v2;
    void *v3;
    uint32_t v4, v6, v7, v11, v12, v13, v17, v18, v19, v24, v25, v29, v32, v33;
    uint8_t v5;
    struct s_1451e3ff0_1 *v8;
    int32_t v9, v15, v21, v28;
    struct s_1451e3ff0_1 *v14;
    struct s_1451e3ff0_1 *v20;
    struct s_1451e3ff0_1 *v27;
    uint8_t local_4c[12];

    *(uint64_u *)&local_4c[4] = a2;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = (struct s_140b441e0_32 *)sub_144f4a070(1);
    v3 = (void *)sub_1450ea1c0();
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab4344c;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        VCALL(v3, 2)(v3, local_4c);
        v4 = *(uint32_u *)local_4c;
    }
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(v2->f0x10_64 + 8);
        VCALL(v2, 2)(v2, local_4c);
        v7 = *(uint32_u *)local_4c;
        if (v6 != 0) {
            v8 = *(ptr_u *)*(uint64_u *)&local_4c[4];
            v9 = (uint32_t)sub_145352f90(v8);
            if (v9 < 1) {
                *(uint32_u *)a1 = 0xffffffff;
                v5 = 0;
                goto L_b15;
            }
            if (v8 == NULL) {
                *(uint32_u *)a1 = 0xffffffff;
            } else {
                v1 = 0;
                v10 = (uint32_t)(v9 - 1);
                do {
                    v11 = (uint32_t)(v1 + v10) >> 1;
                    v12 = (uint32_t)sub_145352f70(v8, v11);
                    if (v12 < v6) {
                        v1 = v11 + 1;
                    } else {
                        if (v12 <= v6) {
                            sub_1451e3fc0(local_4c, v8, v11);
                            v13 = *(uint32_u *)local_4c;
                            *(uint32_u *)a1 = v13;
                            if (v13 + 2 > 2) {
                                v5 = v13 != *(uint32_u *)&g_14ab4344c;
                                goto L_b15;
                            }
                            v5 = 0;
                            goto L_b15;
                        }
                        v10 = v11 - 1;
                    }
                } while ((int32_t)v1 <= (int32_t)v10);
                *(uint32_u *)a1 = 0xffffffff;
            }
        }
        v5 = 0;
    L_b15:
        if (v7 != 0 && v5 == 0) {
            v14 = *(ptr_u *)*(uint64_u *)&local_4c[4];
            v15 = (uint32_t)sub_145352f90(v14);
            if (v15 < 1) {
                *(uint32_u *)a1 = 0xffffffff;
            } else if (v14 == NULL) {
                *(uint32_u *)a1 = 0xffffffff;
            } else {
                v1 = 0;
                v16 = (uint32_t)(v15 - 1);
                do {
                    v17 = (uint32_t)(v1 + v16) >> 1;
                    v18 = (uint32_t)sub_145352f70(v14, v17);
                    if (v18 < v7) {
                        v1 = v17 + 1;
                    } else {
                        if (v18 <= v7) {
                            sub_1451e3fc0(local_4c, v14, v17);
                            v19 = *(uint32_u *)local_4c;
                            *(uint32_u *)a1 = v19;
                            if (v19 + 2 <= 2) {
                                v5 = 0;
                                goto L_b28;
                            }
                            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v19 == *(uint32_u *)&g_14ab4344c);
                            v5 = 0;
                            goto L_b29;
                        }
                        v16 = v17 - 1;
                    }
                } while ((int32_t)v1 <= (int32_t)v16);
                *(uint32_u *)a1 = 0xffffffff;
            }
            v5 = 0;
        }
    L_b28:
        v1 = (v1 & 0xffffffffffffff00) | 1;
    }
L_b29:
    if (v4 != 0) {
        if ((uint8_t)v1 != 0 && v5 == 0) {
            v20 = *(ptr_u *)*(uint64_u *)&local_4c[4];
            v21 = (uint32_t)sub_145352f90(v20);
            if (v21 < 1) {
                *(uint32_u *)a1 = 0xffffffff;
            } else if (v20 == NULL) {
                *(uint32_u *)a1 = 0xffffffff;
            } else {
                v22 = 0;
                v23 = (uint32_t)(v21 - 1);
                do {
                    v24 = (uint32_t)(v22 + v23) >> 1;
                    v25 = (uint32_t)sub_145352f70(v20, v24);
                    if (v25 < v4) {
                        v22 = v24 + 1;
                    } else {
                        if (v25 <= v4) {
                            sub_1451e3fc0(local_4c, v20, v24);
                            *(uint32_u *)a1 = *(uint32_u *)local_4c;
                            goto L_b42;
                        }
                        v23 = v24 - 1;
                    }
                } while ((int32_t)v22 <= (int32_t)v23);
                *(uint32_u *)a1 = 0xffffffff;
            }
        }
    }
L_b42:
    if ((uint8_t)sub_140b444b0(0) == 0) {
        return;
    }
    if ((v5 | (uint8_t)sub_14510c570()) != 0) {
        return;
    }
    if (*(uint32_u *)(sub_145073c10() + 648) != 0) {
        return;
    }
    v26 = sub_145073c10();
    if ((uint8_t)sub_14520a510(v26) == 0) {
        return;
    }
    v27 = *(ptr_u *)*(uint64_u *)&local_4c[4];
    v28 = (uint32_t)sub_145352f90(v27);
    if (v28 < 1 || v27 == NULL) {
        v29 = 0xffffffff;
        *(uint32_u *)a1 = v29;
        return;
    }
    v30 = 0;
    v31 = (uint32_t)(v28 - 1);
    do {
        v32 = (uint32_t)(v30 + v31) >> 1;
        v33 = (uint32_t)sub_145352f70(v27, v32);
        if (v33 < 0x2ea2b757) {
            v30 = v32 + 1;
        } else {
            if (v33 == 0x2ea2b757) {
                sub_1451e3fc0(local_4c, v27, v32);
                v29 = *(uint32_u *)local_4c;
                *(uint32_u *)a1 = v29;
                return;
            }
            v31 = v32 - 1;
        }
    } while ((int32_t)v30 <= (int32_t)v31);
    v29 = 0xffffffff;
    *(uint32_u *)a1 = v29;
    return;
}
