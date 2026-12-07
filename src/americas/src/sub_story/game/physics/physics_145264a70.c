#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145264a70.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_140876250.h"
#include "americas/src/sub_story/game/scene/scene_1408762e0.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"

void sub_145264a70(uint64_t a1, struct s_145264a70_1 *a2)
{
    uint64_t r8;
    uint8_t v1, v2, v3, v4, v6, v7, v10, v11, v13, v14, v15, v18, v20, v21;
    uint64_t v5, v8, v9, v12, v17;
    int32_t v16, v19;

    v1 = a2->f0x6d_8;
    if ((v1 & 0x40) != 0) {
        v2 = v1 & 3;
        a2->f0x40_64 = 0;
        a2->f0x50_64 = 0;
        if (v2 == 1) {
            v3 = 2;
            v4 = (v1 & 0xf8) | v3;
            a2->f0x6d_8 = v4;
            v5 = v4;
        } else if ((v1 & 4) != 0) {
            v6 = 1;
            v7 = (v1 & 0xf8) | v6;
            a2->f0x6d_8 = v7;
            v5 = v7;
        } else {
            v5 = v1;
        }
        if (((uint8_t)v5 & 2) == 0 && ((uint8_t)v5 & 5) != 0) {
            r8 = v2;
        } else {
            v8 = sub_140423c20(a1, a2);
            v5 = (v8 & 0xffffffffffffff00) | a2->f0x6d_8;
            r8 = __clobbered_r8;
        }
    } else {
        v5 = v1;
    }
    if (((uint8_t)v5 & 8) == 0) {
        if (a2->f0x6c_8 == 0) {
            v9 = (r8 & 0xffffffffffffff00) | 1;
            v10 = a2->f0x71_8 - 1;
            if (((uint8_t)v5 & 0x40) == 0 && v10 >= 2) {
                v11 = a2->f0x6e_8;
                if ((v11 & 0x10) == 0) {
                    v9 = (uint32_t)((v5 & 0xffffffffffffff00) | ((v11 & 0x20) >> 5));
                }
            }
            v12 = sub_140423a80(a1, a2, v9, v10 < 2);
            if ((uint8_t)v12 == 0) {
                return;
            }
            v5 = (v12 & 0xffffffffffffff00) | a2->f0x6d_8;
        }
        if (((uint8_t)v5 & 0x40) != 0) {
            return;
        }
        v13 = (uint8_t)v5 & 3;
        if ((int8_t)v5 < 0) {
            if (v13 == 1) {
                v14 = (uint8_t)v5 & 0xb8;
                v15 = v14 | 2;
                a2->f0x6d_8 = v15;
                return;
            }
            if (((uint8_t)v5 & 4) == 0) {
                return;
            }
        } else {
            if (v13 == 1) {
                if (a2->f0x8_32 == 0) {
                    return;
                }
                if ((a2->f0x6e_8 & 0x30) == 0) {
                    if ((int8_t)a2->f0x6f_8 >= 0) {
                        v5 = sub_140876250(a2);
                        if ((uint8_t)v5 == 0) {
                            return;
                        }
                    }
                } else {
                    ((void (*)(FD_ANYARGS))sub_1408762e0)(a2,   &v5);
                    if (a2->f0x40_64 == 0) {
                        return;
                    }
                }
                v14 = a2->f0x6d_8 & 0xf8;
                v15 = v14 | 2;
                a2->f0x6d_8 = v15;
                return;
            }
            if (((uint8_t)v5 & 4) == 0) {
                return;
            }
            v16 = a2->f0x58_32;
            if (v16 >= 0) {
                if ((uint32_t)(((int32_t)((v16 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) {
                    return;
                }
            }
            sub_1408764b0(a2);
            v17 = a2->f0x50_64 | a2->f0x40_64;
            if (v17 != 0) {
                return;
            }
            v18 = a2->f0x6d_8;
            if ((v18 & 0x40) != 0) {
                v15 = (v18 & 0xf8) + 1;
                a2->f0x6d_8 = v15;
                return;
            }
            v5 = (v17 & 0xffffffffffffff00) | v18;
        }
        a2->f0x6d_8 = (uint8_t)v5 & 0xb8;
        a2->f0x40_64 = 0;
        a2->f0x50_64 = 0;
        return;
    }
    v19 = a2->f0x58_32;
    if (v19 >= 0) {
        if ((uint32_t)(((int32_t)((v19 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) {
            return;
        }
    }
    sub_1408764b0(a2);
    v20 = a2->f0x6d_8;
    if ((v20 & 0x40) != 0) {
        v21 = (v20 & 0xf8) + 1;
    } else {
        a2->f0x40_64 = 0;
        a2->f0x50_64 = 0;
        v21 = v20 & 0xb8;
    }
    v15 = (v21 & 0xe7) | 0x10;
    a2->f0x6d_8 = v15;
    return;
}
