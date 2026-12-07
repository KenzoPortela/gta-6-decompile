#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14528fa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140466240.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"
#include "americas/src/sub_story/game/script/script_142ad9060.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/audio/audio_14528fe00.h"

void sub_14528fa70(uint8_t a1)
{
    struct s_14528fa70_32 *v1, *v2, *v10;
    struct s_14528fa70_37 *v3;
    struct s_14528fa70_40 *v4;
    struct s_14528fa70_46 *v5;
    struct s_14528fa70_38 *v6;
    struct s_14528fa70_39 *v7;
    uint32_t v8, v9, v15;
    struct s_14528fa70_33 *v11;
    struct s_14528fa70_34 *v12;
    struct s_14528fa70_48 *v13;
    struct s_14528fa70_35 *v14;
    struct s_14528fa70_36 *v16;
    struct s_14528fa70_41 *v17, *v18;
    struct s_14528fa70_42 *v19;
    struct s_14528fa70_44 *v20;
    struct s_14528fa70_47 *v21;
    struct s_14528fa70_43 *v22;

    v1 = *(ptr_u *)&g_14ab7eb18;
    if (v1 != NULL) {
        if (a1 != 0) {
            do {
                v2 = (struct s_14528fa70_32 *)v1->f0x10_64;
                v3 = *(ptr_u *)&g_14ab7eb18;
                if ((void *)v3 != v1) {
                    v4 = *(ptr_u *)&g_14ab7eb20;
                    if ((void *)v4 == v1) {
                        *(uint64_u *)&g_14ab7eb20 = v4->f0x18_64;
                        v1->f0x18_64 = 0;
                        v5 = *(ptr_u *)&g_14ab7eb20;
                        if (v5 != NULL) {
                            v5->f0x10_64 = 0;
                        }
                    } else {
                        *(ptr_u *)(v1->f0x18_64 + 16) = v2;
                        v2->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                } else {
                    *(uint64_u *)&g_14ab7eb18 = v3->f0x10_64;
                    v1->f0x10_64 = 0;
                    v6 = *(ptr_u *)&g_14ab7eb18;
                    if (v6 == NULL) {
                        *(uint64_u *)&g_14ab7eb20 = 0;
                    } else {
                        v6->f0x18_64 = 0;
                    }
                }
                *(uint64_u *)&g_14ab7eb28 = *(uint64_u *)&g_14ab7eb28 - 1;
                sub_140466240(v1);
                sub_140466270(v1, 1);
                if (v1->f0x34_32 == 0) goto continue_b28;
                v7 = *(ptr_u *)&g_14ab7eb38;
                if (v7 == NULL) {
                    *(ptr_u *)&g_14ab7eb38 = v1;
                    *(ptr_u *)&g_14ab7eb30 = v1;
                } else {
                    v7->f0x10_64 = (uint64_t)v1;
                    v1->f0x18_64 = *(uint64_u *)&g_14ab7eb38;
                    *(ptr_u *)&g_14ab7eb38 = v1;
                    if (*(uint64_u *)&g_14ab7eb30 != 0) {
                        *(uint64_u *)&g_14ab7eb40 = *(uint64_u *)&g_14ab7eb40 + 1;
                        goto continue_b28;
                    }
                    *(ptr_u *)&g_14ab7eb30 = v1;
                }
                *(uint64_u *)&g_14ab7eb40 = *(uint64_u *)&g_14ab7eb40 + 1;
            continue_b28:
                v1 = v2;
            } while (v1 != NULL);
        } else {
            v8 = 0xffffff9d;
            for (;;) {
                v9 = v1->f0x34_32;
                if (v9 > *(uint32_u *)&g_14abbef40) break;
                v10 = (struct s_14528fa70_32 *)v1->f0x10_64;
                v11 = *(ptr_u *)&g_14ab7eb18;
                if ((void *)v11 != v1) {
                    v12 = *(ptr_u *)&g_14ab7eb20;
                    if ((void *)v12 == v1) {
                        *(uint64_u *)&g_14ab7eb20 = v12->f0x18_64;
                        v1->f0x18_64 = 0;
                        v13 = *(ptr_u *)&g_14ab7eb20;
                        if (v13 != NULL) {
                            v13->f0x10_64 = 0;
                        }
                    } else {
                        *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                        v10->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                } else {
                    *(uint64_u *)&g_14ab7eb18 = v11->f0x10_64;
                    v1->f0x10_64 = 0;
                    v14 = *(ptr_u *)&g_14ab7eb18;
                    if (v14 == NULL) {
                        *(uint64_u *)&g_14ab7eb20 = 0;
                    } else {
                        v14->f0x18_64 = 0;
                    }
                }
                *(uint64_u *)&g_14ab7eb28 = *(uint64_u *)&g_14ab7eb28 - 1;
                if (v9 == 0) {
                    v15 = 0;
                } else {
                    sub_140466240(v1);
                    v15 = v1->f0x34_32;
                }
                sub_140466270(v1, v15 == 0);
                if (v1->f0x34_32 != 0) {
                    v16 = *(ptr_u *)&g_14ab7eb38;
                    if (v16 == NULL) {
                        *(ptr_u *)&g_14ab7eb38 = v1;
                        *(ptr_u *)&g_14ab7eb30 = v1;
                        *(uint64_u *)&g_14ab7eb40 = *(uint64_u *)&g_14ab7eb40 + 1;
                    } else {
                        v16->f0x10_64 = (uint64_t)v1;
                        v1->f0x18_64 = *(uint64_u *)&g_14ab7eb38;
                        *(ptr_u *)&g_14ab7eb38 = v1;
                        if (*(uint64_u *)&g_14ab7eb30 == 0) {
                            *(ptr_u *)&g_14ab7eb30 = v1;
                            *(uint64_u *)&g_14ab7eb40 = *(uint64_u *)&g_14ab7eb40 + 1;
                        } else {
                            *(uint64_u *)&g_14ab7eb40 = *(uint64_u *)&g_14ab7eb40 + 1;
                        }
                    }
                }
                if (v8 == 0) break;
                if (v10 == NULL) break;
                v1 = v10;
                v8 = v8 + 1;
            }
        }
    }
    v17 = *(ptr_u *)&g_14ab7eb30;
    if (v17 == NULL) {
        return;
    }
    do {
        v18 = (struct s_14528fa70_41 *)v17->f0x10_64;
        v19 = *(ptr_u *)&g_14ab7eb30;
        if ((void *)v19 != v17) {
            v20 = *(ptr_u *)&g_14ab7eb38;
            if ((void *)v20 == v17) {
                *(uint64_u *)&g_14ab7eb38 = v20->f0x18_64;
                v17->f0x18_64 = 0;
                v21 = *(ptr_u *)&g_14ab7eb38;
                if (v21 != NULL) {
                    v21->f0x10_64 = 0;
                }
            } else {
                *(ptr_u *)(v17->f0x18_64 + 16) = v18;
                v18->f0x18_64 = v17->f0x18_64;
                *(uint128_u *)&v17->f0x10_64 = 0;
            }
        } else {
            *(uint64_u *)&g_14ab7eb30 = v19->f0x10_64;
            v17->f0x10_64 = 0;
            v22 = *(ptr_u *)&g_14ab7eb30;
            if (v22 == NULL) {
                *(uint64_u *)&g_14ab7eb38 = 0;
            } else {
                v22->f0x18_64 = 0;
            }
        }
        *(uint64_u *)&g_14ab7eb40 = *(uint64_u *)&g_14ab7eb40 - 1;
        sub_14528fe00(&g_14ab7eab0, v17);
        v17 = v18;
    } while (v17 != NULL);
    return;
}
