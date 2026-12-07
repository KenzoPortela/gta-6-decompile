#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_142d3d700.h"
#include "americas/src/sub_story/game/peds/peds_142d3d7a0.h"
#include "americas/src/sub_story/game/peds/peds_142d3d900.h"
#include "americas/src/sub_story/game/peds/peds_142d3da70.h"
#include "americas/src/sub_story/game/peds/peds_142d3db80.h"
#include "americas/src/sub_story/game/peds/peds_142d3ddf0.h"
#include "americas/src/sub_story/game/peds/peds_142d3de60.h"
#include "americas/src/sub_story/game/peds/peds_142d3e000.h"
#include "americas/src/sub_story/game/peds/peds_142d3e020.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8060.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/peds/peds_145010020.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa910.h"

int8_t class_146369b70::vf1()
{
    uint64_t r14;
    struct s_140c97860_32 *v1;
    uint64_t v2, v5, v6, v11, v13, v15, v21, v24;
    uint32_t v3, v12, v14, v18, v22, v25, v27, v30, v32;
    struct s_1450703d0_0 *v4;
    uint8_t v7, v19, v20, v28, v29;
    bool v8;
    struct s_140c99130_2 *v9;
    float v10;
    struct s_140c97f50_0 *v16;
    uint128_t v17;
    struct s_140c988d0_0 *v23;
    struct s_140c97860_33 *v26;
    struct s_140c97860_34 *v31;
    uint8_t local_dc[3];
    uint8_t local_d9;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_140c97860_32 *)this->f0x8_64;
    v2 = sub_140c97e20(v1->f0x9c_32);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_1450703d0_0 *)sub_144f99170(v3);
        if (v4 != NULL) {
            sub_1450703d0(v4, ((char *)((void *)this)) + 44, 0);
            sub_1450703d0(v4, ((char *)((void *)this)) + 48, 0);
            sub_1450703d0(v4, ((char *)((void *)this)) + 52, 0);
            sub_1450703d0(v4, ((char *)((void *)this)) + 56, 0);
        }
    } else {
        v5 = sub_144ef6280(v3);
        v6 = (r14 & 0xffffffffffffff00) | 1;
        v7 = 1;
        if ((this->f0x144_8 & 1) == 0) {
            if (v5 == 0) {
                v7 = 0;
            } else if ((*(uint8_t *)(v5 + 94) & 0x20) == 0) {
                v7 = (*(uint8_t *)(v5 + 234) & 0x20) >> 5;
            }
        }
        v8 = (uint8_t)sub_140c97ec0(this, v1) != 0;
        if (!v8) {
            v6 = (uint32_t)sub_140c981d0(this, v1->f0x9c_32);
        }
        v9 = (struct s_140c99130_2 *)sub_140c97de0(this);
        if (v7 != 0) {
            if ((uint8_t)sub_145311e80(v9) != 0) {
                local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_88, local_c8);
                sub_144fa06a0(v9, local_d8);
                v10 = *(float_u *)&local_c8[8] - *(float_u *)&local_d8[8];
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) > 3.0f) {
                    return 1;
                }
            }
        }
        v11 = sub_140c97f50(v1, local_dc, local_c8);
        v12 = v1->f0x9c_32;
        v13 = sub_140c97df0(v12);
        if (((uint8_t)v6 & (uint8_t)v11) == 0) {
            if ((uint8_t)sub_145010020(v12) == 0) {
                v14 = (v6 & 0xffffffffffffff00) | 1;
            } else {
                v15 = sub_140c98580(this, v12);
                v14 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
            }
            sub_140c982f0(this, this->f0x48_32, __noarg, __noarg);
            if (this->f0x24_8 == 1) {
                this->f0x24_8 = 0;
                this->f0x18_32 = *(uint32_u *)&g_14abbef40;
                sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 52, 0);
            }
            v16 = (struct s_140c97f50_0 *)sub_144f200a0(this->f0xe8_32);
            if (v16 != NULL) {
                local_d9 = 0;
                *(uint32_u *)local_d8 = 0;
                if ((uint8_t)sub_140c97f50(v16, &local_d9, local_d8) != 0) {
                    v17 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    v18 = *(uint32_u *)local_d8;
                    v19 = local_d9;
                    *(uint8_t *)&local_dc[2] = *(uint8_t *)local_dc;
                    local_98 = v17;
                    sub_144dc3790(&local_98, local_b8);
                    v20 = *(uint8_t *)&local_dc[2];
                    *(uint8_t *)&local_dc[1] = v19;
                    if ((uint8_t)sub_140c98150(this, v1, local_b8, v20, v19, v18) != 0) {
                        v21 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_dc[1];
                        sub_142d3d7a0(this, v1, v9, v21);
                        return 1;
                    }
                    v14 = v14;
                }
                local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                sub_144dc3790(&local_a8, local_68);
                if ((uint8_t)sub_140c97e50(this, v1, local_68, (uint32_t)v13) != 0) {
                    sub_142d3d900(this, v1, v9);
                    return 1;
                }
            }
            if ((uint8_t)sub_140c98440(this, v1->f0x9c_32) == 0) {
                v22 = *(uint32_u *)&g_14abbef40;
                if (this->f0x20_32 > v22) {
                    this->f0x20_32 = v22;
                    v23 = (struct s_140c988d0_0 *)sub_144f99170(v1->f0x9c_32);
                    if (v23 != NULL) {
                        sub_140c988d0(v23);
                    }
                }
            } else {
                v24 = sub_140c98a60(this, v1);
                sub_140c986f0(this, v1, (uint8_t)v24, (uint8_t)v11);
            }
            if ((uint8_t)v14 == 0) {
                sub_140c98d00(this, v1, (uint8_t)v11);
                return 1;
            }
            v25 = *(uint32_u *)&g_14abbef40;
            if (this->f0x20_32 > v25) {
                sub_140c98d00(this, v1, (uint8_t)v11);
                return 1;
            }
            if ((uint8_t)sub_145311e80(v9) == 0) {
                sub_140c98d00(this, v1, (uint8_t)v11);
                return 1;
            }
            if (this->f0x18_32 > v25) {
                v26 = (struct s_140c97860_33 *)sub_144f99170(v1->f0x9c_32);
                if (v26 != NULL) {
                    if (sub_1452a3bb0(v26, this->f0x2c_32) != 0) {
                        sub_140c98d00(this, v1, (uint8_t)v11);
                        return 1;
                    }
                    if (sub_1452a3bb0(v26, this->f0x34_32) != 0) {
                        sub_140c98d00(this, v1, (uint8_t)v11);
                        return 1;
                    }
                    if (sub_1452a3bb0(v26, this->f0x30_32) != 0) {
                        sub_140c98d00(this, v1, (uint8_t)v11);
                        return 1;
                    }
                    if ((uint8_t)sub_140c0a220(((struct s_140c0a220_0 *)(v26)), v26->f0x18ac_32) != 0) {
                        sub_140c98d00(this, v1, (uint8_t)v11);
                        return 1;
                    }
                }
            }
            sub_140c99130(this, v1, v9);
            sub_140c98d00(this, v1, (uint8_t)v11);
            return 1;
        }
        sub_140c982f0(this, this->f0x48_32, __noarg, __noarg);
        if (v8) {
            sub_142d3da70(this, v1);
            return 1;
        }
        sub_140c98d00(this, v1, 1);
        if ((uint8_t)sub_145311e80(v9) == 0) {
            return 1;
        }
        v27 = *(uint32_u *)local_c8;
        v28 = *(uint8_t *)local_dc;
        sub_144fa06a0(v9, local_78);
        v29 = v28 & 1;
        v21 = (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | v29);
        if ((uint8_t)sub_140c98150(this, v1, local_78, v29, v29, v27) == 0) {
            v30 = *(uint32_u *)&g_14abbef40;
            if (this->f0x20_32 > v30 || this->f0x60_32 == 2) {
                return 1;
            }
            if (this->f0x18_32 > v30) {
                v31 = (struct s_140c97860_34 *)sub_144f99170(v1->f0x9c_32);
                if (v31 != NULL) {
                    if (sub_1452a3bb0(v31, this->f0x2c_32) != 0) {
                        return 1;
                    }
                    if (sub_1452a3bb0(v31, this->f0x34_32) != 0) {
                        return 1;
                    }
                    if (sub_1452a3bb0(v31, this->f0x30_32) != 0) {
                        return 1;
                    }
                    if ((uint8_t)sub_140c0a220(((struct s_140c0a220_0 *)(v31)), v31->f0x18ac_32) != 0) {
                        return 1;
                    }
                }
            }
            v32 = this->f0x140_32;
            if (v32 != 0) {
                if ((uint32_t)sub_144dc06c0(v32) < 5001) {
                    return 1;
                }
            }
            sub_1456fa910(this, v1, v9);
            return 1;
        }
        sub_142d3d7a0(this, v1, v9, v21);
    }
    return 1;
}

uint64_t sub_140c97de0(struct class_146369b70 *a1)
{
    return ((uint64_t)(sub_144edcb00(((char *)((void *)a1)) + 160)));
}

int8_t sub_140c97df0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v1 != 0) {
        v2 = sub_140c98090(((struct s_140030170_0 *)(v1 + 8144)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140c97e20(uint32_t a1)
{
    struct s_1409cc8b0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1409cc8b0_0 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = sub_1409cc8a0(v1, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140c97e50(struct class_146369b70 *a1, struct s_144fb8060_0 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t local_38;

    if (a1->f0x54_32 == 0) {
        v1 = sub_142d3e000(a1->f0x140_32);
        if ((((uint8_t)a4 ^ 1) | (uint8_t)v1) == 0) {
            if (a1->f0x27_8 != 1) {
                return a4;
            }
            local_38 = *(uint128_t *)a3;
            v2 = sub_142d3e020(a2, &local_38);
        } else {
            v2 = (v1 & 0xffffffffffffff00) | (~(uint8_t)v1 & (uint8_t)a4);
        }
        v3 = v2;
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_140c97ec0(struct class_146369b70 *a1, struct s_140c97ec0_1 *a2)
{
    uint64_t v1;
    struct s_140c97ec0_32 *v2;
    struct s_140c97ec0_33 *v3;
    uint8_t v4;
    uint8_t local_11;

    if (a1->f0x27_8 != 1) {
        return 0;
    }
    local_11 = 0;
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xd47dc100, &local_11);
        if ((local_11 & 1) != 0) {
            return 1;
        }
    }
    v2 = (struct s_140c97ec0_32 *)sub_144f200a0(a1->f0xe8_32);
    if (v2 != NULL) {
        v3 = (struct s_140c97ec0_33 *)sub_144fa1860(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = 1;
            if ((v3->f0xe6f_8 & 4) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140c97f50(struct s_140c97f50_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v8, v9;
    struct s_140c97f50_32 *v2;
    uint64_t v4, v6;
    struct s_140c97f50_33 *v5;
    struct s_140c97f50_34 *v7;
    uint8_t v10;
    uint8_t local_b8[92];

    *(uint8_t *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_140c97f50_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_145126de0(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)));
        *(uint8_t *)a2 = v4;
        *(uint32_u *)a3 = v2->f0x1630_32;
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = a1->f0x9c_32;
        a3 = (void *)__clobbered_r8;
    }
    v5 = (struct s_140c97f50_33 *)sub_144dd79f0(v3);
    if (v5 == NULL) {
        v6 = sub_1401ef030(v3, 0, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
        return v6;
    }
    v7 = (struct s_140c97f50_34 *)v5->f0x11e8_64;
    if (v7 == NULL) {
        v6 = sub_1401ef030(v3, 0, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
        return v6;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    v8 = *(uint32_u *)&local_b8[64];
    v4 = sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, v8, *(uint32_u *)&local_b8[88]);
    if ((uint8_t)v4 != 0) {
        v9 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 0x2a30)));
        v10 = ~(uint8_t)v9;
        v4 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        if ((v10 & 7) == 0 || (int32_t)v7->f0x2a4c_32 <= -1 || (int32_t)v7->f0x2a44_32 < 0 || v7->f0x2a50_8 == 1) {
            if ((v7->f0x28e0_8 & 1) == 0) {
                if (v7->f0x27e0_f32 + 0.6f > v7->f0x2820_f32) {
                    *(uint8_t *)a2 = 1;
                    return (v4 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if (v7->f0x276b_8 == 1) {
        *(uint8_t *)a2 = 1;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    a3 = (void *)(uint64_t)v8;
    v6 = sub_1401ef030(v3, 0, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    return v6;
}

int8_t sub_140c98090(struct s_140c98090_0 *a1)
{
    struct s_140c98090_33 *v1;
    int32_t v2;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    if (sub_145126e50(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return 0;
    }
    v1 = (struct s_140c98090_33 *)a1->f0x6b8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 > 511 && v2 < 8192) {
        if (v2 >= 4096) {
            if (v2 == 4096) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140c98150(struct class_146369b70 *a1, struct s_144fb8060_0 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v2;
    uint128_t local_38;

    if (a1->f0x54_32 != 0) {
        return 0;
    }
    v1 = sub_142d3e000(a1->f0x140_32);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (a4 == 0 && a5 == 0) {
        if (!(0.3f > as_f32(a6))) {
            return 0;
        }
    }
    if (a1->f0x27_8 != 1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_38 = *(uint128_t *)a3;
    v2 = sub_142d3e020(a2, &local_38);
    return v2;
}

int8_t sub_140c981d0(struct class_146369b70 *a1, uint32_t a2)
{
    struct s_140c981d0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140c981d0_33 *v4;
    struct s_140c981d0_34 *v5;
    struct s_140c981d0_35 *v6;
    uint32_t v7;

    if ((a1->f0x144_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_140c981d0_32 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144dc06c0(v1->f0x162c_32);
    v3 = 1;
    if ((uint32_t)v2 < 7000) {
        return v3;
    }
    v4 = (struct s_140c981d0_33 *)v1->f0x11e8_64;
    if (v4 != NULL && v4->f0x2a70_8 == 1 && ((int32_t)v4->f0x2a20_32 <= -1 || v4->f0x2a28_8 == 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 0x2a30))) & 7) != 0) {
            if ((int32_t)v4->f0x2a4c_32 >= 0 && (int32_t)v4->f0x2a44_32 >= 0 && v4->f0x2a50_8 != 1) goto L_b5;
        }
        if (v4->f0x2a80_8 != 0) {
            return v3;
        }
    }
L_b5:
    if (a1->f0x54_32 == 1) {
        return 0;
    }
    if (v1->f0x446_8 != 0) {
        return 0;
    }
    v5 = (struct s_140c981d0_34 *)sub_140c97de0(a1);
    v6 = (struct s_140c981d0_35 *)sub_145311e80(v5);
    if ((uint8_t)(uint64_t)v6 != 0) {
        v6 = (struct s_140c981d0_35 *)sub_144f200a0(v5->f0x28_32);
        if (v6 != NULL) {
            v7 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0xe8_32))) + 156);
            v6 = (struct s_140c981d0_35 *)sub_144dd79f0(v7);
            if (v6 != NULL && v6->f0x446_8 != 0) {
                return 0;
            }
        }
    }
    return (a1->f0x94_8 & 1) == 0;
}

void sub_140c982f0(struct class_146369b70 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v12, v13;
    float v6;
    uint32_t v7, v8, v9, v10, v11;
    uint8_t local_50[32];

    if (a1->f0x27_8 != 1) {
        v1 = a1->f0x60_32;
        v2 = (uint64_t)local_50;
        v3 = 0;
    } else {
        v1 = a1->f0x60_32;
        v2 = (uint64_t)local_50;
        v3 = (a3 & 0xffffffffffffff00) | 1;
    }
    sub_142d3d700(v1, ((void *)(v2)), v3);
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (float)(int32_t)((uint32_t)v5 & 0x7fff);
    if (a2 != 1) {
        v7 = *(uint32_u *)&local_50[8];
        v8 = *(uint32_u *)&local_50[4];
        v9 = *(uint32_u *)local_50;
        v10 = f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&local_50[12] - v7) * 3.0517578e-5f * v6) + v7;
    } else {
        v11 = *(uint32_u *)&local_50[24];
        v8 = *(uint32_u *)&local_50[20];
        v9 = *(uint32_u *)&local_50[16];
        v10 = f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&local_50[28] - v11) * 3.0517578e-5f * v6) + v11;
    }
    a1->f0x3c_32 = v10;
    v12 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    a1->f0x40_64 = v_add32x4(insert128(u128(0x3e8000003e8, 0x3e8000003e8), v9, 0, 32), v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(insert128(a4, as_u32((float)(int32_t)(v8 - v9) * 3.0517578e-5f), 0, 32), 0x3d7a000000000000, 0, 5, 6, 7), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v12, (uint16_t)v13, 16, 16) & 0x7fff7fff7fff7fff)))));
    return;
}

int32_t sub_140c98440(struct class_146369b70 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_140c98440_33 *v1;
    uint32_t v2;
    struct s_140c98440_34 *v3;
    uint128_t v4;
    struct s_140c98440_35 *v5;
    int32_t v6, v7;
    int64_t v8, v9;
    uint64_t v10, v11, v12, v13;
    uint8_t local_58[44];

    if (a1->f0x18_32 > *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    v1 = (struct s_140c98440_33 *)sub_144f3ea60(((void *)(*(uint64_u *)(sub_144da10f0(a2) + 1624))), 1, 1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_140c98440_34 *)v1->f0x4c0_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = sub_1452cb6a0(((struct class_1466cb1e0 *)(v1)));
    *(uint64_u *)local_58 = v3->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[32] = v4;
    *(uint64_u *)&local_58[36] = 0xbfc8c7083f800000;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
    v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
    v6 = *(uint32_u *)&local_58[8];
    v7 = v5->f0x1c_32 & 0x7fffffff;
    if (((v6 >= *(int32_u *)&local_58[16]) & (v6 < v7)) == 0) {
        return v2;
    }
    v8 = (int32_t)(v6 + *(uint32_u *)&local_58[12]);
    v9 = v8 / (uint32_t)v7;
    if ((int32_t)v9 != v9) __trap("de");
    v10 = (uint32_t)(v8 % (uint32_t)v7);
    v11 = v5->f0x20_64;
    v12 = (uint64_t)&v5->f0x20_64 + v11;
    if (((v12 == 0) | (v11 == 1)) != 0) {
        return v2;
    }
    if (as_f32((uint32_t)v4) > a1->f0x10_f32) {
        if (a1->f0x14_f32 > as_f32((uint32_t)v4)) {
            return 0;
        }
    }
    v13 = *(uint64_u *)(v12 + v10 * 80 + 72);
    a1->f0x10_64 = v13;
    if (!(as_f32((uint32_t)(v13 >> 32)) > as_f32((uint32_t)v4))) {
        return v2;
    }
    if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v13))) {
        return v2;
    }
    return 0;
}

int32_t sub_140c98580(struct class_146369b70 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v6, v8, v12, v16;
    struct s_140c98580_32 *v2;
    uint32_t v5, v9, v10, v11, v14, v15;
    struct s_140c98580_33 *v7;
    struct s_140c98580_34 *v13;

    v1 = a2;
    v2 = (struct s_140c98580_32 *)sub_144dd30d0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_145009180(a2);
    if (v3 != 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145009150(((void *)(v3)), 2, 1) != 0) {
            return v1;
        }
        if ((uint8_t)sub_145009150(((void *)(v3)), 1, 1) != 0) {
            return v1;
        }
    }
    v4 = ((uint64_t)(sub_144f200a0(a1->f0xe8_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = v2->f0x40_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if (v8 == v4) {
        return v1;
    }
    v11 = v2->f0x48_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 != NULL) {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v16 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
            if (v16 == v4) {
                return v1;
            }
            return 0;
        }
    }
    v16 = 0;
    if (v16 == v4) {
        return v1;
    }
    return 0;
}

__regs_t sub_140c986f0(struct class_146369b70 *a1, struct s_140c986f0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140c988c0_0 *v1;
    bool v2;
    uint128_t v3, v11, v12, v13, v16, v18;
    uint32_t v4, v5;
    uint64_t v6, v7, v20;
    float v8, v10, v14, v15, v17, v19;
    int64_t v9;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_140c988c0_0 *)sub_144f99170(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        sub_140c988c0(v1);
    }
    local_50 = 0;
    local_51 = 0;
    local_4c = 0;
    ((void (*)(FD_ANYARGS))sub_140c988e0)(a1, &local_50, &local_51, &local_4c, a4,   &v3);
    if (a3 == 0) {
        v4 = *(uint32_u *)&g_14abbef40;
        v5 = a1->f0x20_32;
        if (((v5 > v4) | a1->f0x26_8) == 0) {
            return __tailcall(sub_140c990f0(a1, local_50, a2));
        }
        if ((int32_t)v5 >= (int32_t)v4) {
            return __regs(  v4,   v3);
        }
        if (a1->f0x50_32 == 1) {
            if (v2) {
                return __regs(  v4,   v3);
            }
            return __tailcall(sub_140c988d0(v1));
        }
        return __tailcall(sub_140c990f0(a1, local_50, a2));
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = (float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.012207031f;
    v9 = f32_to_i32_trunc(v8) + 600;
    if (local_51 == 1) {
        v10 = as_f32(local_4c);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_48);
        v11 = local_48;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
        v17 = as_f32((uint32_t)v16) / v10;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32));
        v19 = as_f32((uint32_t)v18) * (float)v9;
        v9 = f32_to_i64_trunc(v19);
        v3 = insert128(v18, as_u32(v19), 0, 32);
    } else {
        v3 = insert128(v3, as_u32(v8), 0, 32);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140c990f0)(a1, (uint32_t)v9, a2,   &v20);
    return __regs(  v20,   v3);
}

void sub_140c988c0(struct s_140c988c0_0 *a1)
{
    a1->f0x18a4_32 = 18;
    return;
}

void sub_140c988d0(struct s_140c988d0_0 *a1)
{
    a1->f0x18a4_32 = 8;
    return;
}

void sub_140c988e0(struct class_146369b70 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v9;
    bool v6, v10;
    uint64_t v7, v8, v11, v12, v13, v14;
    uint8_t local_60[32];
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    *(uint32_u *)a4 = 0x3f800000;
    v1 = a5;
    v2 = a1->f0x28_8;
    if (a1->f0x4c_32 == 1) {
        if (v2 != 0) {
            v3 = 0x2710;
            v4 = 6000;
        } else if (a1->f0x54_32 == 0) {
            v5 = a1->f0x60_32;
            sub_142d3d700(v5, local_60, a1->f0x27_8);
            v6 = v1 == 0;
            v7 = (uint64_t)local_34;
            v8 = (uint64_t)local_3c;
            v4 = *(uint32_u *)(v1 != 0 ? (uint64_t)local_40 : (uint64_t)local_38);
            v3 = *(uint32_u *)(v6 ? v7 : v8);
        } else {
            v3 = 0x3a98;
            v4 = 7500;
        }
    } else if (v2 != 0) {
        v3 = 4500;
        v4 = 2500;
    } else if (a1->f0x54_32 == 0) {
        v9 = a1->f0x60_32;
        sub_142d3d700(v9, local_60, a1->f0x27_8);
        v10 = v1 == 0;
        v11 = (uint64_t)local_24;
        v12 = (uint64_t)local_2c;
        v4 = *(uint32_u *)(v1 != 0 ? (uint64_t)local_30 : (uint64_t)local_28);
        v3 = *(uint32_u *)(v10 ? v11 : v12);
    } else {
        v3 = 7500;
        v4 = 5500;
    }
    *(uint8_t *)a3 = 0;
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    *(uint32_u *)a2 = f32_to_i32_trunc((float)(int32_t)(v3 - v4) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff)) + v4;
    if (a1->f0x50_32 == 0) {
        a1->f0x26_8 = 0;
    }
    return;
}

int8_t sub_140c98a60(struct class_146369b70 *a1, struct s_140c98a60_1 *a2)
{
    struct s_140070620_0 *v1;
    uint64_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26,
        v28;
    float v22, v24, v25, v27, v29;
    bool v23, v30;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = (struct s_140070620_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140c97de0(a1) + 40;
    if (sub_144f200a0(*(uint32_u *)v2) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140070290)(v1,   &v3);
    local_b8 = *(uint128_t *)(((char *)(sub_144f200a0(*(uint32_u *)v2))) + 112);
    sub_144dc3790(&local_b8, local_98);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, local_a8);
    v4 = *(uint64_u *)atan2f;
    v5 = ((fn_t)v4)(&local_c8, local_a8);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v11, v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v13 = ((fn_t)v4)(v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v10, v11);
    v14 = (uint32_t)v3;
    v15 = v_fsub32x4(v_shuffle32x4(v13, v5, 0, 4, 2, 3), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v16 = v_select32x4(v_fcmp_ole32x4(0, v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v17 = v_fadd32x4(v16, v15);
    v18 = fmodf(v17, 6.2831855f);
    v19 = v_fsub32x4(v_shuffle32x4(v18, as_u128(fmodf(v_shuffle32x4(v17, v17, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v16);
    v20 = v_select32x4(v_fcmp_ole32x4(v19, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v19);
    v21 = v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v20) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
    v23 = f32_unordered(as_f32((uint32_t)v21), v22);
    if (!f32_lessgreater(as_f32((uint32_t)v21), v22) && !v23) {
        v24 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
        v29 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v28)) & 0x3f800000));
        v30 = f32_unordered(v22, v29);
        if (f32_lessgreater(v22, v29) || v30) {
            return 1;
        }
    }
    return 0;
}

void sub_140c98d00(struct class_146369b70 *a1, struct s_140c990a0_1 *a2, uint8_t a3)
{
    void *v1, *v9;
    struct s_140c98d00_32 *v2;
    uint32_t v3, v16, v18, v20;
    struct s_140c98d00_33 *v4;
    struct s_140c98d00_34 *v5;
    float v6;
    struct s_1453110b0_0 *v7;
    struct s_140c98d00_36 *v8;
    uint128_t v10, v11, v12, v13, v14, v15;
    uint64_t v17, v19, v21;
    uint8_t local_1b8[16];
    uint8_t local_15c[4];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = ((char *)((void *)a1)) + 288;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_140c98d00_32 *)sub_144f200a0(a1->f0xe8_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140c990a0(a1->f0x54_32, a2, v2) == 0) {
        return;
    }
    if (a1->f0x118_8 == 0) {
        sub_142d3db80(a1, a2, v2);
        a1->f0x118_8 = 1;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_140c98d00_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140c98d00_34 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 222);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x728_f32;
    v7 = (struct s_1453110b0_0 *)v5->f0x720_64;
    if (v7 == NULL) {
        v8 = (struct s_140c98d00_36 *)sub_144dd79f0(v3);
        if (v8 == NULL) {
            return;
        }
        v7 = (struct s_1453110b0_0 *)v8->f0x13b0_64;
        if (v7 == NULL) {
            return;
        }
    }
    v9 = ((char *)((void *)a1)) + 160;
    if (a1->f0x134_32 == 0 || a1->f0x138_32 == 0) {
        sub_142d3ddf0(a1);
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(v9)), &local_98, 1);
    v10 = local_98;
    local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_138, local_a8);
    *(uint128_u *)local_1b8 = 0;
    sub_145419b90(v7, ((struct s_140642130_1 *)(local_a8)), 0, &local_148, *(uint64_u *)local_1b8, *(uint64_u *)&local_1b8[8], 0xffffffff, 0);
    local_b8 = local_148;
    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v7, &local_b8,   &v11);
    local_d8 = v10;
    *(uint128_u *)local_1b8 = 0;
    sub_145419b90(v7, ((struct s_140642130_1 *)(&local_d8)), 0, &local_c8, *(uint64_u *)local_1b8, *(uint64_u *)&local_1b8[8], 0xffffffff, 0);
    local_e8 = local_c8;
    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v7, &local_e8,   &v12);
    if (as_f32((uint32_t)v11) > as_f32((uint32_t)v12) + -3.0f) {
        v13 = local_148;
        local_108 = u128(0x4040000040400000, 0x4040000040400000);
        local_118 = v13;
        if ((uint8_t)sub_1453110b0(v7, &local_118, &local_108, &local_158, ((uint64_t)(local_f8)), ((uint64_t)(local_15c)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
            v10 = local_158;
        }
    }
    v14 = (uint128_t)as_u32(*(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32) + 40) * 0.5f);
    v15 = v_fadd32x4(v10, v_shuffle32x4(v14, v14, -1, -1, 4, -1));
    *(uint128_t *)v1 = v15;
    if (a3 != 0 || a1->f0x50_32 == 1 || !(v6 > 4.0f)) {
        return;
    }
    v16 = a1->f0x134_32;
    if (v16 != 0) {
        v17 = v16;
    } else {
        v18 = *(uint32_u *)&g_14abbef40;
        a1->f0x134_32 = v18;
        v17 = v18;
    }
    v19 = sub_144dc06c0(v17);
    if ((uint32_t)v19 >= a1->f0x13c_32) {
        v20 = a1->f0x130_32;
        if (v20 != 0) {
            v21 = sub_144dc06c0(v20);
            if ((uint32_t)v21 >= a1->f0x138_32) {
                sub_142d3ddf0(a1);
                a1->f0x134_32 = 0;
            }
        }
    } else {
        local_128 = v15;
        sub_142d3de60(a1, a2, &local_128);
    }
    return;
}

int8_t sub_140c990a0(uint32_t a1, struct s_140c990a0_1 *a2, struct s_140c990a0_2 *a3)
{
    struct s_140c990a0_32 *v1;

    if (a1 != 0) {
        return 0;
    }
    if (sub_144da6540(a2->f0x9c_32) != 0) {
        v1 = (struct s_140c990a0_32 *)sub_144fa1860(a3->f0x9c_32);
        if (v1 == NULL || (v1->f0xe48_8 & 0x40) == 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140c990f0(struct class_146369b70 *a1, uint32_t a2, struct s_140c990f0_2 *a3)
{
    struct s_140c988c0_0 *v1;

    a1->f0x20_32 = a2 + *(uint32_u *)&g_14abbef40;
    a1->f0x26_8 = 1;
    v1 = (struct s_140c988c0_0 *)sub_144f99170(a3->f0x9c_32);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140c988c0)(v1)));
}

void sub_140c99130(struct class_146369b70 *a1, struct s_140c99130_1 *a2, struct s_140c99130_2 *a3)
{
    void *v1, *v10;
    uint32_t v2, v3, v7;
    uint64_t v4, v5, v8, v9;
    uint8_t v6;
    uint128_t v11, v12, v13;
    float v14, v15;
    struct s_140c988d0_0 *v16;
    uint64_t local_480;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[148];
    uint8_t local_2d0[24];
    uint32_t local_2b8;
    uint8_t local_130[216];

    v1 = (void *)sub_144f200a0(a3->f0x28_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x40_32;
    a1->f0x18_32 = *(uint32_u *)&g_14abbef40 + v2;
    v3 = a2->f0x9c_32;
    v4 = ((uint64_t)(sub_144f99170(v3)));
    if (v4 == 0) {
        a1->f0x26_8 = 0;
        return;
    }
    local_480 = v4;
    v5 = sub_145009180(v3);
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = sub_145009150(((void *)(v5)), 2, 1);
        v9 = sub_145009150(((void *)(v5)), 1, 1);
        v6 = v8;
        v7 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)v8);
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_458)));
    sub_140ba5be0(&local_2b8, a2, v1, v7, v6, 0);
    *(uint32_u *)&local_458[144] = local_2b8;
    v10 = ((char *)((void *)a1)) + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
        sub_144fa06a0(a3, &local_468);
        v11 = v_fsub32x4(*(uint128_t *)v10, local_468);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) > 2.0f)) {
            sub_140fc3930(((struct s_1400ff690_0 *)(local_458)), a3);
        } else if (a1->f0x50_32 != 1) {
            sub_140fc3930(((struct s_1400ff690_0 *)(local_458)), a3);
        } else {
            local_478 = *(uint128_t *)v10;
            sub_145338810(((struct s_1401013c0_1 *)(local_458)), &local_478);
        }
    } else {
        sub_140fc3930(((struct s_1400ff690_0 *)(local_458)), a3);
    }
    sub_140908a10(((struct s_140908a10_0 *)(&local_2b8)), 0, 20, v2, ((uint64_t)(local_458)), 0, 1);
    v16 = (struct s_140c988d0_0 *)local_480;
    sub_1452a2f40(v16, ((char *)((void *)a1)) + 44, ((struct s_1401013c0_1 *)(&local_2b8)));
    sub_140c988d0(v16);
    sub_1452a2430(local_130);
    sub_1452a2430(local_2d0);
    a1->f0x26_8 = 0;
    return;
}
