#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff0120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fea30.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/peds/peds_142b66610.h"
#include "americas/src/sub_story/game/peds/peds_142b66be0.h"
#include "americas/src/sub_story/game/task/ai_142b67210.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_141ff0120(struct class_1463ba0c0 *a1)
{
    uint64_t rsi;
    struct s_141ff0120_32 *v1;
    uint32_t v2, v3, v4;
    struct s_141ff0120_33 *v5;
    struct s_141ff0120_34 *v6;
    struct s_141ff0120_35 *v7;
    struct s_141ff0120_36 *v8;
    int32_t v9, v11, v14, v17, v19, v22, v25, v27, v30;
    uint64_t v10, v12, v15, v16, v18, v20, v23, v24, v26, v28, v31, v32;
    struct s_141ff0120_38 *v13;
    struct s_141ff0120_39 *v21;
    struct s_141ff0120_37 *v29;
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;

    v1 = (struct s_141ff0120_32 *)a1->f0x328_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 != 5) {
        if (v3 > 15) {
            return 0;
        }
        v4 = v3 & 0x1f;
        if (lshr32(400, v4) & 1) {
            v5 = (struct s_141ff0120_33 *)a1->f0x10_64;
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_141ff0120_34 *)sub_144da10f0(v1->f0x9c_32);
            if (v6 == NULL) {
                return v2;
            }
            v7 = (struct s_141ff0120_35 *)sub_144f3ea40(v6->f0x650_64, 13);
            if (v7 != NULL) {
                if (sub_1416a4a50(v7) == (uint64_t)v5) goto L_b15;
                if (sub_1412f15d0(v7->f0x158_64, v7->f0x3a4_32) == (uint64_t)v5) goto L_b15;
            }
            v7 = (struct s_141ff0120_35 *)sub_144f3ea40(v6->f0x658_64, 13);
            if (v7 == NULL) {
                return v2;
            }
        L_b15:
            if (sub_1416a4a50(v7) != (uint64_t)v5) {
                if (sub_1412f15d0(v7->f0x158_64, v7->f0x3a4_32) != (uint64_t)v5) {
                    return v2;
                }
            }
            v8 = (struct s_141ff0120_36 *)sub_1408fea30(a1, v5->f0x30_8, v5->f0x9c_32);
            if (v8 == NULL) {
                return 0;
            }
            sub_141778e60(v7, &local_140, &local_148);
            local_150 = 0;
            local_158 = 0;
            if (v3 == 8) {
                v9 = v8->f0x68_32;
                if (v9 < 1) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                v10 = (int64_t)v9 + 1;
                v11 = 0;
                do {
                    v12 = *(uint64_u *)((void *)v8 + (v10 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v11 << 3) + 64) = v12;
                        v11 = v11 + 1;
                    }
                    v10 = v10 - 1;
                } while (v10 > 1);
                if (v11 == 0) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                for (;;) {
                    v13 = *(ptr_u *)(local_178 + ((int64_t)v11 << 3) + 56);
                    if ((v13->f0xd0_32 & 0x7ff) == 326) break;
                    v14 = v13->f0x68_32;
                    v11 = v11 - 1;
                    if (v14 < 1) goto continue_b50;
                    v15 = (int64_t)v14 + 1;
                    do {
                        v16 = *(uint64_u *)((void *)v13 + (v15 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v11 << 3) + 64) = v16;
                            v11 = v11 + 1;
                        }
                        v15 = v15 - 1;
                    } while (v15 > 1);
                continue_b50:
                    if (v11 == 0) {
                        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                    }
                }
                sub_142b66be0(v13, &local_150, &local_158);
            } else if (v3 == 7) {
                v17 = v8->f0x68_32;
                if (v17 < 1) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                v18 = (int64_t)v17 + 1;
                v19 = 0;
                do {
                    v20 = *(uint64_u *)((void *)v8 + (v18 << 3) + 16);
                    if (v20 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v19 << 3) + 64) = v20;
                        v19 = v19 + 1;
                    }
                    v18 = v18 - 1;
                } while (v18 > 1);
                if (v19 == 0) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                for (;;) {
                    v21 = *(ptr_u *)(local_178 + ((int64_t)v19 << 3) + 56);
                    if ((v21->f0xd0_32 & 0x7ff) == 327) break;
                    v22 = v21->f0x68_32;
                    v19 = v19 - 1;
                    if (v22 < 1) goto continue_b64;
                    v23 = (int64_t)v22 + 1;
                    do {
                        v24 = *(uint64_u *)((void *)v21 + (v23 << 3) + 16);
                        if (v24 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v19 << 3) + 64) = v24;
                            v19 = v19 + 1;
                        }
                        v23 = v23 - 1;
                    } while (v23 > 1);
                continue_b64:
                    if (v19 == 0) {
                        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                    }
                }
                sub_142b67210(v21, &local_150, &local_158);
            } else {
                if (v3 != 4) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                v25 = v8->f0x68_32;
                if (v25 < 1) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                v26 = (int64_t)v25 + 1;
                v27 = 0;
                do {
                    v28 = *(uint64_u *)((void *)v8 + (v26 << 3) + 16);
                    if (v28 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v27 << 3) + 64) = v28;
                        v27 = v27 + 1;
                    }
                    v26 = v26 - 1;
                } while (v26 > 1);
                if (v27 == 0) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                }
                for (;;) {
                    v29 = *(ptr_u *)(local_178 + ((int64_t)v27 << 3) + 56);
                    if ((v29->f0xd0_32 & 0x7ff) == 325) break;
                    v30 = v29->f0x68_32;
                    v27 = v27 - 1;
                    if (v30 < 1) goto continue_b34;
                    v31 = (int64_t)v30 + 1;
                    do {
                        v32 = *(uint64_u *)((void *)v29 + (v31 << 3) + 16);
                        if (v32 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v27 << 3) + 64) = v32;
                            v27 = v27 + 1;
                        }
                        v31 = v31 - 1;
                    } while (v31 > 1);
                continue_b34:
                    if (v27 == 0) {
                        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
                    }
                }
                sub_142b66610(v29, &local_150, &local_158);
            }
            return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((local_158 ^ local_148) | (local_140 ^ local_150)) != 0);
        }
        if (lshr32(0x8002, v4) & 1) {
            return v2;
        }
    } else if (sub_1417b2360(v1->f0x9c_32) == 0) {
        if (sub_140c7b450(v1, a1->f0x10_64) == 0) {
            return v2;
        }
    }
    return 0;
}
