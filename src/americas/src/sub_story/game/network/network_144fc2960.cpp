#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144fc2960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1466137f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fc2960_32 *v1;
    uint64_t v2, v6, v7, v9, v10, v11, v12, v14;
    uint32_t v3, v4;
    void *v5, *v8;
    uint8_t v13;
    uint8_t local_88[40];
    uint8_t local_60[8];
    uint8_t local_38[8];

    v1 = (struct s_144fc2960_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)local_38 = 8;
    *(uint64_u *)local_60 = 8;
    sub_144fc2a20(((struct s_144fc2a20_0 *)(v2 + 1600)), ((struct s_140001550_33 *)(local_38)), ((struct s_140001550_33 *)(local_60)));
    v3 = this->f0x14_32;
    if (v3 != *(uint32_u *)&local_38[4]) {
        return 0;
    }
    v4 = this->f0x24_32;
    if (v4 != *(uint32_u *)&local_60[4]) {
        return 0;
    }
    if (v3 != 0) {
        v5 = (void *)this->f0x18_64;
        v6 = 0;
        do {
            v7 = v6 << 2;
            if (*(uint32_u *)(((char *)(v5)) + v7) != *(uint32_u *)(local_88 + v7 + 88)) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v3 != v6);
    }
    if (v4 == 0) {
        return ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    }
    v8 = (void *)this->f0x28_64;
    v9 = (uint64_t)v4 - 1;
    v10 = 0;
    v11 = (uint64_t)local_38;
    for (;;) {
        v12 = v10 << 2;
        v13 = *(uint32_u *)(((char *)(v8)) + v12) == *(uint32_u *)(local_88 + v12 + 48);
        v11 = (v11 & 0xffffffffffffff00) | v13;
        v14 = v10 + 1;
        if ((v13 & (v9 != v10)) == 0) {
            return v11;
        }
        v10 = v14;
    }
}

void sub_144fc2a20(struct s_144fc2a20_0 *a1, struct s_144fc2a20_1 *a2, struct s_144fc2a20_1 *a3)
{
    uint64_t r12;
    struct s_144fc2a20_32 *v1;
    uint64_t v2, v5, v6, v11, v13, v17;
    uint32_t v3, v4, v10, v12, v18, v19;
    void *v7, *v9;
    struct s_144fc2a20_34 *v8;
    uint8_t v14, v16;
    struct s_144fc2a20_1 *v15;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = (struct s_144fc2a20_32 *)a1->f0x18_64;
    v2 = sub_140004810();
    v3 = a1->f0x4_32;
    if ((uint32_t)v2 >= v3) {
        return;
    }
    v4 = v2 + v1->f0x4_32 - 1;
    if (v4 >= v3 || (int32_t)v2 > (int32_t)v4) {
        return;
    }
    v5 = (uint32_t)v2;
    v6 = (v5 << 3) + (v5 << 6);
    for (;;) {
        v7 = (void *)(a1->f0x8_64 + v6);
        v8 = (struct s_144fc2a20_34 *)sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), ((struct s_1401eb240_34 *)(v7)));
        if (v8 != NULL) {
            v9 = ((char *)(v7)) + 48;
            v10 = *(uint32_u *)v9;
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if (v10 != 0xb8a68946 && v10 != 0xca21928e && v10 != 0xa56b09f2) {
                r12 = 0;
            }
            v11 = sub_140087aa0(*(uint32_u *)(((char *)(v7)) + 32));
            v12 = *(uint32_u *)v9;
            if (v12 != 0x2da8d93a && v12 != 0xa237242d && v12 != 0xbc9403c8) {
                v13 = sub_140087aa0(*(uint32_u *)(((char *)(v7)) + 36));
                v14 = (uint8_t)r12 & (uint8_t)v11;
                r12 = (r12 & 0xffffffffffffff00) | v14;
                if (*(uint32_u *)v9 != 0xb8a68946) {
                    if (v14 == 0) goto L_b22;
                    v15 = a2;
                    goto L_b21;
                }
                if (v14 != 0) {
                    v15 = a2;
                    goto L_b21;
                }
                v16 = v13;
            } else {
                v17 = sub_140087aa0(*(uint32_u *)(((char *)(v7)) + 36));
                if (((uint8_t)r12 & (uint8_t)v11) != 0) {
                    v15 = a2;
                    goto L_b21;
                }
                v16 = v17;
                if (*(uint32_u *)v9 != 0xb8a68946) goto L_b20;
            }
            if ((uint8_t)sub_140087aa0(*(uint32_u *)(((char *)(v7)) + 28)) == 0) {
                v15 = a2;
            } else {
            L_b20:
                if (v16 == 0) goto L_b22;
                v15 = a3;
            }
        L_b21:
            v18 = v15->f0x4_32;
            v19 = *(uint32_u *)(v8->f0x10_64 + 52);
            v15->f0x4_32 = v18 + 1;
            *(uint32_u *)(((char *)((void *)v15)) + ((uint64_t)v18 << 2) + 8) = v19;
        }
    L_b22:
        if ((int32_t)v4 <= (int32_t)v5) break;
        v5 = v5 + 1;
        v6 = v6 + 72;
        if (v5 >= a1->f0x4_32) break;
    }
    return;
}
