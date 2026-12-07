#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794b60.h"
#include "americas/src/sub_story/game/system/system_145358350.h"

uint64_t sub_140b18a70(struct s_140b18a90_1 *a1)
{
    return sub_140b18a90(*(uint64_u *)&g_14a922f98 + 8, a1);
}

uint64_t sub_140b18a90(struct s_145358350_0 *a1, struct s_140b18a90_1 *a2)
{
    int32_t v1;
    bool v2;
    void *v3, *v6, *v9, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34;
    struct s_140b18a90_32 *v4;
    uint32_t v5, v12, v18, v24, v30;
    uint64_t v7, v8, v10, v14, v15, v20, v21, v26, v27, v32, v33, v35, v36;
    struct s_140b18a90_33 *v11;
    struct s_140b18a90_34 *v17;
    struct s_140b18a90_35 *v23;
    struct s_140b18a90_36 *v29;
    uint8_t local_40[12];

    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    if (v1 > -1) {
        if (v2) {
            v3 = (void *)a1 + 128;
            *(uint32_u *)&local_40[8] = a2->f0x8_32;
            *(uint64_u *)local_40 = a2->f0x0_64;
            v4 = (struct s_140b18a90_32 *)sub_140794be0(v3, 0);
            v5 = v4->f0x4_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x8_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8);
                    if (v9 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v9;
                        v10 = sub_145358350(a1, local_40);
                        if ((uint8_t)v10 != 0) {
                            return (v10 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v11 = (struct s_140b18a90_33 *)sub_140794be0(v3, 1);
            v12 = v11->f0x4_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x8_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v13 + v15);
                    if (v16 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v16;
                        v10 = sub_145358350(a1, local_40);
                        if ((uint8_t)v10 != 0) {
                            return (v10 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v17 = (struct s_140b18a90_34 *)sub_140794be0(v3, 2);
            v18 = v17->f0x4_32;
            if (v18 != 0) {
                v19 = (void *)v17->f0x8_64;
                v20 = (uint64_t)v18 << 3;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v19 + v21);
                    if (v22 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v22;
                        v10 = sub_145358350(a1, local_40);
                        if ((uint8_t)v10 != 0) {
                            return (v10 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v21 = v21 + 8;
                } while (v20 != v21);
            }
            v23 = (struct s_140b18a90_35 *)sub_140794be0(v3, 3);
            v24 = v23->f0x4_32;
            if (v24 != 0) {
                v25 = (void *)v23->f0x8_64;
                v26 = (uint64_t)v24 << 3;
                v27 = 0;
                do {
                    v28 = *(ptr_u *)(v25 + v27);
                    if (v28 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v28;
                        v10 = sub_145358350(a1, local_40);
                        if ((uint8_t)v10 != 0) {
                            return (v10 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v27 = v27 + 8;
                } while (v26 != v27);
            }
            v29 = (struct s_140b18a90_36 *)sub_140794be0(v3, 4);
            v30 = v29->f0x4_32;
            if (v30 == 0) {
                return 0;
            }
            v31 = (void *)v29->f0x8_64;
            v32 = (uint64_t)v30 << 3;
            v33 = 0;
            do {
                v34 = *(ptr_u *)(v31 + v33);
                if (v34 != NULL) {
                    *(uint32_u *)&local_40[8] = *(uint32_u *)v34;
                    v10 = sub_145358350(a1, local_40);
                    if ((uint8_t)v10 != 0) {
                        return (v10 & 0xffffffffffffff00) | 1;
                    }
                }
                v33 = v33 + 8;
            } while (v32 != v33);
            return 0;
        }
        if (v1 == 466163071) {
            v35 = 0x4f31c2d3;
            v36 = a2->f0x0_64;
            return sub_140794b60(a1, v35, v36);
        }
        if (v1 == 2035612051) {
            v35 = 0x8bc157a3;
            v36 = a2->f0x0_64;
            return sub_140794b60(a1, v35, v36);
        }
    } else {
        if (v1 == -1722884127) {
            v35 = 0xaa0907b3;
            v36 = a2->f0x0_64;
            return sub_140794b60(a1, v35, v36);
        }
        if (v1 == -1373418305) {
            v35 = 0x4f31c2d3;
            v36 = a2->f0x0_64;
            return sub_140794b60(a1, v35, v36);
        }
        if (v1 == -704052597) {
            v35 = 0xdd9db122;
            v36 = a2->f0x0_64;
            return sub_140794b60(a1, v35, v36);
        }
    }
    return sub_145358350(a1, a2);
}
