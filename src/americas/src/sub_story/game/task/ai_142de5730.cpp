#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de5730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"

void class_14637ca10::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v7, v9, v10, v13, v17;
    struct s_142de5730_32 *v2;
    uint16_t v3;
    void *v4, *v11, *v12;
    uint64_t v5, v6, v14, v16, v18, v19, v21, v22;
    struct s_142de5730_34 *v8;
    uint8_t v15, v20;
    uint8_t local_4c[6];
    uint32_t local_44;

    if (a3 == 0xd1c65c02) {
        this->vt->vf73(this, &local_44);
        v1 = local_44;
        if (((a2 == NULL) | (v1 == 0)) == 0) {
            v2 = (struct s_142de5730_32 *)this->f0x10_64;
            if (v2 != NULL) {
                v3 = v2->f0xf8_16;
                v4 = (void *)v2->f0xf0_64;
                if (sub_1406e5ea0(v4, v3, a2, 0) != 0) {
                    if (v3 == 0) goto L_b32;
                    v5 = (uint32_t)v3 << 3;
                    v6 = 0;
                    do {
                        v7 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 16);
                        if (v7 == 0x1ffff) goto continue_b21;
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v9 = v7 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) != 0) goto continue_b21;
                        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b21;
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) goto continue_b21;
                        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                        v13 = *(uint32_u *)(((char *)(v12)) + 156);
                        if ((uint8_t)sub_144da28f0(v13) == 0) {
                            *(uint32_u *)local_4c = 0x9099abe4;
                            *(uint8_t *)&local_4c[4] = v12 == a2;
                            *(uint8_t *)&local_4c[5] = 0;
                        } else {
                            v14 = sub_1451ac320(v13);
                            v15 = 1;
                            if ((uint8_t)v14 == 0) {
                                if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v12)), 0, 0)))) != 4) {
                                    v16 = ((uint64_t)(sub_145073c10()));
                                    if (v16 == 0) {
                                        v15 = 0;
                                    } else {
                                        v15 = (uint8_t)sub_144f92d40(((void *)(v16)), 0, 0);
                                    }
                                }
                            }
                            *(uint32_u *)local_4c = 0x9099abe4;
                            *(uint8_t *)&local_4c[4] = (v15 ^ 1) & (v12 == a2);
                            *(uint8_t *)&local_4c[5] = 1;
                        }
                        sub_142de6450(local_44, ((struct s_140063cc0_0 *)(local_4c)), v12);
                    continue_b21:
                        v6 = v6 + 8;
                    } while (v5 != v6);
                    goto L_b32;
                }
            }
            v17 = a2->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v17) == 0) {
                *(uint32_u *)local_4c = 0x9099abe4;
                *(uint16_u *)&local_4c[4] = 1;
                v18 = v1;
                v19 = (uint64_t)local_4c;
            } else {
                if ((uint8_t)sub_1451ac320(v17) != 0) {
                    v20 = 0;
                } else if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0)))) == 4) {
                    v20 = 0;
                } else {
                    v21 = ((uint64_t)(sub_145073c10()));
                    if (v21 == 0) {
                        v20 = 1;
                    } else {
                        v22 = sub_144f92d40(((void *)(v21)), 0, 0);
                        v20 = (uint8_t)v22 ^ 1;
                    }
                }
                v18 = local_44;
                *(uint32_u *)local_4c = 0x9099abe4;
                *(uint8_t *)&local_4c[4] = v20;
                *(uint8_t *)&local_4c[5] = 1;
                v19 = (uint64_t)local_4c;
            }
            sub_142de6450(v18, ((struct s_140063cc0_0 *)(v19)), a2);
        }
    L_b32:
        if (this->f0x68_32 == 0) {
            sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3);
            return;
        }
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    } else if (a3 != 0x33202f8f) {
        return;
    }
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3);
    return;
}
