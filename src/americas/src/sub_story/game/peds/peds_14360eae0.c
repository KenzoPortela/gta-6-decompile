#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360eae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b5e0.h"
#include "americas/src/sub_story/game/peds/peds_143031fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"
#include "americas/src/sub_story/game/peds/peds_143652f60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_146477d00__vf1_off1(void *a1, struct s_14360eae0_1 *a2, struct s_14360eae0_2 *a3)
{
    struct s_14360eae0_32 *v1;
    struct s_14360eae0_33 *v2, *v15;
    struct s_14360eae0_34 *v3, *v14;
    struct s_14360eae0_35 *v4, *v16;
    uint32_t v5, v12, v17, v23, v31, v32, v33, v34, v35, v36;
    uint64_t v6, v8, v10, v11, v19, v20, v25, v26, v28, v38;
    void *v7, *v9, *v13, *v18, *v21, *v24, *v30;
    struct s_14360eae0_38 *v22;
    struct s_14360eae0_39 *v27;
    struct s_14360eae0_40 *v29;
    struct s_140b07760_0 *v37;
    uint8_t local_71[17];
    uint8_t local_60[32];

    v1 = (struct s_14360eae0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14360eae0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        return 0;
    }
    v3 = (struct s_14360eae0_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(a1 + 8) == 1) {
        v4 = (struct s_14360eae0_35 *)v2->f0x20_64;
        *(ptr_u *)&local_71[1] = a3;
        do {
            v5 = v4->f0xc_32;
            *(ptr_u *)&local_71[9] = v4;
            if (v5 == 0) goto continue_b11;
            v6 = (uint64_t)v5 << 3;
            v7 = *(ptr_u *)(*(uint64_u *)&local_71[9] + 16);
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x74593e97)   == 0) goto continue_b10;
                v10 = sub_143652f60(v9, 0);
                a3 = *(ptr_u *)&local_71[1];
                if ((int32_t)v10 < 1) goto L_b17;
                v11 = sub_14147b5e0(v9, 0);
                if (v11 == 0) goto L_b17;
                sub_1402106a0(v11, a3);
                v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(a1 + 9) != 1) {
                    return v12;
                }
                sub_140e10c00(v9, 0);
                return v12;
            continue_b10:
                v8 = v8 + 8;
            } while (v6 != v8);
        continue_b11:
            a3 = *(ptr_u *)&local_71[1];
            v4 = *(ptr_u *)(*(uint64_u *)&local_71[9] + 40);
        } while (v4 != NULL);
    }
L_b17:
    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v13 = (void *)VCALL(v3, 22)(v3, local_60, sub_140004380);
    if (v13 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xf02f1891)   != 0) {
            v14 = (struct s_14360eae0_34 *)v1->f0x18_64;
            if (v14 == NULL) {
                v15 = (struct s_14360eae0_33 *)v1->f0x10_64;
                if (v15 == NULL) goto L_b50;
                v16 = (struct s_14360eae0_35 *)v15->f0x20_64;
                for (;;) {
                    v17 = v16->f0xc_32;
                    *(ptr_u *)&local_71[1] = a3;
                    if (v17 == 0) goto continue_b35;
                    v18 = (void *)v16->f0x10_64;
                    v19 = (uint64_t)v17 << 3;
                    v20 = 0;
                    do {
                        v21 = *(ptr_u *)(v18 + v20);
                        a3 = *(ptr_u *)&local_71[1];
                        if (v21 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 0x24e7293a)   != 0) goto break_b37;
                        }
                        v20 = v20 + 8;
                    } while (v19 != v20);
                continue_b35:
                    v16 = (struct s_14360eae0_35 *)v16->f0x28_64;
                    a3 = *(ptr_u *)&local_71[1];
                    if (v16 == NULL) goto L_b50;
                }
            } else {
                v22 = (struct s_14360eae0_38 *)v14->f0x20_64;
                for (;;) {
                    v23 = v22->f0xc_32;
                    if (v23 == 0) goto continue_b26;
                    v24 = (void *)v22->f0x10_64;
                    v25 = (uint64_t)v23 << 3;
                    v26 = 0;
                    do {
                        v21 = *(ptr_u *)(v24 + v26);
                        if (v21 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 0x24e7293a)   != 0) goto break_b37;
                        }
                        v26 = v26 + 8;
                    } while (v25 != v26);
                continue_b26:
                    v22 = (struct s_14360eae0_38 *)v22->f0x28_64;
                    if (v22 == NULL) goto L_b50;
                }
            }
        break_b37:
            v27 = (struct s_14360eae0_39 *)VCALL(v13, 10)(v13, v21);
            if (v27 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0x33ed16e4)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0x2b07b4c2)   == 0) {
                        return 0;
                    }
                    v28 = VCALL(v27, 6)(v27);
                } else {
                    v29 = (struct s_14360eae0_40 *)v27->f0x10_64;
                    if (v29 == NULL) {
                        return 0;
                    }
                    v30 = (void *)v27->f0x8_64;
                    v31 = atomic_add32((uint64_t)&v29->f0xc_32, 1);
                    if ((int32_t)v29->f0x8_32 < 1) {
                        v32 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                        if (v32 != 1) {
                            return 0;
                        }
                        VCALL(v29, 2)(v29);
                        return 0;
                    }
                    v33 = atomic_add32((uint64_t)&v29->f0x8_32, 1);
                    if (v30 == NULL) {
                        v28 = 0;
                    } else {
                        v28 = *(uint64_u *)v30;
                    }
                    v34 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v29, 1)(v29);
                        v35 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                        if (v35 == 1) {
                            VCALL(v29, 2)(v29);
                        }
                    }
                    v36 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                    if (v36 == 1) {
                        VCALL(v29, 2)(v29);
                    }
                    if (v30 == NULL) {
                        return 0;
                    }
                }
                if (v28 == 0) {
                    return 0;
                }
                VCALL(v28, 0)(v28, a3);
                a3->f0x18_32 = 0x1000000;
                return (v28 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b50:
    v37 = (struct s_140b07760_0 *)sub_144e6ea00(a2, 0);
    if (v37 == NULL) {
        return 0;
    }
    v38 = sub_140b07760(v37);
    if (v38 != 0) {
        sub_143031fe0(v38 + 264, a3);
        v28 = 0;
        a3->f0x18_32 = 0x1000000;
        return (v28 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
