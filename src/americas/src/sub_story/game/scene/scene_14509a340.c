#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509a340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"

int32_t sub_14509a340(struct s_14509a340_0 *a1, void *a2)
{
    uint64_t v1, v3, v13, v19, v20, v32;
    int16_t v2;
    uint32_t v4, v5, v6, v9, v21, v22, v24, v27, v30;
    struct s_14509a340_32 *v7;
    struct s_14509a340_33 *v8;
    int32_t v10, v16, v29, v31;
    int64_t v11, v12, v17, v33;
    struct s_14509a340_34 *v14;
    bool v15, v18;
    uint16_t v23, v26;
    struct s_14509a340_35 *v25;
    uint8_t v28, v39;
    struct s_14509a340_36 *v34;
    struct s_14509a740_1 *v35;
    struct s_14509a740_2 *v36;
    struct s_144eb5520_2 *v37, *v38;
    uint32_t local_44;

    *(uint32_u *)a2 = 0;
    v1 = sub_144eb6c10(a1);
    v2 = a1->f0x118_16;
    v3 = (uint32_t)v2;
    if ((int32_t)v1 >= 3) {
        v4 = (uint32_t)v1 - 2;
        v5 = (v2 > 4 ? (int32_t)v2 : 4) - 4;
        v6 = v5 >= v4 ? v4 : v5;
        v7 = (struct s_14509a340_32 *)sub_144eb7050(a1, v6);
        if (v7 == NULL || (v7->f0xc_8 & 0x10) == 0) {
            v8 = (struct s_14509a340_33 *)sub_144eb7050(a1, v6 + 1);
            if (v8 == NULL) {
                v9 = v6;
            } else {
                v9 = ((int32_t)(v8->f0xc_32 << 27) >> 31) + v6;
            }
        } else {
            v9 = v6 - 2;
        }
        if ((int32_t)v9 >= 1) {
            *(uint32_u *)a2 = v9;
            sub_14509b330(a1, v9);
            v10 = v2 - v9;
            v3 = (uint32_t)(~(v10 >> 31) & v10);
        }
        a1->f0x118_16 = v3;
    }
    if (sub_144eb7050(a1, 0) == 0) {
        return 0;
    }
    if (sub_144eb7050(a1, 1) == 0) {
        return 0;
    }
    if ((int32_t)v3 > 34) {
        v11 = 0;
    } else {
        v12 = (uint64_t)((int32_t)v3 > 1 ? (uint32_t)v3 : 1) - 1;
        do {
            v11 = v12 + 1;
            v13 = sub_144eb7050(a1, (uint32_t)v12);
            v14 = (struct s_14509a340_34 *)sub_144eb7050(a1, (uint32_t)v11);
            v15 = v13 == 0;
            if (v15 || v14 == NULL) {
                if ((int32_t)(v3 + 2) > (int32_t)v12) {
                    return 0;
                }
                v16 = (uint32_t)v12 + 1 - v15 + 1;
                if (v16 > 34) {
                    v11 = (uint32_t)v16;
                    break;
                }
                v17 = (uint32_t)v16;
                v12 = (uint32_t)v16;
            } else {
                v18 = v12 == 33;
                if (v18) {
                    v19 = (uint32_t)sub_1401dc4a0(a1, 35, &local_44);
                } else {
                    if (*(uint16_u *)((void *)a1 + (v12 << 3) + 16) != 0xffff) goto continue_b16;
                    v20 = sub_14509acd0(a1, (uint32_t)v11);
                    if (v20 != 0) {
                        sub_14509a710(a1, (uint32_t)v12 + 2, v20 + 4);
                        goto continue_b16;
                    }
                    v21 = v12 + 2;
                    local_44 = 0xffffffff;
                    v19 = (uint32_t)sub_1401dc4a0(a1, v21, &local_44);
                    sub_14509a710(a1, v21, &local_44);
                }
                v22 = v12 + 2;
                if ((int16_t)v19 >= 0) {
                    v23 = (uint16_t)v19 + v14->f0x26_16;
                    sub_14509a6e0(a1, (uint32_t)v11, v23);
                    if (!v18) {
                        v24 = *(uint32_u *)((void *)a1 + (v12 << 3) + 16);
                        if ((uint16_t)v24 != 0xffff && (uint16_t)v24 <= 4799) {
                            v25 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v24 << 3) + 3120);
                            if (v25 != NULL) {
                                v26 = v25->f0x8_16;
                                v27 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v25->f0x48_16 != 0);
                                if (v26 == 0) {
                                    v28 = v27;
                                } else {
                                    v28 = 1;
                                }
                                if (v24 >> 16 < v26 && v28 != 0) {
                                    if (v25->f0x0_64 != 0) goto L_14509a440;
                                }
                            }
                        }
                        if ((int32_t)v3 >= (int32_t)v12) {
                            return 0;
                        }
                        if (v12 > 31) {
                            v11 = v12;
                            break;
                        }
                        v22 = (uint32_t)v12 + 3;
                        v12 = v22;
                        goto L_b38;
                    }
                L_14509a440:
                    sub_14509a8f0(a1, (uint32_t)v11, v22, 0, a1->f0x130_32);
                    goto continue_b16;
                }
                if ((int32_t)v3 >= (int32_t)v12 || v12 == 33) {
                    if ((int32_t)v3 < (int32_t)v12) {
                        v11 = v12;
                        break;
                    }
                    return 0;
                }
            L_b38:
                v17 = v22;
            }
            sub_144f9f580(a1, v17);
            v11 = v12;
            break;
        continue_b16:
            v12 = v11;
        } while (!v18);
    }
    v29 = (uint32_t)sub_144eb6c10(a1);
    v30 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    v31 = v29 - 2;
    if (v31 <= (int32_t)v3) {
        return v30;
    }
    v32 = (uint32_t)v29;
    v33 = v31;
    v34 = (void *)a1 + ((int64_t)v29 << 3) - 10;
    do {
        v35 = (struct s_14509a740_1 *)sub_144eb7050(a1, (uint32_t)(v32 - 2));
        v36 = (struct s_14509a740_2 *)sub_144eb7050(a1, (uint32_t)(v33 + 1));
        v37 = (struct s_144eb5520_2 *)(uint64_t)(int32_t)((uint32_t)sub_144eb6c10(a1) - 2);
        if (v33 >= (int64_t)v37) {
            v38 = NULL;
        } else {
            v37 = (struct s_144eb5520_2 *)sub_144eb7050(a1, (uint32_t)v32);
            v38 = v37;
        }
        if (v35 == NULL || v36 == NULL) {
            return v30;
        }
        if (v34->f0x2_16 == 0xffff) {
            v39 = 0;
        } else {
            v39 = v34->f0x8_8;
        }
        v34->f0x0_8 = (uint8_t)sub_14509a740(*(uint64_u *)&g_14a9e88c0, v35, v36, v38, v39, 1);
        v33 = v33 - 1;
        a1->f0x120_32 = 0;
        v32 = (uint32_t)v32 - 1;
        v34 = (void *)v34 - 8;
    } while (v33 > (int32_t)v3);
    return v30;
}
