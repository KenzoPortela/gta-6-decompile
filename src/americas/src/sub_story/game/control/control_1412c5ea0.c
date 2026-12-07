#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c5ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc130.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_1412c5ea0(struct s_1412c5ea0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x64_32;
    v2 = a1->f0x8_64;
    if ((uint8_t)sub_144e511b0(v2, v1, 0, 1) != 0) {
        if ((uint8_t)sub_1407394b0(a1, 0, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 0, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 0, 3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 0, 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 0, 5) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 0, 6) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e511b0(v2, v1, 1, 1) != 0) {
        if ((uint8_t)sub_1407394b0(a1, 1, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 1, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 1, 3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 1, 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 1, 5) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 1, 6) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e511b0(v2, v1, 2, 1) != 0) {
        if ((uint8_t)sub_1407394b0(a1, 2, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 2, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 2, 3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 2, 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 2, 5) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407394b0(a1, 2, 6) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e511b0(v2, v1, 3, 1) == 0) {
        return sub_1412c61a0(a1);
    }
    if ((uint8_t)sub_1407394b0(a1, 3, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407394b0(a1, 3, 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407394b0(a1, 3, 3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407394b0(a1, 3, 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407394b0(a1, 3, 5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407394b0(a1, 3, 6) != 0) {
        return 0;
    }
    return sub_1412c61a0(a1);
}

int8_t sub_1412c61a0(struct s_1412c61a0_0 *a1)
{
    void *v1, *v9, *v14, *v19, *v24, *v29;
    uint8_t v2;
    struct s_14059eb10_0 *v3;
    struct s_1412c61a0_32 *v4;
    uint32_t v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27,
        v28;
    uint128_t local_68;
    uint64_t local_50;
    uint64_t local_3c;

    if (a1->f0xc0c_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e80((void *)a1 + 400) != 0) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 3) {
        if (a1->f0xa78_32 != 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) != 0) {
            return 0;
        }
        if (a1->f0xa78_32 != 0) {
            return 0;
        }
    }
    v2 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)(a1->f0x10_64 & *(uint64_u *)&g_1499a9e38), 0)));
    if ((v2 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)(movemask64x4(v_eq64x4(*(v256_u *)((void *)a1 + 368), v256(0, 0, 0, 0))) ^ 0xf) != 0 || v2 >> 1 == 0 || a1->f0x60_8 != 0 || a1->f0xb10_64 != 0 || a1->f0xb48_64 != 0 || a1->f0xb50_64 != 0 || (int32_t)a1->f0x5fc_32 > 0 || a1->f0x848_64 != 0 || (int32_t)a1->f0x590_32 > 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab7f988;
    local_3c = 3;
    sub_140f981e0(v3, v1, &local_3c);
    local_50 = 3;
    sub_1440b8d30(a1, &local_50);
    if ((uint8_t)sub_143044570(&local_3c, &local_50) == 0 || a1->f0x864_32 != 0 || a1->f0x868_16 != 0xffff || a1->f0x99c_32 != 0 || a1->f0x890_64 != 0) {
        return 0;
    }
    if (sub_1408fe800(a1->f0x8d8_32, a1->f0x8f0_8) != 0) {
        return 0;
    }
    if (a1->f0xa18_f32 >= 0.0f || a1->f0xa1c_f32 >= 0.0f || a1->f0xae0_32 != 0) {
        return 0;
    }
    if ((int32_t)a1->f0xb0c_32 >= 1 && (*(uint8_t *)(v1 + 238) & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1440b8d90(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1440b8df0(a1->f0x1100_64) != 0) {
        return 0;
    }
    local_68 = a1->f0xca4_64;
    if ((uint8_t)sub_142ffc130(&local_68) != 0) {
        return 0;
    }
    if (a1->f0x230_64 != 0 || a1->f0x248_32 != 0 || a1->f0x260_32 != 0 || a1->f0x278_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412fece0(a1->f0x8_64) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1420ad9b0(a1->f0x578_32) != 0) {
        return 0;
    }
    if ((int32_t)a1->f0x1238_32 > -1 || a1->f0x888_64 != 0 || a1->f0xaec_32 != 0 || a1->f0xaf0_32 != 0 || a1->f0xa90_64 != 0 || a1->f0xaf4_32 != 0 || a1->f0x560_32 != 0 || a1->f0xaf8_32 != 0 || a1->f0xae4_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1440b8e10(a1->f0xae8_32) != 0) {
        return 0;
    }
    if (sub_140b961e0(a1->f0xfd0_32) != 0 || a1->f0x1260_32 != -1) {
        return 0;
    }
    if (a1->f0x1038_64 != 0 && a1->f0x1040_64 != 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_1499a9fe0;
    v5 = a1->f0xfe0_32;
    if (v5 != 0x1ffff) {
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v5 ^ v7) <= 0x1ffff) {
            v8 = v4->f0x30_32;
            if ((v7 & v8) == v8) {
                v9 = (void *)v4->f0x0_64;
                if (v9 != NULL) {
                    if ((*(uint8_t *)(v9 + v6 * v4->f0x8_32 + 24) & 0x40) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v10 = a1->f0xfe4_32;
    if (v10 != 0x1ffff) {
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v10 ^ v12) <= 0x1ffff) {
            v13 = v4->f0x30_32;
            if ((v12 & v13) == v13) {
                v14 = (void *)v4->f0x0_64;
                if (v14 != NULL) {
                    if ((*(uint8_t *)(v14 + v11 * v4->f0x8_32 + 24) & 0x40) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v15 = a1->f0xfe8_32;
    if (v15 != 0x1ffff) {
        v16 = v15 & 0x1ffff;
        v17 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v15 ^ v17) <= 0x1ffff) {
            v18 = v4->f0x30_32;
            if ((v17 & v18) == v18) {
                v19 = (void *)v4->f0x0_64;
                if (v19 != NULL) {
                    if ((*(uint8_t *)(v19 + v16 * v4->f0x8_32 + 24) & 0x40) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v20 = a1->f0xfec_32;
    if (v20 != 0x1ffff) {
        v21 = v20 & 0x1ffff;
        v22 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v21 << 2));
        if ((v20 ^ v22) <= 0x1ffff) {
            v23 = v4->f0x30_32;
            if ((v22 & v23) == v23) {
                v24 = (void *)v4->f0x0_64;
                if (v24 != NULL) {
                    if ((*(uint8_t *)(v24 + v21 * v4->f0x8_32 + 24) & 0x40) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v25 = a1->f0xff0_32;
    if (v25 != 0x1ffff) {
        v26 = v25 & 0x1ffff;
        v27 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v26 << 2));
        if ((v25 ^ v27) <= 0x1ffff) {
            v28 = v4->f0x30_32;
            if ((v27 & v28) == v28) {
                v29 = (void *)v4->f0x0_64;
                if (v29 != NULL) {
                    if ((*(uint8_t *)(v29 + v26 * v4->f0x8_32 + 24) & 0x40) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)(v1 + 52) & 1) != 0) {
        v4 = (struct s_1412c61a0_32 *)sub_144fa4c80(v1, 13);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return 0;
        }
    }
    return a1->f0x10b9_8 ^ 1;
}
