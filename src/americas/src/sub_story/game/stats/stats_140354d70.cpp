#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int8_t class_146681c30::vf25(struct s_140007210_32 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v10, v11;
    uint32_t v2, v6, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_140354d70_32 *v4;
    uint128_t v7, v9;
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_14ab4344c;
    local_70 = (uint64_t)a2;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a2)) + 8)), ((struct s_140196350_32 *)(local_68)));
    if (*(uint32_u *)local_68 - 1 > 0xfffffffc) {
        return *(uint32_u *)(local_70 + 28) == -1;
    }
    *(uint64_u *)local_68 = v1 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(local_58)));
    v2 = *(uint32_u *)local_58;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a2)) + 8)), ((struct s_140196350_32 *)(&local_60)));
    if (v2 == local_60) {
        return *(uint32_u *)(local_70 + 28) == -1;
    }
    v3 = *(uint32_u *)&g_149f13f40;
    *(ptr_u *)&local_58[16] = this;
    *(uint64_u *)&local_58[8] = v3;
    v4 = (struct s_140354d70_32 *)&g_149e535d0;
    v5 = 0;
    for (;;) {
        *(uint64_u *)local_68 = a2->f0x8_64;
        sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(local_58)));
        v6 = *(uint32_u *)local_58;
        ((uint64_t (*)(FD_ANYARGS))sub_145213ee0)(v4, &local_60,   &v7);
        if (v6 == local_60) {
            v8 = *(uint64_u *)&local_58[8];
            if (a3 + *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)*(int32_u *)(*(uint64_u *)&local_58[16] + 480) << 2) + 8) < v8) {
                v9 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53748)), insert128(v7, as_u32((float)(int64_t)(uint64_t)(v8 - v4->f0x18_32)), 0, 32));
                v10 = local_70 + 20;
                *(float_u *)v10 = as_f32((uint32_t)v9) * *(float_u *)v10;
                break;
            }
            return *(uint32_u *)(local_70 + 28) == -1;
        }
        v11 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(v4)), ((struct s_140196350_32 *)(local_68)));
        if (*(uint32_u *)local_68 - 1 > 0xfffffffc) {
            v12 = *(uint32_u *)(local_70 + 28);
            if (v12 != -1) {
                v13 = v12;
                goto continue_b6;
            }
        } else {
            *(uint64_u *)local_68 = v11 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(local_58)));
            v14 = *(uint32_u *)local_58;
            sub_145213ee0(((struct s_140196350_32 *)(v4)), ((struct s_140196350_32 *)(&local_60)));
            v15 = *(uint32_u *)(local_70 + 28);
            if ((~v15 | (v14 ^ local_60)) != 0) {
                v13 = v15;
                goto continue_b6;
            }
        }
        *(uint32_u *)(local_70 + 28) = v5;
        v13 = v5;
    continue_b6:
        if (v5 == 9) {
            v16 = *(uint64_u *)&local_58[8];
            if (v13 != -1) {
                return *(uint32_u *)(local_70 + 28) == -1;
            }
            v17 = *(uint32_u *)&g_149e535e8;
            if (v17 < v16) {
                *(uint32_u *)(local_70 + 28) = 0;
                if (v17 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v17;
            }
            v18 = *(uint32_u *)&g_149e53604;
            if (v18 < v16) {
                *(uint32_u *)(local_70 + 28) = 1;
                if (v18 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v18;
            }
            v19 = *(uint32_u *)&g_149e53620;
            if (v19 < v16) {
                *(uint32_u *)(local_70 + 28) = 2;
                if (v19 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v19;
            }
            v20 = *(uint32_u *)&g_149e5363c;
            if (v20 < v16) {
                *(uint32_u *)(local_70 + 28) = 3;
                if (v20 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v20;
            }
            v21 = *(uint32_u *)&g_149e53658;
            if (v21 < v16) {
                *(uint32_u *)(local_70 + 28) = 4;
                if (v21 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v21;
            }
            v22 = *(uint32_u *)&g_149e53674;
            if (v22 < v16) {
                *(uint32_u *)(local_70 + 28) = 5;
                if (v22 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v22;
            }
            v23 = *(uint32_u *)&g_149e53690;
            if (v23 < v16) {
                *(uint32_u *)(local_70 + 28) = 6;
                if (v23 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v23;
            }
            v24 = *(uint32_u *)&g_149e536ac;
            if (v24 < v16) {
                *(uint32_u *)(local_70 + 28) = 7;
                if (v24 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v24;
            }
            v25 = *(uint32_u *)&g_149e536c8;
            if (v25 < v16) {
                *(uint32_u *)(local_70 + 28) = 8;
                if (v25 == 0) {
                    return *(uint32_u *)(local_70 + 28) == -1;
                }
                v16 = v25;
            }
            if (*(uint32_u *)&g_149e536e4 >= v16) {
                return *(uint32_u *)(local_70 + 28) == -1;
            }
            v5 = 9;
            break;
        }
        v4 = ((struct s_140003730_35 *)(((char *)((void *)v4)) + 28));
        v5 = v5 + 1;
    }
    *(uint32_u *)(local_70 + 28) = v5;
    return *(uint32_u *)(local_70 + 28) == -1;
}
