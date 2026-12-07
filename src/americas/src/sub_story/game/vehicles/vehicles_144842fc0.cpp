#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842fc0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

struct s_140196350_32 *class_146681c30::vf17(struct s_140196350_32 *a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v14, v16, v19, v20, v22, v24, v27, v28, v29, v32, v33, v34;
    uint64_t v3, v4, v8, v9, v13, v17, v18, v21, v25, v26, v30, v31;
    struct s_1451fcd90_0 *v15;
    struct s_1451fcd90_0 *v23;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[20];
    uint32_t local_40;

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    if ((uint32_t)sub_144e66270(this->f0x1f4_32) == 0) {
        return a2;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_58)), this->f0x1f4_64);
    if (this->f0x269_8 == 1) {
        v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
        v2 = (uint32_t)sub_1451fcdb0(v1);
        if (v2 != 0 && v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (v6 < 0xf2fb33f9) {
                    v3 = v5 + 1;
                } else {
                    if (v6 == 0xf2fb33f9) {
                        sub_145213f90(((struct s_140196350_32 *)(local_68)), v1, *(uint32_u *)&local_58[12], v5);
                        goto L_b12;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
        *(uint64_u *)local_68 = 0xffffffffffffffff;
    L_b12:
        a2->f0x0_64 = *(uint64_u *)local_68;
        v7 = (uint32_t)sub_1451fcdb0(v1);
        if (v7 != 0 && v1 != NULL) {
            v8 = 0;
            v9 = v7 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v1, v10);
                if (v11 < 0xee71d486) {
                    v8 = v10 + 1;
                } else {
                    if (v11 == 0xee71d486) {
                        sub_145213f90(((struct s_140196350_32 *)(local_60)), v1, *(uint32_u *)&local_58[12], v10);
                        goto L_b22;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
        }
        *(uint64_u *)local_60 = 0xffffffffffffffff;
    L_b22:
        if (this->f0x1ec_32 >= 3) {
            v12 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(local_68)));
            if (*(uint32_u *)local_68 != v12) {
                a2->f0x0_64 = *(uint64_u *)local_60;
            }
        }
    }
    v13 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_68)));
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v13 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(local_60)));
        v14 = *(uint32_u *)local_60;
        sub_145213ee0(a2, ((struct s_140196350_32 *)(&local_40)));
        if (v14 != local_40) {
            return a2;
        }
    }
    if (as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this)) > 0.0f) {
        v15 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
        v16 = (uint32_t)sub_1451fcdb0(v15);
        if (v16 != 0 && v15 != NULL) {
            v17 = 0;
            v18 = v16 - 1;
            do {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_1451fcd90(v15, v19);
                if (v20 < 0x2199a4dc) {
                    v17 = v19 + 1;
                } else {
                    if (v20 == 0x2199a4dc) {
                        sub_145213f90(((struct s_140196350_32 *)(local_68)), v15, *(uint32_u *)&local_58[12], v19);
                        goto L_b38;
                    }
                    v18 = v19 - 1;
                }
            } while ((int32_t)v17 <= (int32_t)v18);
        }
        *(uint64_u *)local_68 = 0xffffffffffffffff;
    L_b38:
        a2->f0x0_64 = *(uint64_u *)local_68;
    }
    v21 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_68)));
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v21 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(local_60)));
        v22 = *(uint32_u *)local_60;
        sub_145213ee0(a2, ((struct s_140196350_32 *)(&local_40)));
        if (v22 != local_40) {
            return a2;
        }
    }
    v23 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
    v24 = (uint32_t)sub_1451fcdb0(v23);
    if (v24 != 0 && v23 != NULL) {
        v25 = 0;
        v26 = v24 - 1;
        do {
            v27 = (uint32_t)(v25 + v26) >> 1;
            v28 = (uint32_t)sub_1451fcd90(v23, v27);
            if (v28 < 0xb162ee85) {
                v25 = v27 + 1;
            } else {
                if (v28 == 0xb162ee85) {
                    sub_145213f90(((struct s_140196350_32 *)(local_68)), v23, *(uint32_u *)&local_58[12], v27);
                    goto L_b51;
                }
                v26 = v27 - 1;
            }
        } while ((int32_t)v25 <= (int32_t)v26);
    }
    *(uint64_u *)local_68 = 0xffffffffffffffff;
L_b51:
    a2->f0x0_64 = *(uint64_u *)local_68;
    v29 = (uint32_t)sub_1451fcdb0(v23);
    if (v29 != 0 && v23 != NULL) {
        v30 = 0;
        v31 = v29 - 1;
        do {
            v32 = (uint32_t)(v30 + v31) >> 1;
            v33 = (uint32_t)sub_1451fcd90(v23, v32);
            if (v33 < 0xb1b58791) {
                v30 = v32 + 1;
            } else {
                if (v33 == 0xb1b58791) {
                    sub_145213f90(((struct s_140196350_32 *)(local_60)), v23, *(uint32_u *)&local_58[12], v32);
                    goto L_b61;
                }
                v31 = v32 - 1;
            }
        } while ((int32_t)v30 <= (int32_t)v31);
    }
    *(uint64_u *)local_60 = 0xffffffffffffffff;
L_b61:
    if (this->f0x1ec_32 >= 3) {
        v34 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(local_68)));
        if (*(uint32_u *)local_68 != v34) {
            a2->f0x0_64 = *(uint64_u *)local_60;
        }
    }
    return a2;
}
