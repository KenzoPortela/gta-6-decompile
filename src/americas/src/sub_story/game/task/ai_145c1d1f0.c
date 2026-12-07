#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1d1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/physics/physics_140c21230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t sub_145c1d1f0(struct s_145c1d1f0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v10, v11, v12, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v40, v41, v42, v43, v47;
    uint64_t v3, v4, v6, v9, v16, v37, v39, v44, v45, v46;
    void *v7;
    struct s_144ffa120_0 *v8;
    uint16_t v13;
    bool v17;
    uint8_t v18, v19;
    uint8_t local_a8[13];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];

    sub_140004b40(&g_147c340d0);
    v1 = a1->f0x12c_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_147c33f74;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            v6 = v3 + (uint64_t)g_147c33f68;
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                if (*(uint32_u *)(g_147c33f70 + v3) == v1) {
                    sub_144d9dab0(&g_147c340d0);
                    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v6 = 0;
            }
        }
    }
    a1->f0x12c_32 = 0;
    sub_144d9dab0(&g_147c340d0);
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_78 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_78, local_98);
    v8 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v7 + 156));
    if (v8 != NULL) {
        v9 = sub_144ffa120(v8, a2);
        if (v9 != 0) {
            *(uint128_t *)local_98 = *(uint128_t *)(v9 + 16);
        }
    }
    v10 = a1->f0x18_32;
    if (((uint8_t)v10 & 4) != 0) {
        a1->f0x18_32 = v10 & 0xfffffffb;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 2);
        }
    }
    if (a3 == 0) {
        a2 = (uint8_t)sub_144ef6160(v7) == 0 ? NULL : a2;
    }
    v11 = *(uint32_u *)local_98;
    v12 = *(uint32_u *)&local_98[4];
    v13 = v10 & 4;
    local_88 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_88, local_68);
    sub_145c1da90(local_a8, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], v11, v12, a2, (uint8_t)(v13 >> 2));
    sub_140004b40(&g_147c340d0);
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = *(uint32_u *)g_147c33f74;
    if (v14 == 0) {
        v16 = *(uint64_u *)local_a8;
        v17 = v15 != 0;
        v18 = (*(uint64_u *)g_147c33f68 == v16) & v17;
        if (*(uint32_u *)&g_147c33f8c != 0) {
            v19 = v15 == 0;
            v20 = 0;
            v21 = v18 + (uint32_t)(*(uint64_u *)&g_147c33f80 == v16);
        } else {
            v19 = 1;
            v20 = v17;
            v21 = v18;
        }
        v22 = *(uint32_u *)&g_147c33fa4;
        if (v22 != 0) {
            if (v22 == -1 || v22 > v14) {
                v21 = v21 + (*(uint64_u *)&g_147c33f98 == v16);
            } else {
                *(uint32_u *)&g_147c33fa4 = 0;
                *(uint64_u *)&g_147c33f98 = 0;
                v20 = v19 == 0 ? 2 : v20;
                v19 = 1;
            }
        } else {
            v20 = v19 == 0 ? 2 : v20;
            v19 = 1;
        }
        v23 = *(uint32_u *)&g_147c33fbc;
        if (v23 != 0) {
            if (v23 == -1 || v23 > v14) {
                v21 = v21 + (*(uint64_u *)&g_147c33fb0 == v16);
            } else {
                *(uint32_u *)&g_147c33fbc = 0;
                *(uint64_u *)&g_147c33fb0 = 0;
                v20 = v19 == 0 ? 3 : v20;
                v19 = 1;
            }
        } else {
            v20 = v19 == 0 ? 3 : v20;
            v19 = 1;
        }
        v24 = *(uint32_u *)&g_147c33fd4;
        if (v24 != 0) {
            if (v24 == -1 || v24 > v14) {
                v21 = v21 + (*(uint64_u *)&g_147c33fc8 == v16);
            } else {
                *(uint32_u *)&g_147c33fd4 = 0;
                *(uint64_u *)&g_147c33fc8 = 0;
                v20 = v19 == 0 ? 4 : v20;
                v19 = 1;
            }
        } else {
            v20 = v19 == 0 ? 4 : v20;
            v19 = 1;
        }
        v25 = *(uint32_u *)&g_147c33fec;
        if (v25 != 0) {
            if (v25 == -1 || v25 > v14) {
                v21 = v21 + (*(uint64_u *)&g_147c33fe0 == v16);
            } else {
                *(uint32_u *)&g_147c33fec = 0;
                *(uint64_u *)&g_147c33fe0 = 0;
                v20 = v19 == 0 ? 5 : v20;
                v19 = 1;
            }
        } else {
            v20 = v19 == 0 ? 5 : v20;
            v19 = 1;
        }
        v26 = *(uint32_u *)&g_147c34004;
        if (v26 != 0) {
            if (v26 == -1 || v26 > v14) {
                v21 = v21 + (*(uint64_u *)&g_147c33ff8 == v16);
            } else {
                *(uint32_u *)&g_147c34004 = 0;
                *(uint64_u *)&g_147c33ff8 = 0;
                v20 = v19 == 0 ? 6 : v20;
                v19 = 1;
            }
        } else {
            v20 = v19 == 0 ? 6 : v20;
            v19 = 1;
        }
        v27 = *(uint32_u *)&g_147c3401c;
        if (v27 != 0) {
            if (v27 == -1 || v27 > v14) {
                v21 = v21 + (*(uint64_u *)&g_147c34010 == v16);
                goto L_b30;
            }
            *(uint32_u *)&g_147c3401c = 0;
            *(uint64_u *)&g_147c34010 = 0;
        }
        v20 = v19 == 0 ? 7 : v20;
        goto L_b31;
    }
    v19 = 1;
    if (v15 != 0) {
        if (v15 == -1 || v15 > v14) {
            v19 = 0;
            v21 = *(uint64_u *)g_147c33f68 == *(uint64_u *)local_a8;
        } else {
            *(uint32_u *)g_147c33f74 = 0;
            *(uint64_u *)g_147c33f68 = 0;
            v21 = 0;
        }
    } else {
        v21 = v15;
    }
    v28 = *(uint32_u *)&g_147c33f8c;
    if (v28 != 0) {
        if (v28 == -1 || v28 > v14) {
            v20 = 0;
            v21 = v21 + (*(uint64_u *)&g_147c33f80 == *(uint64_u *)local_a8);
        } else {
            *(uint32_u *)&g_147c33f8c = 0;
            *(uint64_u *)&g_147c33f80 = 0;
            v20 = v19 ^ 1;
            v19 = v19 != 0 ? (uint32_t)v19 : 1;
        }
    } else {
        v20 = v19 ^ 1;
        v19 = v19 != 0 ? (uint32_t)v19 : 1;
    }
    v29 = *(uint32_u *)&g_147c33fa4;
    if (v29 != 0) {
        if (v29 == -1 || v29 > v14) {
            v21 = v21 + (*(uint64_u *)&g_147c33f98 == *(uint64_u *)local_a8);
        } else {
            *(uint32_u *)&g_147c33fa4 = 0;
            *(uint64_u *)&g_147c33f98 = 0;
            v20 = v19 == 0 ? 2 : v20;
            v19 = v19 != 0 ? (uint32_t)v19 : 1;
        }
    } else {
        v20 = v19 == 0 ? 2 : v20;
        v19 = v19 != 0 ? (uint32_t)v19 : 1;
    }
    v30 = *(uint32_u *)&g_147c33fbc;
    if (v30 != 0) {
        if (v30 == -1 || v30 > v14) {
            v21 = v21 + (*(uint64_u *)&g_147c33fb0 == *(uint64_u *)local_a8);
        } else {
            *(uint32_u *)&g_147c33fbc = 0;
            *(uint64_u *)&g_147c33fb0 = 0;
            v20 = v19 == 0 ? 3 : v20;
            v19 = v19 != 0 ? (uint32_t)v19 : 1;
        }
    } else {
        v20 = v19 == 0 ? 3 : v20;
        v19 = v19 != 0 ? (uint32_t)v19 : 1;
    }
    v31 = *(uint32_u *)&g_147c33fd4;
    if (v31 != 0) {
        if (v31 == -1 || v31 > v14) {
            v21 = v21 + (*(uint64_u *)&g_147c33fc8 == *(uint64_u *)local_a8);
        } else {
            *(uint32_u *)&g_147c33fd4 = 0;
            *(uint64_u *)&g_147c33fc8 = 0;
            v20 = v19 == 0 ? 4 : v20;
            v19 = v19 != 0 ? (uint32_t)v19 : 1;
        }
    } else {
        v20 = v19 == 0 ? 4 : v20;
        v19 = v19 != 0 ? (uint32_t)v19 : 1;
    }
    v32 = *(uint32_u *)&g_147c33fec;
    if (v32 != 0) {
        if (v32 == -1 || v32 > v14) {
            v21 = v21 + (*(uint64_u *)&g_147c33fe0 == *(uint64_u *)local_a8);
        } else {
            *(uint32_u *)&g_147c33fec = 0;
            *(uint64_u *)&g_147c33fe0 = 0;
            v20 = v19 == 0 ? 5 : v20;
            v19 = v19 != 0 ? (uint32_t)v19 : 1;
        }
    } else {
        v20 = v19 == 0 ? 5 : v20;
        v19 = v19 != 0 ? (uint32_t)v19 : 1;
    }
    v33 = *(uint32_u *)&g_147c34004;
    if (v33 != 0) {
        if (v33 == -1 || v33 > v14) {
            v21 = v21 + (*(uint64_u *)&g_147c33ff8 == *(uint64_u *)local_a8);
        } else {
            *(uint32_u *)&g_147c34004 = 0;
            *(uint64_u *)&g_147c33ff8 = 0;
            v20 = v19 == 0 ? 6 : v20;
            v19 = v19 != 0 ? (uint32_t)v19 : 1;
        }
    } else {
        v20 = v19 == 0 ? 6 : v20;
        v19 = v19 != 0 ? (uint32_t)v19 : 1;
    }
    v34 = *(uint32_u *)&g_147c3401c;
    if (v34 != 0) {
        if (v34 == -1 || v34 > v14) {
            v21 = v21 + (*(uint64_u *)&g_147c34010 == *(uint64_u *)local_a8);
            goto L_b30;
        }
        *(uint32_u *)&g_147c3401c = 0;
        *(uint64_u *)&g_147c34010 = 0;
    }
    if (v19 == 0) {
        v20 = 7;
        goto L_b31;
    }
L_b30:
    if (v19 == 0) {
        v35 = 0;
        goto L_b34;
    }
L_b31:
    if (*(uint8_t *)&local_a8[12] != 0 || *(uint32_u *)&local_a8[8] > v21) {
        v36 = *(uint32_u *)&g_147c34028;
        v37 = *(uint64_u *)local_a8;
        v38 = v36 + 1 + (v36 == -1);
        *(uint32_u *)&g_147c34028 = v38;
        v39 = (uint64_t)v20 * 24;
        *(uint32_u *)(g_147c33f74 + v39) = 0xffffffff;
        *(uint64_u *)(g_147c33f68 + v39) = v37;
        v40 = (v38 << 22) | v20;
        *(uint32_u *)(g_147c33f70 + v39) = v40;
        v35 = v40;
    } else {
        v35 = 0;
    }
L_b34:
    sub_144d9dab0(&g_147c340d0);
    a1->f0x12c_32 = v35;
    sub_140004b40(&g_147c340d0);
    v41 = a1->f0x12c_32;
    v42 = v41 & 0x3fffff;
    if (v42 > 7) {
        a1->f0x12c_32 = 0;
        v43 = 0;
    } else {
        v44 = (uint64_t)v42 * 24;
        v45 = v44 + (uint64_t)g_147c33f68;
        v46 = v44 + (uint64_t)g_147c33f74;
        v47 = *(uint32_u *)v46;
        if (v47 != -1) {
            if (v47 == 0) {
                a1->f0x12c_32 = 0;
                v43 = 0;
                sub_144d9dab0(&g_147c340d0);
                return v43;
            }
            if (v47 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v45 = 0;
                a1->f0x12c_32 = 0;
                v43 = 0;
                sub_144d9dab0(&g_147c340d0);
                return v43;
            }
        }
        if (*(uint32_u *)(g_147c33f70 + v44) != v41) {
            a1->f0x12c_32 = 0;
            v43 = 0;
        } else {
            v43 = 0x47c34001;
        }
    }
    sub_144d9dab0(&g_147c340d0);
    return v43;
}

struct s_145c1da90_0 *sub_145c1da90(struct s_145c1da90_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    float v1, v4, v5, v7;
    uint8_t v2;
    uint64_t v3;
    uint128_t v6, v8;

    v1 = as_f32(a5);
    v2 = a7;
    v3 = a6;
    a1->f0x8_32 = 2;
    a1->f0xc_8 = v2;
    if (v3 == 0) {
        v4 = as_f32((uint32_t)as_u128(atan2f(a4 - a2, a3 - v1)));
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
        v3 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32))) * 0.63661975f);
    }
    a1->f0x0_64 = v3;
    return a1;
}
