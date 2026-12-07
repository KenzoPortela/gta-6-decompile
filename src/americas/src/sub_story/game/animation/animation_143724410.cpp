#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/audio/audio_1406695c0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/animation/animation_143724360.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f3770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724410_32 *v1;
    struct s_143724410_33 *v2;
    struct class_1465007f0 *v3;
    struct s_143724410_34 *v4;
    uint32_t v5, v6, v10, v12, v13, v20, v21, v22, v25, v29;
    void *v7, *v14, *v24, *v26;
    uint64_t v8, v9, v15, v16;
    struct s_143724410_35 *v11;
    uint8_t v17;
    struct s_141111d60_0 *v18;
    struct s_143724410_36 *v19;
    struct s_143724410_39 *v23;
    struct s_143724410_37 *v27;
    struct s_143724410_40 *v28;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_143724410_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143724410_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct class_1465007f0 *)sub_14099e5d0(v2->f0x184_32);
    if (v3 == NULL) {
        return 0;
    }
    local_48 = (uint64_t)v3;
    v4 = (struct s_143724410_34 *)sub_141111d50(v3);
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x8_64;
        v8 = (uint64_t)v5 << 3;
        v9 = 0;
        v6 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v7)) + v9);
            if (v10 == 0x1ffff) goto continue_b37;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) goto continue_b37;
            if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b37;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_b37;
            v15 = v12 * v11->f0x8_32;
            if (this->f0x18_8 == 1) {
                v16 = sub_144f3aef0(*(uint32_u *)(((char *)(v14)) + v15 + 156));
                if (v16 != 0) {
                    if ((uint32_t)sub_14068e100(((void *)(v16 + 1232)), 101) != 0) goto continue_b37;
                }
            }
            v17 = this->f0x28_8;
            local_54 = v6;
            if (v17 == 1) {
                v18 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v14)) + v15 + 156));
                if (v18 != NULL) {
                    if ((uint8_t)sub_141111d60(v18, 0) != 0) goto L_b21;
                }
            }
            if (this->f0x16_8 != 1) {
                v19 = NULL;
            } else {
                v19 = (struct s_143724410_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v14)) + v15 + 156));
                if (v19 == NULL) {
                    v6 = v6;
                    goto continue_b37;
                }
                if (v19->f0x158_32 == 0) {
                    v6 = v6;
                    goto continue_b37;
                }
            }
            v20 = this->f0x1c_32;
            v21 = this->f0x20_32;
            v22 = this->f0x24_32;
            if ((v20 | v21 | v22) != 0) {
                local_4c = v21;
                local_50 = v22;
                if (v19 == NULL) {
                    v19 = (struct s_143724410_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v14)) + v15 + 156));
                    if (v19 == NULL) {
                        v6 = v6;
                        goto continue_b37;
                    }
                }
                v23 = (struct s_143724410_39 *)sub_144ef6100(v19);
                if ((~v23->f0x8_32 & v20) != 0) {
                    v6 = v6;
                    goto continue_b37;
                }
                if ((~v23->f0xc_32 & v21) != 0) {
                    v6 = v6;
                    goto continue_b37;
                }
                if ((~v23->f0x10_32 & v22) != 0) {
                    v6 = v6;
                    goto continue_b37;
                }
            }
        L_b21:
            if (this->f0x15_8 == 1) {
                v24 = ((char *)(v14)) + v15;
                if ((uint8_t)sub_1408087c0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v24)) + 160), *(uint32_u *)(((char *)(v24)) + 164), 1) == 0) {
                    v6 = v6;
                    goto continue_b37;
                }
            }
            v25 = v6;
            if (this->f0x17_8 == 1) {
                v26 = ((char *)(v14)) + v15;
                if ((uint8_t)sub_141147dc0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v26)) + 160), *(uint32_u *)(((char *)(v26)) + 164)) == 0) {
                    v6 = v25;
                    goto continue_b37;
                }
            }
            if (this->f0x2a_8 == 1) {
                if ((uint8_t)sub_140d12ed0(v1->f0x9c_32) == 0) {
                    v6 = v25;
                    goto continue_b37;
                }
            }
            if (this->f0x29_8 == 1) {
                v27 = (struct s_143724410_37 *)sub_1406695c0(v1);
                if (v27 == NULL || *(int8_t *)(v27->f0x10_64 + 849) < 0) {
                    v6 = v25;
                    goto continue_b37;
                }
            }
            v6 = v6 + 1;
        continue_b37:
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v28 = (struct s_143724410_40 *)((struct class_1465007f0 *)(v3))->vf5();
    if (v6 == 0) {
        return 0;
    }
    v29 = v28->f0x4_32;
    if (v29 > v6) {
        return 0;
    }
    if (v29 != v6 || this->f0x14_8 == 1) {
        return 1;
    }
    return 0;
}
