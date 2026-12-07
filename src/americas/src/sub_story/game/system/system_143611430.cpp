#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143611430.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_141925800.h"
#include "americas/src/sub_story/game/camera/camera_142038130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

int32_t class_146477010::vf1(uint64_t a2)
{
    struct s_143611430_33 *v1;
    uint32_t v2, v9, v15, v26;
    void *v3, *v11, *v14, *v17, *v20, *v21;
    uint64_t v4, v5, v12, v13, v19, v22, v23, v24, v25;
    struct s_143611430_34 *v6;
    struct s_143611430_35 *v7;
    struct class_146600350 *v8;
    uint16_t v10, v18;
    struct s_143611430_36 *v16;
    uint8_t local_b28[88];
    uint8_t local_a20[2536];

    v1 = ((struct s_143611430_33 *)(*(ptr_u *)(this->f0x10_64 + 32)));
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b5;
            sub_1403b7610(((struct s_1400704c0_1 *)(local_a20)), v6);
            memcpy(local_b28, ((void *)(v6->f0x20_64)), 264);
            *(uint64_u *)&local_b28[80] = a2;
            sub_145304c50(v6, ((void *)(this->f0x10_64)));
            v7 = (struct s_143611430_35 *)this->f0x8_64;
            v8 = (struct class_146600350 *)v7->f0x8_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_b28))) == 0) {
                    v9 = 7;
                    sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                    return v9;
                }
                v7 = (struct s_143611430_35 *)this->f0x8_64;
            }
            v10 = v7->f0x18_16;
            if (v10 != 0) {
                v11 = (void *)v7->f0x10_64;
                v12 = (uint32_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(((char *)(v11)) + v13);
                    VCALL(v14, 1)(v14, local_b28);
                    v13 = v13 + 8;
                } while (v12 != v13);
                v7 = (struct s_143611430_35 *)this->f0x8_64;
            }
            if (v7->f0x20_8 == 0) {
                v9 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
                sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                return v9;
            }
            if (this->f0x30_64 == 0) {
                v9 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
                sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                return v9;
            }
            v15 = v7->f0x0_32;
            v16 = (struct s_143611430_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 24)));
            if (v16 == NULL) {
                v9 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
                sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                return v9;
            }
            v17 = (void *)this->f0x20_64;
            v18 = this->f0x28_16;
            v19 = (uint64_t)v18 << 2;
            v20 = ((char *)(v17)) + v19;
            if (v18 == 0) {
                v21 = v17;
            } else {
                v22 = v19 - 4;
                v23 = 0;
                for (;;) {
                    v21 = ((char *)(v17)) + v23;
                    if (*(uint32_u *)v21 == v15) break;
                    v23 = v23 + 4;
                    if (v19 == v23) {
                        v21 = v20;
                        goto L_b24;
                    }
                }
                if (v22 != v23) {
                    v24 = (uint32_t)v18 << 2;
                    v25 = v23 + 4;
                    for (;;) {
                        v26 = *(uint32_u *)(((char *)(v17)) + v25);
                        if (v26 != v15) {
                            *(uint32_u *)v21 = v26;
                            v21 = ((char *)(v21)) + 4;
                        }
                        v25 = v25 + 4;
                        if (v24 == v25) break;
                    }
                }
            }
        L_b24:
            sub_141925800(((struct s_141089da0_0 *)(((char *)((void *)this)) + 32)), v21, v20);
            sub_1453b5fd0(v16->f0x1790_32, ((void *)(v16->f0x1798_64)), v15, this->f0x30_64);
            v9 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
            sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
            return v9;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143611430_33 *)v1->f0x28_64;
        if (v1 == NULL) {
            v9 = 7;
            break;
        }
    }
    return v9;
}
