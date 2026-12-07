#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e4060.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/audio/audio_1417aa170.h"
#include "americas/src/sub_story/game/animation/animation_1420f5bc0.h"
#include "americas/src/sub_story/game/animation/animation_1420f5bf0.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc00.h"

void *sub_1418e4060(struct s_1418e4060_0 *a1, struct s_1418e41f0_1 *a2)
{
    struct class_1466279e0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct class_1466279e0 *)sub_144f97130(640);
    ((struct class_1466279e0 *)(v1))->ctor();
    if ((uint8_t)sub_1418e41f0(v1, a2, a1->f0x5b8_64, ((struct s_1408b8d70_32 *)(a1))) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        v2 = a1->f0x554_32;
        if (v2 != a1->f0x550_32) {
            v3 = v2;
            v4 = (void *)a1->f0x558_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x554_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x558_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x558_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x558_64 = (uint64_t)v4;
            a1->f0x550_32 = v5;
            v3 = a1->f0x554_32;
        }
        a1->f0x554_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    return (void *)v1;
}

struct class_1466279e0 *class_1466279e0::ctor()
{
    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    this->vt = ((struct class_1466279e0_vtbl *)((void *)&g_1466279e0));
    sub_140b5f6e0(((struct s_140b5f6e0_0 *)(((char *)((void *)this)) + 112)));
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x1fc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 532) = v256(0, 0, 0, 0);
    this->f0x234_16 = this->f0x234_16 | 0x7ff;
    this->f0x236_8 = (this->f0x236_8 & 0xe0) | 0xf;
    this->f0x278_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    return this;
}

int8_t sub_1418e41f0(struct class_1466279e0 *a1, struct s_1418e41f0_1 *a2, uint64_t a3, struct s_1418e41f0_3 *a4)
{
    uint64_t v1, v5, v7, v11, v15, v19, v22, v26, v30;
    uint8_t v2;
    uint32_t v3, v4, v9, v12, v14, v16, v17, v20, v23, v25, v28, v29;
    struct s_1418e41f0_32 *v6;
    struct s_1420f5bf0_1 *v8, *v18;
    void *v10, *v21, *v27;
    struct s_1420f5bf0_0 *v13;
    struct s_144526b20_0 *v24;
    uint64_t local_88;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[28];

    sub_1411b0b30(((struct class_146627d10 *)(a1)), 3);
    a1->f0x200_64 = (uint64_t)a2;
    v1 = ((uint64_t)(sub_145086440(a2->f0xd_32, local_70, 106)));
    a1->f0x208_64 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x200_64 + 9))), &local_74);
        v3 = local_74;
        a1->f0x210_64 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 108)));
        a1->f0x218_64 = a3;
        a1->f0x220_64 = (uint64_t)a4;
        a1->f0x258_64 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 616) = 0;
        a1->f0x277_32 = 0;
        sub_144dd3330(((void *)(a2->f0x19_32)), &local_78);
        v4 = local_78;
        v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 105)));
        v6 = (struct s_1418e41f0_32 *)a1->f0x218_64;
        v7 = sub_14551fc00(v6->f0x664_32, ((void *)(v6->f0x668_64)), ((void *)(v5)));
        a1->f0x228_64 = v7;
        if (v7 == 0) {
            return 0;
        }
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        *(uint64_u *)&local_70[16] = 0;
        *(uint32_u *)&local_70[24] = 0;
        ((void (*)(FD_ANYARGS))sub_144526ad0)(a2, local_70,   &v8);
        v9 = *(uint32_u *)&local_70[8];
        if (v9 != 0) {
            v10 = *(ptr_u *)local_70;
            v11 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v10)) + (v11 << 2)))), &local_7c);
                v12 = local_7c;
                v8 = (struct s_1420f5bf0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v12, 111);
                if (v8 == NULL) goto continue_b13;
                v13 = (struct s_1420f5bf0_0 *)sub_144f97130(64);
                sub_1420f5bc0(v13);
                if ((uint8_t)sub_1420f5bf0(v13, v8) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64,   &v8);
                } else {
                    v14 = a1->f0x23c_32;
                    if (v14 != a1->f0x238_32) {
                        v15 = v14;
                        v8 = (struct s_1420f5bf0_1 *)a1->f0x240_64;
                    } else {
                        v16 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                        v8 = (struct s_1420f5bf0_1 *)sub_144d9c140(8, (uint64_t)v16 << 3);
                        v17 = a1->f0x23c_32;
                        if (v17 != 0) {
                            v18 = (struct s_1420f5bf0_1 *)a1->f0x240_64;
                            local_88 = (uint64_t)v8;
                            memcpy(v8, v18, (uint64_t)v17 << 3);
                            v8 = (struct s_1420f5bf0_1 *)local_88;
                        }
                        v19 = a1->f0x240_64;
                        if (v19 != 0) {
                            local_88 = (uint64_t)v8;
                            sub_144d9c130(v19);
                            v8 = (struct s_1420f5bf0_1 *)local_88;
                        }
                        a1->f0x240_64 = (uint64_t)v8;
                        a1->f0x238_32 = v16;
                        v15 = a1->f0x23c_32;
                    }
                    a1->f0x23c_32 = v15 + 1;
                    *(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v15 << 3)) = v13;
                }
            continue_b13:
                v11 = v11 + 1;
            } while (v9 != v11);
        }
        v20 = *(uint32_u *)&local_70[24];
        if (v20 == 0) {
            return 1;
        }
        v21 = *(ptr_u *)&local_70[16];
        v22 = 0;
        do {
            v23 = *(uint32_u *)(((char *)(v21)) + (v22 << 2));
            v8 = (struct s_1420f5bf0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v23, 114);
            if (v8 == NULL) goto continue_b28;
            v24 = (struct s_144526b20_0 *)sub_144f97130(264);
            sub_144526b20(v24);
            sub_144526bb0(v24, v8, *(uint64_u *)(a1->f0x220_64 + 1520));
            v25 = a1->f0x24c_32;
            if (v25 != a1->f0x248_32) {
                v26 = v25;
                v27 = (void *)a1->f0x250_64;
            } else {
                v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                v29 = a1->f0x24c_32;
                if (v29 != 0) {
                    memcpy(v27, ((void *)(a1->f0x250_64)), (uint64_t)v29 << 3);
                }
                v30 = a1->f0x250_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                a1->f0x250_64 = (uint64_t)v27;
                a1->f0x248_32 = v28;
                v26 = a1->f0x24c_32;
            }
            v8 = (struct s_1420f5bf0_1 *)(uint64_t)(uint32_t)v26;
            a1->f0x24c_32 = v26 + 1;
            *(ptr_u *)(((char *)(v27)) + ((uint64_t)v8 << 3)) = v24;
        continue_b28:
            v22 = v22 + 1;
        } while (v20 != v22);
        v2 = 1;
    }
    return v2;
}
