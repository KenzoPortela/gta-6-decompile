#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b955e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8fbb0.h"
#include "americas/src/sub_story/game/scene/scene_141daa430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

void sub_145b955e0(struct s_145b955e0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v10, v13, v17;
    void *v3, *v11, *v14;
    uint32_t v6, v7, v8, v9, v18, v19, v23, v24;
    struct s_141daa430_0 *v12;
    struct s_145b955e0_32 *v15;
    struct s_145b955e0_33 *v16;
    struct s_145b955e0_34 *v20;
    struct s_145b955e0_35 *v21;
    struct class_146324a90 *v22;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    a1->f0x0_64 = 8;
    *(uint128_t *)local_58 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = v1 << 3;
    sub_145892090(((struct s_140e39ba0_0 *)(local_58)), a2);
    v3 = *(ptr_u *)&local_58[8];
    memcpy(v3, a3, v2);
    local_60 = (uint64_t)a1 + 8;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = a1->f0x0_32;
        v7 = a1->f0x4_32;
        if (v7 == v6) {
            if (v3 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v3))); return;
        }
        if ((uint32_t)v4 == -1) {
            if (v3 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v3))); return;
        }
        if (v7 == 0) {
            v8 = 0;
            v9 = v6;
        } else {
            local_70 = v4;
            local_68 = (uint64_t)a1 + ((uint64_t)v7 << 3);
            v10 = 1;
            v11 = (void *)local_60;
            for (;;) {
                if ((uint32_t)v10 == 0) {
                    v10 = 0;
                } else {
                    v12 = ((struct s_141daa430_0 *)(*(ptr_u *)v11));
                    v13 = 0;
                    do {
                        v14 = ((char *)(v3)) + (v13 << 3);
                        v15 = ((struct s_145b955e0_32 *)(*(ptr_u *)v14));
                        if (v15 == NULL) goto continue_b24;
                        v16 = (struct s_145b955e0_33 *)v15->f0x18_64;
                        if (v16 == NULL) goto continue_b24;
                        v17 = VCALL(v16, 0)(v16, 0xd4084271);
                        v5 = (uint32_t)v1;
                        if ((uint8_t)v17 == 0) goto continue_b24;
                        if ((uint8_t)sub_141daa430(v12, ((struct s_141daa430_1 *)(v16))) == 0) goto continue_b24;
                        v18 = (uint32_t)v1 - 1;
                        if (v18 != (uint32_t)v13) {
                            *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v18 << 3));
                            v13 = v18;
                        }
                        v5 = (uint32_t)v13;
                        v4 = (uint32_t)local_70 + 1;
                        v1 = v5;
                        goto continue_b14;
                    continue_b24:
                        v13 = v13 + 1;
                        v10 = (uint32_t)v5;
                    } while (v13 < v10);
                }
                if ((uint64_t)v11 != local_68) {
                    v11 = ((char *)(v11)) + 8;
                } else {
                    break;
                }
            }
            if ((uint32_t)v5 == 0) {
                v4 = local_70;
                goto continue_b14;
            }
            v8 = a1->f0x4_32;
            v9 = a1->f0x0_32;
            v4 = local_70;
        }
        if (v8 == v9) goto continue_b14;
        v19 = -(uint32_t)v5;
        v5 = (uint32_t)v5 - 1;
        do {
            v20 = ((struct s_145b955e0_34 *)(*(ptr_u *)(((char *)(v3)) + (v5 << 3))));
            if (v20 != NULL) {
                v21 = (struct s_145b955e0_35 *)v20->f0x18_64;
                if (v21 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 0xd4084271)   != 0) {
                        v22 = (struct class_146324a90 *)sub_144f97130(48);
                        ((struct class_146324a90 *)(v22))->ctor();
                        sub_141daaac0(((struct s_140123730_33 *)(((char *)((void *)v22)) + 8)), ((struct s_140040120_33 *)(((char *)((void *)v21)) + 8)));
                        sub_141d8fbb0(((struct s_141d8fbb0_0 *)(((char *)((void *)v22)) + 24)), ((struct s_141d8fbb0_1 *)(((char *)((void *)v21)) + 24)));
                        v22->f0x28_64 = v21->f0x28_64;
                        v23 = a1->f0x4_32;
                        a1->f0x4_32 = v23 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v23 << 3) + 8) = v22;
                        v1 = (uint32_t)v5;
                        goto continue_b14;
                    }
                    v9 = a1->f0x0_32;
                }
            }
            if ((uint32_t)v5 == 0) {
                sub_144d9c130(((uint64_t)(v3))); return;
            }
            v24 = v19 + 1;
            v5 = v5 - 1;
            v19 = v24;
        } while (a1->f0x4_32 != v9);
        v5 = -v24;
        v1 = v5;
    continue_b14:
        if ((uint32_t)v5 == 0) {
            if (v3 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v3))); return;
        }
    }
}
