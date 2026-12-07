#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14440e9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/streaming/streaming_14440e950.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660e990::vf4(struct s_140096f50_37 *a2)
{
    struct s_14440e9c0_32 *v1;
    void *v2, *v16, *v19, *v29, *v35, *v38;
    struct s_14440e9c0_33 *v3, *v25;
    struct s_14440e9c0_34 *v4;
    uint32_t v5, v12, v15, v24, v26, v34;
    struct s_14440e9c0_35 *v6, *v14;
    uint64_t v7, v8, v10, v17, v18, v21, v22, v28, v30, v31, v32, v36, v37;
    struct s_14440e9c0_36 *v9, *v11, *v20, *v23;
    uint8_t v13;
    struct s_14440e9c0_37 *v27, *v33;
    uint8_t local_48[8];

    v1 = (struct s_14440e9c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14440e9c0_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x14_32;
    v6 = (struct s_14440e9c0_35 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v5);
    if (v6 != NULL) {
        if (v4->f0x20_64 != 0) {
            v7 = VCALL(v6, 40)(v6, __noarg, v5);
            v8 = *(uint64_u *)(v6->f0x0_64 + 8);
            if ((uint8_t)v7 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v6, 0x7257f711)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x9bc10fde)   != 0) {
                        v9 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                        if (v9 == NULL) {
                            v10 = 0;
                        } else {
                            v10 = v9->f0x60_64;
                        }
                        VCALL(v6, 27)(v6, local_48);
                        if (v10 == *(uint64_u *)local_48) {
                            return 1;
                        }
                    }
                } else {
                    v11 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v12 = v11->f0x68_32;
                    }
                    VCALL(v6, 25)(v6, local_48);
                    v13 = 1;
                    if (v12 == *(uint32_u *)local_48) {
                        return v13;
                    }
                }
            } else {
                v14 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v6, 0x62a60362)   != 0 ? v6 : NULL;
                v15 = v14->f0x1c_32;
                if (v15 != 0) {
                    v16 = (void *)v14->f0x20_64;
                    v17 = (uint64_t)v15 << 3;
                    v18 = 0;
                    do {
                        v19 = *(ptr_u *)(((char *)(v16)) + v18);
                        if (v19 == NULL) goto continue_b21;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, 0x7257f711)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, 0x9bc10fde)   == 0) goto continue_b21;
                            v20 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                            if (v20 == NULL) {
                                v21 = 0;
                            } else {
                                v21 = v20->f0x60_64;
                            }
                            VCALL(v19, 27)(v19, local_48,   &v22);
                            if (v21 == *(uint64_u *)local_48) {
                                return 1;
                            }
                        } else {
                            v23 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                            if (v23 == NULL) {
                                v24 = 0;
                            } else {
                                v24 = v23->f0x68_32;
                            }
                            VCALL(v19, 25)(v19, local_48,   &v22);
                            if (v24 == *(uint32_u *)local_48) {
                                return 1;
                            }
                        }
                    continue_b21:
                        v18 = v18 + 8;
                    } while (v17 != v18);
                }
            }
        }
    }
    v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    v26 = this->f0x18_32;
    v27 = (struct s_14440e9c0_37 *)sub_140504440(((void *)(v25->f0x0_64)), v25->f0x8_32, v26);
    if (v27 == NULL) {
        return 0;
    }
    v28 = ((uint64_t)(sub_144db6340(v4->f0x9c_32)));
    if (v28 == 0) {
        return 0;
    }
    v29 = (void *)(v28 + 1664);
    v30 = VCALL(v27, 40)(v27, __noarg, v26);
    v31 = *(uint64_u *)(v27->f0x0_64 + 8);
    if ((uint8_t)v30 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v31))(v27, 0x7257f711)   != 0) {
            VCALL(v27, 25)(v27, local_48);
            v32 = sub_1401a2a90(v29, *(uint32_u *)local_48);
            if ((uint8_t)v32 != 0) {
                return 1;
            }
        }
    } else {
        v33 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v31))(v27, 0x62a60362)   != 0 ? v27 : NULL;
        v34 = v33->f0x1c_32;
        if (v34 == 0) {
            return 0;
        }
        v35 = (void *)v33->f0x20_64;
        v36 = (uint64_t)v34 << 3;
        v37 = 0;
        do {
            v38 = *(ptr_u *)(((char *)(v35)) + v37);
            if (v38 == NULL) goto continue_b42;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 1))(v38, 0x7257f711)   != 0) {
                VCALL(v38, 25)(v38, local_48);
                v22 = sub_1401a2a90(v29, *(uint32_u *)local_48);
                if ((uint8_t)v22 != 0) {
                    return 1;
                }
            }
        continue_b42:
            v37 = v37 + 8;
        } while (v36 != v37);
    }
    return 0;
}
