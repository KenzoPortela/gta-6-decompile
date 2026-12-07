#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b85e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/renderer/renderer_142107e40.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t class_146660100::vf87()
{
    struct s_1415b85e0_33 *v1;
    int32_t v2, v3, v8, v15, v19, v33, v37;
    uint32_t v4, v14, v16, v22, v26, v31, v34, v39;
    void *v5, *v9, *v20, *v23, *v24, *v25, *v42;
    struct s_1415b85e0_34 *v6, *v10;
    uint64_t v7, v11, v13, v18, v29, v32, v36, v40;
    struct s_1415b85e0_35 *v12;
    struct s_1415b85e0_36 *v17;
    struct s_1450cb0e0_0 *v21;
    uint8_t v27, v28, v30;
    struct s_1415b85e0_37 *v35;
    struct s_1452e2b10_0 *v38;
    struct s_1415b85e0_38 *v41;
    uint8_t local_44[24];

    v1 = (struct s_1415b85e0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_1406d39d0(((struct s_140119bf0_0 *)(local_44)));
    v2 = this->f0xd0_32;
    if (((v2 > 33554431) | (v2 << 7 < 33554432)) == 0 && (this->f0xc1_8 & 0x40) != 0 && (v1->f0x3c0_64 >> ((uint64_t)(uint32_t)v2 & 0x3f)) & 1) {
        v3 = v1->f0x3d4_32;
        v4 = ((uint32_t)(v2 << 14 >> 20) & 0xffffff00) | (((uint32_t)(v2 << 18 >> 17) & 0xfffff000) | (v2 << 21 >> 5));
        if (v3 >= 1) {
            v5 = ((char *)((void *)v1)) + 976;
            v6 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 984));
            v7 = v3;
            do {
                if ((v6->f0x0_32 ^ v4) >= 256) goto continue_b6;
                if ((v6->f0x4_32 & 0x7fffffff) == 0x4210d548) {
                    sub_142107e40(((struct s_140001550_33 *)(v5)), v6);
                    break;
                }
            continue_b6:
                v6 = ((struct s_1413daa20_34 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v8 = v1->f0x4bc_32;
        if (v8 >= 1) {
            v9 = ((char *)((void *)v1)) + 1208;
            v10 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 1216));
            v11 = v8;
            do {
                if ((v10->f0x0_32 ^ v4) > 255) goto continue_b11;
                if ((v10->f0x4_32 & 0x7fffffff) == 0x4210d548) {
                    ((void (*)(FD_ANYARGS))sub_144638850)(v9, v10, 255);
                    break;
                }
            continue_b11:
                v10 = ((struct s_1413daa20_34 *)(((char *)((void *)v10)) + 24));
                v11 = v11 - 1;
            } while (v11 != 0);
        }
    }
    if ((this->f0xd0_32 & 0x1f80000) != 0x200000) {
        v12 = (struct s_1415b85e0_35 *)sub_1413397d0(this->f0x1a0_32, this->f0x1f0_8);
        v13 = sub_1401781c0(this->f0x130_32);
        if (v12 == NULL || (uint8_t)v13 == 0) {
            v14 = 0x1ffff;
        } else {
            v14 = v12->f0x9c_32;
            sub_14082f0d0(v1->f0x8_64);
        }
        if ((this->f0xc1_8 & 0x40) != 0) {
            v15 = v1->f0x3d4_32;
            v16 = (int32_t)(this->f0xd0_32 << 21) >> 5;
            if (v15 >= 1) {
                v17 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
                v18 = (uint32_t)v15;
                do {
                    if ((v17->f0x0_32 ^ v16) >= 256) goto continue_b20;
                    v19 = v17->f0x4_32;
                    if (((uint32_t)v19 & 0x7fffffff) != 0x6f175677) goto continue_b20;
                    if (v19 >= 0) {
                        if (v17->f0x8_32 == v14) goto L_b25;
                        v20 = ((char *)((void *)v17)) + 8;
                        *(uint32_u *)v20 = v14;
                        goto L_b25;
                    }
                    v21 = (struct s_1450cb0e0_0 *)v17->f0x8_64;
                    if (v21 == NULL) {
                        v22 = 0x6f175677;
                    } else {
                        sub_1450cb0e0(v21, ((char *)((void *)v17)) + 8);
                        v22 = v17->f0x4_32 & 0x7fffffff;
                    }
                    v17->f0x8_64 = 0;
                    v17->f0x4_32 = v22;
                    v23 = ((char *)((void *)v17)) + 8;
                    *(uint32_u *)v23 = v14;
                    goto L_b25;
                continue_b20:
                    v17 = ((struct s_14082eeb0_36 *)(((char *)((void *)v17)) + 16));
                    v18 = v18 - 1;
                } while (v18 != 0);
            }
            if ((uint32_t)v15 != v1->f0x3d0_32) {
                v1->f0x3d4_32 = v15 + 1;
                v24 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v15 << 4);
                *(uint32_u *)(((char *)(v24)) + 984) = v16 | 0xff;
                *(uint32_u *)(((char *)(v24)) + 988) = 0x6f175677;
                v25 = ((char *)(v24)) + 992;
                if (*(uint32_u *)v25 != v14) {
                    *(uint32_u *)v25 = v14;
                }
            }
        }
    }
L_b25:
    v26 = this->f0x134_32;
    v27 = (uint8_t)(v26 >> 9) & 0x10;
    v28 = ((this->f0xa87_8 << 1) & 0x40) | (((uint8_t)(v26 >> 11) & 0x20) | v27 | ((this->f0x938_32 == 0) << 3) | (((uint8_t)(this->f0x130_32 >> 27) & 4) | (((uint8_t)(v26 >> 8) & 3) | (*(uint8_t *)&local_44[8] & 0x80))));
    *(uint8_t *)&local_44[8] = v28;
    *(uint32_u *)local_44 = this->f0x914_32;
    *(uint32_u *)&local_44[4] = this->f0x540_32;
    v29 = ((int8_t (*)(FD_ANYARGS))sub_1415b8a60)(this, v27, __noarg);
    *(uint8_t *)&local_44[8] = (v28 & 0x7f) | ((uint8_t)v29 << 7);
    v30 = (*(uint8_t *)&local_44[9] & 0xfe) | (((uint8_t)v26 >> 6) & 1);
    *(uint8_t *)&local_44[9] = v30;
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (v29 & 0xffffffffffffff00) | v30;
    }
    v31 = this->f0xd0_32;
    v32 = *(uint64_u *)local_44;
    *(uint32_u *)&local_44[20] = *(uint32_u *)&local_44[8];
    *(uint64_u *)&local_44[12] = v32;
    v33 = v1->f0x4bc_32;
    v34 = ((uint32_t)((int32_t)(v31 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v31 << 18) >> 17) & 0xfffff000) | ((int32_t)(v31 << 21) >> 5));
    if (v33 >= 1) {
        v35 = ((struct s_140e143b0_37 *)(((char *)((void *)v1)) + 1216));
        v36 = (uint32_t)v33;
        do {
            if ((v35->f0x0_32 ^ v34) >= 256) goto continue_1415b88ca;
            v37 = v35->f0x4_32;
            if (((uint32_t)v37 & 0x7fffffff) != 0x4eaa792) goto continue_1415b88ca;
            if (v37 < 0) {
                v38 = (struct s_1452e2b10_0 *)v35->f0x10_64;
                if (v38 == NULL) {
                    v39 = 0x4eaa792;
                } else {
                    sub_1452e2b10(v38, v35->f0x8_16);
                    v39 = v35->f0x4_32 & 0x7fffffff;
                }
                v35->f0x10_64 = 0;
                v35->f0x4_32 = v39;
            } else {
                v40 = v35->f0x8_64 ^ *(uint64_u *)&local_44[12];
                if (((v35->f0x10_32 ^ *(uint32_u *)&local_44[20]) | v40) == 0) {
                    return v40;
                }
            }
            v41 = ((struct s_14001b020_1 *)(((char *)((void *)v35)) + 8));
            goto L_b51;
        continue_1415b88ca:
            v35 = ((struct s_140e143b0_37 *)(((char *)((void *)v35)) + 24));
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    if ((uint32_t)v33 == v1->f0x4b8_32) {
        return v34;
    }
    v1->f0x4bc_32 = v33 + 1;
    v42 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v33 * 24;
    *(uint32_u *)(((char *)(v42)) + 1216) = v34 | 0xff;
    *(uint32_u *)(((char *)(v42)) + 1220) = 0x4eaa792;
    v41 = ((struct s_14001b020_1 *)(((char *)(v42)) + 1224));
    v40 = v41->f0x0_64 ^ *(uint64_u *)&local_44[12];
    if (((*(uint32_u *)(((char *)(v42)) + 1232) ^ *(uint32_u *)&local_44[20]) | v40) == 0) {
        return v40;
    }
L_b51:
    v41->f0x8_32 = *(uint32_u *)&local_44[20];
    v40 = *(uint64_u *)&local_44[12];
    v41->f0x0_64 = v40;
    return v40;
}
