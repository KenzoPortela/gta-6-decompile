#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cf150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/system/system_1409dd570.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_1430bd6e0.h"
#include "americas/src/sub_story/game/network/network_1436dd1b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1438cf150(struct s_1438cf150_0 *a1, void *a2, void *a3, struct s_14059ed50_1 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1438cf150_32 *v1;
    uint64_t v2, v8, v9, v12, v13, v17, v19, v21, v22, v23;
    uint32_t v3, v4, v6;
    struct s_1438cf150_34 *v5, *v10, *v16;
    int32_t v7, v11, v15, v18, v20;
    struct s_1430bd830_0 *v14;
    uint8_t local_178[44];
    uint32_t local_148;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_1438cf150_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a7;
        v3 = a6;
        v4 = a5;
        v5 = (struct s_1438cf150_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1624), 13);
        if (v5 == NULL) {
            v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if ((int32_t)v6 <= 17) {
                if (v6 < 4) {
                    *(uint32_u *)a2 = 1;
                    return 1;
                }
                if (v6 != 5) {
                    *(uint32_u *)a2 = 64;
                    return 0;
                }
                v5 = (struct s_1438cf150_34 *)sub_140481200(v1);
                if ((uint8_t)(uint64_t)v5 == 0) {
                    *(uint32_u *)a2 = 1;
                    return 1;
                }
                *(uint32_u *)a2 = 118;
                return 0;
            }
            if ((int32_t)v6 <= 29) {
                if ((v6 != 18 && v6 != 24) || a4 == NULL) {
                    *(uint32_u *)a2 = 64;
                    return 0;
                }
                v5 = (struct s_1438cf150_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a4, 0);
                if (v5 == NULL || (int8_t)v5->f0xa6_8 >= 0) {
                    ((void (*)(FD_ANYARGS))sub_14059ed50)(&local_148, a4,   &v5);
                    if (local_148 == 0) {
                        *(uint32_u *)a2 = 64;
                        return 0;
                    }
                }
                v7 = a1->f0x68_32;
                if (v7 < 1) {
                    *(uint32_u *)a2 = 1;
                    return 1;
                }
                v8 = (int64_t)v7 + 1;
                v5 = NULL;
                do {
                    v9 = *(uint64_u *)((void *)a1 + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)(int32_t)(uint64_t)v5 << 3) + 48) = v9;
                        v5 = (struct s_1438cf150_34 *)(uint64_t)((uint32_t)(uint64_t)v5 + 1);
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
                if ((uint32_t)(uint64_t)v5 == 0) {
                    *(uint32_u *)a2 = 1;
                    return 1;
                }
                for (;;) {
                    v10 = *(ptr_u *)(local_178 + ((int64_t)(int32_t)(uint64_t)v5 << 3) + 40);
                    if ((v10->f0xd0_32 & 0x7ff) == 13) break;
                    v11 = v10->f0x68_32;
                    v5 = (struct s_1438cf150_34 *)(uint64_t)((uint32_t)(uint64_t)v5 - 1);
                    if (v11 < 1) goto continue_b50;
                    v12 = (int64_t)v11 + 1;
                    do {
                        v13 = *(uint64_u *)((void *)v10 + (v12 << 3) + 16);
                        if (v13 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)(int32_t)(uint64_t)v5 << 3) + 48) = v13;
                            v5 = (struct s_1438cf150_34 *)(uint64_t)((uint32_t)(uint64_t)v5 + 1);
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                continue_b50:
                    if ((uint32_t)(uint64_t)v5 == 0) {
                        *(uint32_u *)a2 = 1;
                        return 1;
                    }
                }
                *(uint32_u *)&local_178[40] = v3;
                *(uint64_u *)&local_178[32] = v2;
                goto L_b19;
            }
            if (v6 != 30) {
                if (v6 != 33) {
                    *(uint32_u *)a2 = 64;
                    return 0;
                }
                v14 = (struct s_1430bd830_0 *)sub_1409dd570(v1);
                if (v14 == NULL) {
                    *(uint32_u *)a2 = 64;
                    return 0;
                }
                v5 = (struct s_1438cf150_34 *)sub_1430bd830(v14, a4, __noarg, __noarg);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    *(uint32_u *)a2 = 1;
                    return 1;
                }
                v5 = (struct s_1438cf150_34 *)sub_1430bda40(v14, a4);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    *(uint32_u *)a2 = 1;
                    return 1;
                }
                *(uint32_u *)a2 = 64;
                return 0;
            }
        }
        v15 = a1->f0x68_32;
        if (v15 < 1) {
            v16 = NULL;
        } else {
            v17 = (int64_t)v15 + 1;
            v18 = 0;
            do {
                v19 = *(uint64_u *)((void *)a1 + (v17 << 3) + 16);
                if (v19 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v18 << 3) + 48) = v19;
                    v18 = v18 + 1;
                }
                v17 = v17 - 1;
            } while (v17 > 1);
            if (v18 == 0) {
                v16 = NULL;
            } else {
                for (;;) {
                    v16 = *(ptr_u *)(local_178 + ((int64_t)v18 << 3) + 40);
                    if ((v16->f0xd0_32 & 0x7ff) == 13) break;
                    v20 = v16->f0x68_32;
                    v18 = v18 - 1;
                    if (v20 < 1) goto continue_b15;
                    v21 = (int64_t)v20 + 1;
                    do {
                        v22 = *(uint64_u *)((void *)v16 + (v21 << 3) + 16);
                        if (v22 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v18 << 3) + 48) = v22;
                            v18 = v18 + 1;
                        }
                        v21 = v21 - 1;
                    } while (v21 > 1);
                continue_b15:
                    if (v18 == 0) {
                        v16 = NULL;
                        break;
                    }
                }
            }
        }
        v10 = v16 != NULL ? v16 : v5;
        if (v10 == NULL) {
            v5 = (struct s_1438cf150_34 *)sub_1436dd1b0(*(uint64_u *)&g_14a9b3e18);
            if ((uint8_t)(uint64_t)v5 == 0) {
                *(uint32_u *)a2 = 21;
                return 0;
            }
            *(uint32_u *)a2 = 1;
            return 1;
        }
        *(uint32_u *)&local_178[40] = v3;
        *(uint64_u *)&local_178[32] = v2;
    L_b19:
        v23 = sub_142ff3bf0(v10, a3, a4, v4, *(uint64_u *)&local_178[32], *(uint32_u *)&local_178[40]);
        *(uint32_u *)a2 = v23;
        return (uint32_t)v23 == 1;
    }
    *(uint32_u *)a2 = 7;
    return 0;
}
