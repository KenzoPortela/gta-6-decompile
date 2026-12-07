#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141895a70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/text/text_1421532c0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_141895a70(struct s_140b21df0_0 *a1, struct s_141895a70_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(21, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 19, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141895b40(a2);
        sub_140b21df0(a1, v1, 19, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbecd0, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_141895b40(struct s_141895b40_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141895b40_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbecc8));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146726880 *)((struct class_146726880 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
