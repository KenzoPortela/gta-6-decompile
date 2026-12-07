#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/renderer/renderer_142057900.h"
#include "americas/src/sub_story/game/scene/scene_1420ec090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t class_146603d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145598530_32 *v1;
    struct s_145598530_33 *v2;
    uint32_t v3, v8, v10, v13, v21, v24, v28;
    uint8_t v4, v15, v16;
    struct s_144e92640_0 *v5, *v19;
    int32_t v6, v11, v22, v26;
    uint64_t v7, v9, v12, v20, v23, v25, v27;
    uint16_t v14;
    void *v17, *v18;

    v1 = (struct s_145598530_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145598530_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x38_32;
    if (v3 != -1) {
        v4 = this->f0x3c_8;
        if (this->f0x3d_8 != 1) {
            v5 = ((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 848));
            if (v4 == 0) {
                if (!((v2->f0x3c0_64 >> ((uint64_t)v3 & 0x3f)) & 1)) goto L_b6;
                v6 = v2->f0x3b8_32;
                if (v6 < 1) goto L_b6;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)((void *)v5)) + (v7 << 2));
                    if (v8 >> 16 == (uint16_t)v3) {
                        v9 = v8;
                        break;
                    }
                    v7 = v7 + 1;
                    if ((uint64_t)v6 == v7) goto L_b6;
                }
            } else {
                v9 = sub_144e92640(v5, v3);
            }
            if ((uint32_t)v9 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        } else {
            v5 = ((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 288));
            if (v4 != 0) {
                v10 = (uint32_t)sub_144e92640(v5, v3);
            } else {
                if (!((v2->f0x190_64 >> ((uint64_t)v3 & 0x3f)) & 1)) goto L_b6;
                v11 = v2->f0x188_32;
                if (v11 < 1) goto L_b6;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)((void *)v5)) + (v12 << 2));
                    if (v13 >> 16 == (uint16_t)v3) {
                        v10 = v13;
                        break;
                    }
                    v12 = v12 + 1;
                    if ((uint64_t)v11 == v12) goto L_b6;
                }
            }
            if (v10 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b6:
    v14 = this->f0x30_16;
    if (v14 == 0) {
        return 0;
    }
    v15 = this->f0x3d_8;
    v16 = this->f0x3c_8;
    v17 = (void *)this->f0x28_64;
    v18 = ((char *)((void *)v2)) + 288;
    v19 = ((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 848));
    v20 = 0;
    for (;;) {
        v21 = *(uint32_u *)(((char *)(v17)) + (v20 << 2));
        if (v15 == 0) {
            if (v16 == 0) {
                if (!((v2->f0x3c0_64 >> ((uint64_t)v21 & 0x3f)) & 1)) goto L_b17;
                v22 = v2->f0x3b8_32;
                if (v22 < 1) goto L_b17;
                v23 = 0;
                for (;;) {
                    v24 = *(uint32_u *)(((char *)((void *)v2)) + (v23 << 2) + 848);
                    if (v24 >> 16 == (uint16_t)v21) {
                        v25 = v24;
                        v5 = (struct s_144e92640_0 *)(uint64_t)v22;
                        break;
                    }
                    v23 = v23 + 1;
                    if ((uint64_t)v22 == v23) goto L_b17;
                }
            } else {
                v25 = sub_144e92640(v19, v21);
                v5 = v19;
            }
            if ((uint32_t)v25 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v16 == 0) {
                if (!((v2->f0x190_64 >> ((uint64_t)v21 & 0x3f)) & 1)) goto L_b17;
                v26 = v2->f0x188_32;
                if (v26 < 1) goto L_b17;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)((void *)v2)) + (v27 << 2) + 288);
                    if (v28 >> 16 == (uint16_t)v21) {
                        v5 = (struct s_144e92640_0 *)(uint64_t)v28;
                        break;
                    }
                    v27 = v27 + 1;
                    if ((uint64_t)v26 == v27) goto L_b17;
                }
            } else {
                v5 = (struct s_144e92640_0 *)(uint64_t)(uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v18)), v21);
            }
            if ((uint32_t)(uint64_t)v5 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    L_b17:
        v20 = v20 + 1;
        if (v20 == v14) {
            return 0;
        }
    }
}
