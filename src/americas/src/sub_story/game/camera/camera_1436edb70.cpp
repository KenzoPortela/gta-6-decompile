#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436edb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1408fcb10.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/animation/animation_141116a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/network/network_1417e1b50.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/peds/peds_141ba96c0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0ca0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308aa40.h"
#include "americas/src/sub_story/game/streaming/streaming_14308ab00.h"
#include "americas/src/sub_story/game/task/ai_1436a3750.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3af0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3be0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436ed780.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/audio/audio_145747930.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac6f0.h"

uint64_t class_1464b1d60::vf50(struct s_1436edb70_1 *a2)
{
    uint64_t v1, v8, v11;
    struct s_1436edb70_32 *v2, *v14;
    uint32_t v3, v5, v7, v9, v10, v12, v17, v18, v20, v28, v30, v32, v33;
    struct s_1436edb70_33 *v4;
    struct s_1436edb70_34 *v6;
    bool v13;
    struct s_1436edb70_35 *v15;
    struct s_1436edb70_36 *v16, *v24;
    struct s_1436edb70_37 *v19;
    struct s_1436edb70_38 *v21;
    struct s_1436edb70_40 *v22;
    struct s_1436edb70_39 *v23;
    uint8_t v25;
    struct s_14073f790_0 *v26;
    struct s_1436edb70_41 *v27;
    struct s_1436edb70_42 *v29;
    struct s_1436edb70_43 *v31;
    void *v34, *v35;
    struct s_1436edb70_44 *v36;
    uint128_t local_48;

    v1 = sub_1436b3be0(((struct class_146488ca0 *)(this)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), a2, 0);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 1)) {
        return v1;
    }
    v2 = (struct s_1436edb70_32 *)a2->f0x0_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1436edb70_33 *)sub_144f3e9a0(v3, 0, 0xffffffff);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v1 = 330;
    } else {
        v5 = v4->f0x668_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab56668));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((v5 ^ v7) > 0x1ffff) {
                v8 = v7;
            } else {
                v9 = v6->f0x30_32;
                v10 = v7 & v9;
                if (v10 != v9) {
                    v8 = v10;
                } else {
                    if (v6->f0x0_64 != 0) {
                        return 418;
                    }
                    v8 = v10;
                }
            }
        } else {
            v8 = __clobbered_rdx;
        }
        if (this->f0x9a0_8 != 0) {
            return 964;
        }
        v11 = sub_144ef6280(v3);
        v12 = this->f0x24_32;
        v13 = v11 == 0;
        if (__builtin_expect(!!((v13 | (v12 != 0x40586182)) != 0), 1)) {
            if (v12 == 0x78a66d2a) {
                if (!v13) {
                    if ((*(uint8_t *)(v11 + 127) & 1) != 0 || (*(uint8_t *)(v11 + 267) & 1) != 0) {
                        return 41;
                    }
                }
                if ((uint8_t)sub_144edd090(v2, (v8 & 0xffffffffffffff00) | 1, 1) != 0) {
                    return 56;
                }
                v14 = (struct s_1436edb70_32 *)a2->f0x0_64;
                v15 = (struct s_1436edb70_35 *)sub_144e23bb0(v14->f0x9c_32);
                if (v15 != NULL) {
                    if ((v15->f0x10_8 & 7) != 0) {
                        return 128;
                    }
                }
                v16 = (struct s_1436edb70_36 *)a2->f0x58_64;
                if (v16 != NULL) {
                    if ((uint8_t)sub_144fe0120(v14, v16, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                        return 313;
                    }
                    v14 = (struct s_1436edb70_32 *)a2->f0x0_64;
                    if ((uint8_t)sub_1452e3590(v14, ((struct s_1400016d0_33 *)(a2->f0x58_64))) != 0) {
                        return 184;
                    }
                    if (!v13) {
                        if ((*(uint8_t *)(v11 + 148) & 2) != 0 || (*(uint8_t *)(v11 + 288) & 2) != 0) {
                            return 41;
                        }
                    }
                }
                v17 = v14->f0x9c_32;
                local_48 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                if ((uint8_t)sub_144f68bd0(&local_48, v17, 5) != 0) {
                    return 433;
                }
                v2 = (struct s_1436edb70_32 *)a2->f0x0_64;
            }
        } else {
            if ((*(uint8_t *)(v11 + 120) & 8) != 0) {
                return 41;
            }
            if ((*(uint8_t *)(v11 + 260) & 8) != 0) {
                return 41;
            }
        }
        v18 = (uint32_t)sub_1436ef710(this, v2);
        if (v18 != 2) {
            v19 = (struct s_1436edb70_37 *)this->f0x980_64;
            if (v19 != NULL && (v19->f0x38_8 & 2) == 0) {
                return ((uint64_t)(v18 == 1) << 1) + 337;
            }
        }
        v20 = this->f0x24_32;
        if ((uint8_t)sub_1436b3fc0(v20) != 0) {
            v21 = (struct s_1436edb70_38 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                v23 = (struct s_1436edb70_39 *)v21->f0x10c0_64;
                if (v23 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_1436edb70_40 *)v23->f0x10_64;
                }
            }
            v24 = (struct s_1436edb70_36 *)a2->f0x58_64;
            if (v24 == NULL) {
                if (v22 == NULL) {
                    v25 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 1952)));
                    v1 = 442;
                    goto L_b46;
                }
                v26 = (struct s_14073f790_0 *)v22->f0x18_64;
                if (sub_141549ce0(v26) == 0) {
                    v25 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 1952)));
                    v1 = 442;
                    goto L_b46;
                }
                v27 = (struct s_1436edb70_41 *)sub_145069ef0(v26);
                if (v27 == NULL) {
                    v25 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 1952)));
                    v1 = 442;
                    goto L_b46;
                }
                if (v27->f0xd8_8 != 1) {
                    v25 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 1952)));
                    v1 = 442;
                    goto L_b46;
                }
                v24 = (struct s_1436edb70_36 *)sub_141549ce0(v26);
                if (v24 == NULL) {
                    v25 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 1952)));
                    v1 = 442;
                    goto L_b46;
                }
            }
            if (v24->f0x30_8 != 3) {
                v25 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 1952)));
                v1 = 442;
            } else {
                v25 = (uint8_t)sub_1414aab60(v24->f0x9c_32);
                v1 = 618;
            }
        L_b46:
            if (v25 == 0) {
                return v1;
            }
        }
        if (v20 != 0x40586182) {
            v28 = v20;
        } else {
            if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v4->f0x1e0_64)), ((void *)(v4->f0x3f0_64))) != 0) {
                return 1;
            }
            v29 = (struct s_1436edb70_42 *)sub_140a09d30(((void *)(v4->f0x138_64)), v4->f0x140_16, 0);
            if (v29 == NULL) {
                return 1;
            }
            v30 = v29->f0x15c_32;
            if (v30 == 0x1ffff) {
                return 1;
            }
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) != 0) {
                return 1;
            }
            if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                return 1;
            }
            v34 = (void *)v31->f0x0_64;
            if (v34 == NULL) {
                return 1;
            }
            v35 = ((char *)(v34)) + v32 * v31->f0x8_32;
            if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v35)) + 48) & 0x1f)) & 1)) {
                return 1;
            }
            if (__builtin_expect(!!((uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v35)), 3) == 0), 1)) {
                return 561;
            }
            v28 = this->f0x24_32;
        }
        if (v28 == 0x25d7ad80 || v28 == 0x40586182) {
            v1 = 1;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1436b3af0(v28) == 0), 1)) {
                sub_144ec8b40();
                v36 = (struct s_1436edb70_44 *)sub_144ec8b50();
                if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v36->f0x20_64)), v36->f0x28_16, 0xc2da7498) != 0) {
                    return 850;
                }
                v28 = this->f0x24_32;
            }
            if (v28 != 0x49dca2f2) {
                v1 = 1;
            } else if ((v4->f0x533_8 & 0x20) != 0) {
                v1 = 932;
            } else {
                v1 = 1;
            }
        }
    }
    return v1;
}

int32_t class_1464b1d60::vf55(void *a2)
{
    uint32_t v1, v5;
    struct s_1436edfa0_32 *v2;
    struct s_1436edfa0_34 *v3;
    uint64_t v4, v7, v11;
    struct s_1436edfa0_35 *v6;
    struct s_1436edfa0_36 *v8;
    uint8_t v9;
    struct s_1436edfa0_33 *v10;

    v1 = this->f0x24_32;
    if (v1 == 0xe72b6d15) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v3 = (struct s_1436edfa0_34 *)sub_140d6b730(v2->f0x9c_32, 0, 0);
        v4 = sub_1450718b0(v2, 1);
        if (v3 == NULL || v4 == 0) {
            return 0;
        }
        if (((uint32_t)v3->f0x531_16 & 0x444) == 0) {
            return 0;
        }
        v5 = v3->f0x224_32;
        v6 = (struct s_1436edfa0_35 *)sub_14169c340(((struct class_146628a10 *)(v3->f0x1e0_64)), v3->f0x3f0_64);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (v6->f0x278_8 & 0x20) >> 5;
        }
        v8 = (struct s_1436edfa0_36 *)v3->f0x3f0_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x3b_8 & 1;
        }
        return (v7 & 0xffffffffffffff00) | (((uint8_t)v7 | v9) & ((v5 == this->f0x98c_32) | (v5 == -1)));
    }
    if (v1 == 0x25d7ad80 || v1 == 0x735956d) {
        v10 = (struct s_1436edfa0_33 *)sub_140d6b730(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0);
        if (v10 == NULL) {
            return 0;
        }
        v11 = v10->f0x518_64;
        if ((v11 >> 51) & 1) {
            v10->f0x518_64 = v11 & 0xfff7ffffffffffff;
            return 1;
        }
    }
    return 0;
}

void class_1464b1d60::vf62(struct s_140001440_32 *a2)
{
    uint32_t v1;

    v1 = this->f0x24_32;
    if (v1 == 0x25d7ad80 || v1 == 0x735956d) {
        sub_140dd3000(a2->f0x9c_32, 60); return;
    }
    return;
}

void class_1464b1d60::vf63(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1436ee0e0_32 *v2;
    void *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1436ee0e0_32 *)sub_140d6b730(v1, 0, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x24_32;
    if (v3 == 0x25d7ad80 || v3 == 0x735956d) {
        sub_140dd3000(v1, 60);
        v4 = this->f0x24_32;
    } else {
        v4 = v3;
    }
    if (v4 != 0x78a66d2a && v4 != 0x67f7ba9f) {
        if (v4 != 0x40586182) {
            return;
        }
        v5 = (void *)v2->f0x650_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v5)) + 1296))) != 0) {
                if ((uint8_t)sub_1424bb7c0(a2) != 0) {
                    return;
                }
                if ((uint8_t)sub_1424bc490(a2->f0x9c_32) != 0) {
                    return;
                }
            }
        }
    }
    if (sub_144e58980(a2->f0x9c_32) == 0) {
        sub_14308aa40(v2, v4); return;
    }
    return;
}

uint64_t class_1464b1d60::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436ee1b0_32 *v1;
    int32_t v2, v6, v8;
    float v3;
    bool v4;
    uint8_t v5;
    struct s_1436ee1b0_34 *v7;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (this->f0x24_32 != 0x67f7ba9f) {
        a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
    }
    v1 = (struct s_1436ee1b0_32 *)this->f0x980_64;
    if (v1 != NULL) {
        v2 = v1->f0x38_32;
        if (((uint8_t)v2 & 0x41) != 0) {
            v3 = v1->f0x3c_f32;
            v4 = f32_unordered(v3, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v3, 0.0f) && !v4), 0)) {
                a2->f0x1c0_32 = 4;
                a2->f0x1b6_8 = a2->f0x1b6_8 | 2;
                v5 = v2;
                goto L_b11;
            }
        }
        if (((uint8_t)v2 & 8) != 0) {
            a2->f0x1c0_32 = 6;
            a2->f0x94_32 = v1->f0x48_32;
            v5 = v2;
        } else if (((uint8_t)v2 & 0x10) == 0) {
            v5 = v2;
        } else {
            a2->f0x1c0_32 = 11;
            a2->f0x130_32 = v1->f0x70_32;
            a2->f0x94_32 = v1->f0x48_32;
            v5 = v1->f0x38_32;
        }
    L_b11:
        a2->f0x8c_32 = v1->f0x2c_32;
        if ((v5 & 0x20) != 0) {
            a2->f0xaf_8 = 0;
        }
    }
    v6 = this->f0x24_32;
    if (v6 != 0x40586182) {
        v7 = (struct s_1436ee1b0_34 *)(uint64_t)v6;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)a3 + 156);
        v7 = (struct s_1436ee1b0_34 *)sub_144e58980(v8);
        if (v7 != NULL) {
            return (uint64_t)v7;
        }
        v7 = (struct s_1436ee1b0_34 *)sub_1409cca50(((struct s_1401f16c0_34 *)(sub_1436b1f10(v8))));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
            return (uint64_t)v7;
        }
        sub_141116a70(((struct class_1464de9c0 *)(this)), 3);
        v7 = (struct s_1436ee1b0_34 *)(uint64_t)this->f0x24_32;
    }
    if ((uint32_t)(uint64_t)v7 != 0xe72b6d15) {
        return (uint64_t)v7;
    }
    v7 = (struct s_1436ee1b0_34 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a3 + 156), 0, 0xffffffff);
    if (v7 == NULL || (v7->f0x532_8 & 4) == 0) {
        return (uint64_t)v7;
    }
    a2->f0x1c0_32 = 4;
    return (uint64_t)v7;
}

uint64_t class_1464b1d60::vf74(struct s_1436ee2f0_1 *a2)
{
    uint32_t v1, v9, v10, v14, v19, v20, v25, v28, v29, v31, v34, v35, v40, v41, v43, v46, v48, v49, v50,
        v54, v56, v59, v60, v62, v70, v73, v74;
    uint8_t v2, v3, v23, v26, v42, v45;
    uint64_t v4, v5, v15, v17, v27, v32, v44, v57, v71, v75, v86, v87, v88;
    struct s_1436ee2f0_32 *v6, *v24, *v61, *v85;
    struct s_1436ee2f0_33 *v7;
    struct s_1436ee2f0_34 *v8, *v11, *v38, *v53;
    uint16_t v12;
    struct s_1436ee2f0_35 *v13, *v16;
    void *v18, *v36, *v51, *v52;
    struct s_1424b90d0_0 *v21;
    bool v22, v55;
    struct s_1436ee2f0_36 *v30;
    struct s_1436ee2f0_39 *v33;
    struct s_1436ee2f0_38 *v37, *v39;
    struct s_1436ee2f0_41 *v47;
    struct s_1436ee2f0_40 *v58;
    struct s_1436ee2f0_42 *v63;
    struct s_1436ee2f0_43 *v64;
    struct s_1436ee2f0_45 *v65;
    struct s_1436ee2f0_44 *v66;
    struct s_1436ee2f0_46 *v67;
    struct s_14073f790_0 *v68;
    struct s_1436ee2f0_47 *v69;
    struct s_1436ee2f0_48 *v72;
    uint128_t v76, v77, v78, v79, v80, v81, v83;
    struct s_1400f70b0_0 *v82;
    int32_t v84;
    uint8_t local_218[59];
    uint8_t local_1dd;
    uint8_t local_1dc[4];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[258];

    local_1dd = 0;
    v1 = this->f0x24_32;
    if (!(v1 == 0x25d7ad80)) {
        if (v1 == 0x40586182) {
            v3 = 2;
            local_1dd = v3 | 5;
            goto L_1436ee360;
        }
        v4 = sub_1436b3af0(v1);
        if ((uint8_t)v4 == 0) {
            v2 = 0;
        } else {
            local_1dd = 2;
            v2 = 2;
        }
    } else {
        local_1dd = 2;
        v2 = 2;
    }
    if (__builtin_expect(!!(v1 == 0x67f7ba9f), 0)) {
        local_1dd = v2 | 5;
    }
L_1436ee360:
    *(uint16_u *)local_1dc = this->f0x2e8_16;
    *(uint8_t *)&local_1dc[2] = this->f0x2ea_8;
    *(uint8_t *)&local_1dc[3] = 0;
    v5 = sub_1436b1b40(a2, ((struct s_140143bb0_42 *)(local_1dc)), ((struct s_1436b2050_1 *)(((char *)((void *)this)) + 2452)), &local_1dd);
    if ((uint32_t)v5 != 1) {
        return v5;
    }
    v6 = (struct s_1436ee2f0_32 *)a2->f0x0_64;
    v7 = (struct s_1436ee2f0_33 *)sub_144f3e9a0(v6->f0x9c_32, 0, 0xffffffff);
    if (v7 != NULL) {
        *(uint64_u *)local_188 = 0xffffffff0001ffff;
        v8 = (struct s_1436ee2f0_34 *)this->f0x980_64;
        *(ptr_u *)&local_188[8] = v8;
        sub_14307c570(v7, ((struct s_14307c570_1 *)(local_188)), v8, v6);
        v9 = *(uint32_u *)&local_188[4];
        if ((int32_t)v9 < 0) {
            v10 = this->f0x24_32;
        } else {
            v11 = (struct s_1436ee2f0_34 *)this->f0x980_64;
            if (v9 >= v11->f0x8_16) {
                v10 = this->f0x24_32;
            } else {
                v12 = *(uint16_u *)&g_14ab72ec0;
                if (v12 == 0) {
                    v10 = this->f0x24_32;
                } else {
                    v13 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
                    v14 = *(uint32_u *)(v11->f0x0_64 + (int64_t)(int32_t)v9 * 24);
                    v15 = v12;
                    v16 = v13;
                    do {
                        v17 = v15 >> 1;
                        v18 = ((char *)((void *)v16)) + (v17 << 4);
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= v14 ? v17 : ~v17 + v15;
                        v16 = (struct s_1436ee2f0_35 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
                    } while ((int64_t)v15 > 0);
                    if (__builtin_expect(!!((uint64_t)v16 == (uint64_t)v13 + ((uint32_t)v12 << 4)), 0)) {
                        v10 = this->f0x24_32;
                    } else if (v16->f0x0_32 != v14) {
                        v10 = this->f0x24_32;
                    } else {
                        v20 = this->f0x24_32;
                        v21 = (struct s_1424b90d0_0 *)v16->f0x8_64;
                        v22 = v20 == 0x735956d;
                        v23 = v20 == 0x25d7ad80;
                        if (v21 == NULL || (v22 | v23) == 0) {
                            v10 = v20;
                        } else {
                            if ((uint32_t)sub_1424b90d0(v21, ((struct s_1400016d0_33 *)(a2->f0x0_64))) != 0) {
                                return 296;
                            }
                            v10 = this->f0x24_32;
                        }
                    }
                }
            }
        }
        v24 = (struct s_1436ee2f0_32 *)a2->f0x0_64;
        if (v10 != 0x735956d) {
            v25 = v24->f0x9c_32;
            v26 = v10 == 0x40586182;
            if (__builtin_expect(!!(v10 == 0x40586182), 1)) {
                v27 = sub_144ef6280(v25);
                v28 = v25;
                goto L_b31;
            }
            v28 = v25;
        } else {
            v29 = v24->f0x9c_32;
            if ((uint8_t)sub_141987110(v29, 1) != 0) {
                if ((uint32_t)sub_14077cbf0(v29) == 0) {
                    return 317;
                }
            }
            v28 = v24->f0x9c_32;
            v26 = v10 == 0x40586182;
        }
        v30 = (struct s_1436ee2f0_36 *)sub_144f3f020(v28);
        if (v30 != NULL && v30->f0x134_8 == 1) {
            v31 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v30->f0x30_64)), ((void *)(v30->f0x40_64)), 0x6fb74c59))) + 8);
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 != 0x1ffff) {
                v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v33 != NULL) {
                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                        v35 = v33->f0x30_32;
                        if ((v34 & v35) == v35) {
                            v36 = (void *)v33->f0x0_64;
                            if (v36 != NULL && *(uint8_t *)(((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32 + 48) == 3) {
                                v37 = (struct s_1436ee2f0_38 *)v7->f0x3f0_64;
                                if (v37 == NULL || (v37->f0x3a_8 & 8) == 0) {
                                    if (__builtin_expect(!!((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v7->f0x1e0_64)), v37) == 0), 1)) {
                                        return 291;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v27 = sub_144ef6280(v28);
        if (v26 != 0) {
        L_b31:
            if (v27 != 0) {
                if ((*(uint8_t *)(v27 + 121) & 8) != 0 || (*(uint8_t *)(v27 + 261) & 8) != 0) {
                    return 41;
                }
            }
            if ((uint8_t)sub_1458ac6f0(v28) != 0) {
                if ((uint8_t)sub_1438cb640(((struct s_1400016d0_33 *)(a2->f0x0_64)), 0) != 0) {
                    return 752;
                }
            }
            v10 = this->f0x24_32;
        }
        if (v27 != 0 && v10 == 0x78a66d2a) {
            if ((*(uint8_t *)(v27 + 127) & 2) != 0 || (*(uint8_t *)(v27 + 267) & 2) != 0) {
                return 41;
            }
        }
        v38 = (struct s_1436ee2f0_34 *)this->f0x980_64;
        if (v38 != NULL) {
            if ((v38->f0x38_8 & 4) != 0) {
                return 336;
            }
        }
        if ((v7->f0x538_8 & 8) != 0) {
            v39 = (struct s_1436ee2f0_38 *)v7->f0x3f0_64;
            if (v39 == NULL || (v39->f0x3a_8 & 0x10) == 0) goto L_b69;
        }
        if (v10 == 0xe72b6d15 || v10 == 0xc94e29d8) {
            v40 = v7->f0x224_32;
            if (v40 != -1) {
                v41 = v40;
                v42 = 1;
                goto L_b62;
            }
            if (((uint32_t)v7->f0x531_16 & 0x444) != 0) goto L_b69;
        } else {
            v43 = v7->f0x224_32;
            if (v43 != -1) {
                v41 = v43;
                v42 = 0;
                goto L_b62;
            }
        }
        if ((v7->f0x519_32 & 0x8000100) != 0) {
            return 510;
        L_b62:
            v44 = ((uint64_t)(sub_14308ab00(v7->f0x148_64, v7->f0x150_16, v41)));
            if (v44 == 0) {
                v45 = 0;
            } else {
                v46 = *(uint32_u *)v44;
                if (__builtin_expect(!!(v46 != 0x1ffff), 0)) {
                    v47 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v48 = v46 & 0x1ffff;
                    v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                    if ((v46 ^ v49) > 0x1ffff) {
                        v45 = 0;
                    } else {
                        v50 = v47->f0x30_32;
                        if ((v49 & v50) != v50) {
                            v45 = 0;
                        } else {
                            v51 = (void *)v47->f0x0_64;
                            if (v51 == NULL) {
                                v45 = 0;
                            } else {
                                v45 = *(uint32_u *)(((char *)(v51)) + v48 * v47->f0x8_32 + 36) == 0xc94e29d8;
                            }
                        }
                    }
                } else {
                    v45 = 0;
                }
            }
            if ((v42 & v45) == 0) {
                if (v41 != this->f0x98c_32) {
                    return 403;
                }
            }
        }
    L_b69:
        if (v10 == 0x78a66d2a || v10 == 0x40586182) {
            if ((uint8_t)sub_1424bb5e0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1401f16c0_32 *)(v7)), v38) != 0) {
                v52 = (void *)v7->f0x650_64;
                if (v52 == NULL) {
                    return 561;
                }
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v52)) + 1296))) == 0) {
                    return 561;
                }
            }
        }
        v53 = (struct s_1436ee2f0_34 *)this->f0x980_64;
        if (v53 != NULL) {
            if ((v53->f0x38_8 & 2) != 0) {
                v54 = (uint32_t)sub_1436ef710(this, ((void *)(a2->f0x0_64)));
                v55 = v54 == 1;
                if (v54 != 2) {
                    return ((uint64_t)v55 << 1) + 338;
                }
                v53 = (struct s_1436ee2f0_34 *)this->f0x980_64;
                if (v53 == NULL) goto L_b90;
            }
            if (v53->f0x60_64 != 0) {
                *(uint16_u *)local_178 = 0;
                *(uint8_t *)&local_178[2] = 1;
                *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_178[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_178[72] = 0;
                *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_178[112] = 0;
                *(v256_u *)&local_178[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_178[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_178[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_178[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_178[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_178, 0, ((void *)(a2->f0x0_64)));
                v56 = this->f0x988_32;
                if (v56 == 0x1ffff) {
                    v57 = 0;
                } else {
                    v58 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v59 = v56 & 0x1ffff;
                    v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
                    if ((~v60 & v58->f0x30_32) != 0 || (v60 & 0x7fe0000) != (v56 & 0xfffe0000)) {
                        v57 = 0;
                    } else {
                        v57 = v59 * v58->f0x8_32 + v58->f0x0_64;
                    }
                }
                sub_144ed0120(local_178, 1, ((void *)(v57)));
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(this->f0x980_64 + 96))), ((struct s_1400704c0_1 *)(local_178))) == 0) {
                    return 341;
                }
            }
        }
    L_b90:
        if ((uint8_t)sub_1436b3fc0(this->f0x24_32) == 0) {
            return 1;
        }
        v61 = (struct s_1436ee2f0_32 *)a2->f0x0_64;
        v62 = v61->f0x9c_32;
        v63 = (struct s_1436ee2f0_42 *)sub_144e23bb0(v62);
        if (v63 != NULL) {
            if ((v63->f0x10_8 & 6) != 0) {
                return 128;
            }
        }
        v64 = (struct s_1436ee2f0_43 *)sub_144da6540(v62);
        if (v64 == NULL) {
            v65 = NULL;
        } else {
            v66 = (struct s_1436ee2f0_44 *)v64->f0x10c0_64;
            if (v66 == NULL) {
                v65 = NULL;
            } else {
                v65 = (struct s_1436ee2f0_45 *)v66->f0x10_64;
            }
        }
        v67 = (struct s_1436ee2f0_46 *)a2->f0x58_64;
        if (__builtin_expect(!!(v67 == NULL), 1)) {
            if (v65 != NULL) {
                v68 = (struct s_14073f790_0 *)v65->f0x18_64;
                if (sub_141549ce0(v68) != 0) {
                    v69 = (struct s_1436ee2f0_47 *)sub_145069ef0(v68);
                    if (v69 != NULL && v69->f0xd8_8 == 1) {
                        v67 = (struct s_1436ee2f0_46 *)sub_141549ce0(v68);
                        goto L_b108;
                    }
                }
            }
            v70 = v7->f0x7c8_32;
            v71 = (uint64_t)v70 & 0x1ffff;
            if (v71 == 0x1ffff) {
                return 1;
            }
            v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3))));
            if (v72 == NULL) {
                return 1;
            }
            v73 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
            if (((v73 >> 17) & 0x3ff) != v70 >> 22 || (v74 = v72->f0x30_32, (v73 & v74) != v74)) {
                return 1;
            }
            v67 = (struct s_1436ee2f0_46 *)((uint32_t)v71 * v72->f0x8_32 + v72->f0x0_64);
        L_b108:
            if (v67 == NULL) {
                return 1;
            }
        }
        if (v67->f0x30_8 != 3) {
            return 1;
        }
        local_1c8 = *(uint128_t *)(((char *)((void *)v67)) + 112);
        sub_144dc3790(&local_1c8, &local_198);
        local_1d8 = *(uint128_t *)(((char *)((void *)v61)) + 112);
        sub_144dc3790(&local_1d8, &local_1a8);
        v75 = sub_144ef6280(v62);
        v76 = local_1a8;
        v77 = local_198;
        v78 = v_fsub32x4(v77, v76);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        if (as_f32((uint32_t)v81) > *(float_u *)(g_146172ea8 + ((uint64_t)(this->f0x7c_32 == 1) << 2))) {
            if (v75 == 0) {
                return 558;
            }
            if ((*(uint8_t *)(v75 + 125) & 4) == 0 && (*(uint8_t *)(v75 + 265) & 4) == 0) {
                return 558;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1436ef9b0(v61, v67) == 0), 1)) {
            return 618;
        }
        v82 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        v83 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        local_1b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83), v_fadd32x4(v77, v76));
        v84 = (uint32_t)sub_144f8d270(v82, &local_1b8, v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 2.25f), 0, 32), insert128(v81, as_u32(f32_sqrt(as_f32((uint32_t)v81)) * 0.5f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000)), local_178, 3, 0);
        if (v84 < 1) {
            return 1;
        }
        v85 = (struct s_1436ee2f0_32 *)a2->f0x0_64;
        v86 = (uint64_t)(uint32_t)v84 << 4;
        v87 = 0;
        for (;;) {
            v88 = *(uint64_u *)(*(uint64_u *)(local_218 + v87 + 160) - 32) & 0xfffffffffffffff0;
            if ((uint64_t)v67 != v88 && v88 != 0 && (uint64_t)v85 != v88) break;
            v87 = v87 + 16;
            if (v86 == v87) {
                return 1;
            }
        }
        return 30;
    }
    return 330;
}

int32_t class_1464b1d60::vf75(struct s_1436a3750_1 *a2)
{
    struct s_1436eec30_32 *v1;
    uint32_t v2, v5, v6, v10, v12;
    uint64_t v3;
    struct s_1436eec30_33 *v4;
    struct s_1436eec30_34 *v7;
    struct s_1436eec30_35 *v8;
    struct s_1436eec30_36 *v9;
    struct s_1436eec30_37 *v11;
    struct s_1436eec30_38 *v13;
    uint8_t local_128[258];

    v1 = (struct s_1436eec30_32 *)this->f0x980_64;
    if (a2->f0x48_64 == 0) {
        if (v1 == NULL) goto L_b12;
    } else {
        if (v1 == NULL) {
            return 266;
        }
        if ((int8_t)v1->f0x38_8 >= 0) {
            return 266;
        }
    }
    if (v1->f0x68_64 != 0) {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_128, 0, ((void *)(a2->f0x0_64)));
        v2 = this->f0x988_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_144ed0120(local_128, 1, ((void *)(v3)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(this->f0x980_64 + 104))), ((struct s_1400704c0_1 *)(local_128))) != 0) {
            return 343;
        }
    }
L_b12:
    v7 = (struct s_1436eec30_34 *)a2->f0x0_64;
    v8 = (struct s_1436eec30_35 *)sub_144f3e9a0(v7->f0x9c_32, 0, 0xffffffff);
    if (v8 == NULL) {
        return 1;
    }
    v9 = (struct s_1436eec30_36 *)sub_140a09d30(((void *)(v8->f0x138_64)), v8->f0x140_16, 0);
    if (v9 != NULL) {
        v10 = v9->f0x15c_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0) goto L_b21;
            }
        }
        if (v9->f0x88_8 == 1) {
            v13 = (struct s_1436eec30_38 *)sub_145440e00(((struct class_146628a10 *)(v8->f0x1e0_64)), ((void *)(v8->f0x3f0_64)));
            if (v13 != NULL && (int32_t)v13->f0x3c_32 < 0) {
                return 951;
            }
        }
    }
L_b21:
    if ((uint8_t)sub_1436b1f50(v7, v8) != 0) {
        return 56;
    }
    return 1;
}

void class_1464b1d60::vf76(void *a2)
{
    struct s_1436eee40_32 *v1;
    struct s_1436eee40_34 *v2;
    struct s_1436eee40_35 *v3;
    struct s_14114fdc0_0 *v4;
    uint32_t v5;
    uint16_t v6, v8;
    int8_t v7, v9;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_1436eee40_32 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436eee40_34 *)sub_1436b1f10(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 == NULL || (v2->f0x38_8 & 0x20) == 0) {
        sub_140508870(v1, 18, 1);
    }
    v3 = (struct s_1436eee40_35 *)this->f0x980_64;
    if (v3 != NULL && (v3->f0x38_8 & 0x20) != 0) {
        sub_1422d60e0(((struct s_1405050c0_0 *)(v1)), 0);
        sub_140508870(v1, 18, 1);
        sub_140508870(v1, 17, 1);
    }
    if ((uint8_t)sub_144f2a980(v1) != 0 && this->f0x78_32 != 1 && this->f0x9a6_8 == 1) {
        v4 = (struct s_14114fdc0_0 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0xffffffff);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint8_t)sub_145747930(v4) == 0) {
                sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 89);
            }
        }
    }
    if ((uint8_t)sub_144f2a980(v1) == 0) {
        if ((v1->f0xc0_64 & 0x4000000000001) == 0) {
            return;
        }
    }
    v5 = this->f0x24_32;
    if (v5 == 0x25d7ad80 || v5 == 0x735956d) {
        v6 = *(uint16_u *)&g_14ab7a478;
        v7 = *(uint8_t *)&g_14ab7a47a;
        *(uint16_u *)local_20 = v6;
        *(uint8_t *)&local_20[2] = v7;
        *(uint8_t *)&local_20[3] = 0;
        v8 = this->f0x2e8_16;
        *(uint16_u *)local_24 = v8;
        v9 = this->f0x2ea_8;
        *(uint8_t *)&local_24[2] = v9;
        *(uint8_t *)&local_24[3] = 0;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145246580)(local_24, local_20, ((uint64_t)v8 & 0xffffffffffffff00) | v9)   != 0) {
            *(uint16_u *)local_1c = v6;
            *(uint8_t *)&local_1c[2] = v7;
            *(uint8_t *)&local_1c[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_1c)), 0);
        }
    }
    return;
}

int8_t class_1464b1d60::vf138(struct s_140001440_32 *a2)
{
    uint64_t rax;
    uint64_t v1;

    if (this->f0x24_32 == 0x78a66d2a) {
        v1 = sub_144e58980(a2->f0x9c_32);
        rax = (v1 & 0xffffffffffffff00) | 1;
        if (v1 != 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | ((this->f0xdd_8 & 4) >> 2);
    return rax;
}

uint64_t class_1464b1d60::vf150(void *a2, void *a3)
{
    uint32_t v1, v6, v10, v13, v15, v18, v20, v27, v30, v32, v33, v36, v38, v39, v44, v46, v47, v50, v51,
        v52;
    struct s_1436ef000_33 *v2;
    uint8_t v3;
    struct s_1436ef000_34 *v4, *v14, *v19;
    struct s_1436ef000_35 *v5;
    struct s_1436ef000_36 *v7;
    bool v8;
    struct s_1436ef000_37 *v9;
    uint64_t v11, v23, v25, v34, v40, v41, v42, v43, v48;
    struct s_1436ef000_39 *v12;
    struct s_1436ef000_32 *v16;
    struct s_1436ef000_38 *v17;
    uint16_t v21;
    struct s_1436ef000_40 *v22, *v24;
    void *v26, *v45;
    struct s_1436ef000_41 *v28;
    struct class_146600350 *v29;
    struct s_1436ef000_42 *v31;
    struct class_146600350 *v35;
    struct s_1436ef000_43 *v37;
    struct s_1436ef000_44 *v49;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[258];

    v1 = this->f0x24_32;
    if ((uint8_t)sub_1436b3fc0(v1) != 0) {
        v2 = (struct s_1436ef000_33 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a3 + 156), 0, 0xffffffff);
        if (v2 != NULL && (v2->f0x530_64 & 0x400040000) == 0x40000) {
            *(uint32_u *)a2 = 0x796f9def;
            return (uint64_t)a2;
        }
    }
    if (v1 != 0x25d7ad80) {
        v3 = 0;
    } else {
        v4 = (struct s_1436ef000_34 *)this->f0x980_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = (v4->f0x39_8 & 4) >> 2;
        }
    }
    if (v1 == 0x40586182 || v3 != 0) {
        v5 = (struct s_1436ef000_35 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a3 + 156), 0, 0xffffffff);
        if (v5 != NULL) {
            v6 = v5->f0x334_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                *(uint32_u *)a2 = v6;
                return (uint64_t)a2;
            }
            v7 = (struct s_1436ef000_36 *)sub_140a09cc0(((void *)(v5->f0x138_64)), v5->f0x140_16);
            v8 = v7 == NULL;
            if (!v8) {
                v9 = (struct s_1436ef000_37 *)sub_1450da490(v7->f0x9c_32);
                if (v9 != NULL) {
                    v10 = v9->f0xa80_32;
                    *(uint32_u *)a2 = v10;
                    if (v10 != 0) {
                        return (uint64_t)a2;
                    }
                }
                if ((uint8_t)sub_144fa4c80(v7, 23) != 0) {
                    *(uint32_u *)a2 = 0xf4a6ee0a;
                    return (uint64_t)a2;
                }
            }
            if (this->f0x78_32 != 1) {
                v11 = sub_1424bb5e0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v5, 0);
                if (!v8 && (uint8_t)v11 != 0) {
                    v12 = (struct s_1436ef000_39 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v7, 0);
                    if (v12 != NULL && (v12->f0xa2_8 & 8) != 0) {
                        sub_1436ef6d0(a2, ((struct s_140771180_32 *)(v5->f0x478_64)));
                        return (uint64_t)a2;
                    }
                }
            }
            v13 = (uint32_t)sub_1430596a0(v5->f0x1a8_32, ((void *)(v5->f0x650_64)));
            if (v13 == 2) {
                sub_1436ef6d0(a2, ((struct s_140771180_32 *)(v5->f0x478_64)));
                return (uint64_t)a2;
            }
            if (v13 == 1) {
                *(uint32_u *)a2 = 0xd43d544a;
                return (uint64_t)a2;
            }
        }
    }
    v14 = (struct s_1436ef000_34 *)this->f0x980_64;
    if (v14 == NULL) {
        *(uint32_u *)a2 = 0;
        return (uint64_t)a2;
    }
    v15 = this->f0x24_32;
    local_160 = (uint64_t)a2;
    if (v15 == 0x40586182) {
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        v17 = (struct s_1436ef000_38 *)sub_144f3e9a0(v16->f0x9c_32, 0, 0xffffffff);
        if (v17 != NULL) {
            *(uint64_u *)local_158 = 0xffffffff0001ffff;
            *(ptr_u *)&local_158[8] = v14;
            sub_14307c570(v17, ((struct s_14307c570_1 *)(local_158)), v14, v16);
            v18 = *(uint32_u *)&local_158[4];
            if ((int32_t)v18 >= 0) {
                v19 = (struct s_1436ef000_34 *)this->f0x980_64;
                if (v18 < v19->f0x8_16) {
                    v20 = *(uint32_u *)(v19->f0x0_64 + (int64_t)(int32_t)v18 * 24);
                    if (v20 == 0xb290de2b) {
                        a2 = (void *)local_160;
                        *(uint32_u *)a2 = 0x2f13e9ca;
                        return (uint64_t)a2;
                    }
                    if (v20 == 0x2c135a7a) {
                        a2 = (void *)local_160;
                        *(uint32_u *)a2 = 0xe773a5fa;
                        return (uint64_t)a2;
                    }
                    if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v17->f0x1e0_64)), ((void *)(v17->f0x3f0_64))) != 0) {
                        if (v20 != 0xc76e94c2) {
                            v21 = *(uint16_u *)&g_14ab72ec0;
                            if (v21 == 0) goto L_b64;
                            v22 = ((struct s_1436ef000_40 *)(*(ptr_u *)&g_14ab72eb8));
                            v23 = v21;
                            v24 = v22;
                            do {
                                v25 = v23 >> 1;
                                v26 = ((char *)((void *)v24)) + (v25 << 4);
                                v27 = *(uint32_u *)v26;
                                v23 = v27 >= v20 ? v25 : ~v25 + v23;
                                v24 = (struct s_1436ef000_40 *)(v27 < v20 ? (uint64_t)v26 + 16 : (uint64_t)v24);
                            } while ((int64_t)v23 > 0);
                            if ((uint64_t)v24 == (uint64_t)v22 + ((uint32_t)v21 << 4) || v24->f0x0_32 != v20) goto L_b64;
                            v28 = (struct s_1436ef000_41 *)v24->f0x8_64;
                            if (v28 == NULL) goto L_b64;
                            if (v28->f0x98_32 != 0xc76e94c2) goto L_b64;
                        }
                        v29 = (struct class_146600350 *)sub_1405c7e60(0x40b87c60);
                        if (v29 != NULL) {
                            *(uint16_u *)local_148 = 0;
                            *(uint8_t *)&local_148[2] = 1;
                            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                            *(uint16_u *)&local_148[72] = 0;
                            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_148[112] = 0;
                            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_148, 0, ((void *)(*(uint64_u *)a3)));
                            v30 = this->f0x988_32;
                            if (v30 != 0x1ffff) {
                                v31 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                                a2 = (void *)local_160;
                                v32 = v30 & 0x1ffff;
                                v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                                if ((~v33 & v31->f0x30_32) != 0 || (v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                                    v34 = 0;
                                } else {
                                    v34 = v32 * v31->f0x8_32 + v31->f0x0_64;
                                }
                            } else {
                                v34 = 0;
                                a2 = (void *)local_160;
                            }
                            sub_144ed0120(local_148, 1, ((void *)(v34)));
                            if ((uint8_t)sub_14519fae0(v29, ((struct s_1400704c0_1 *)(local_148))) != 0) {
                                *(uint32_u *)a2 = 0x930258de;
                                return (uint64_t)a2;
                            }
                        }
                        v35 = (struct class_146600350 *)sub_1405c7e60(0xffebaa4d);
                        if (v35 != NULL) {
                            *(uint16_u *)local_148 = 0;
                            *(uint8_t *)&local_148[2] = 1;
                            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                            *(uint16_u *)&local_148[72] = 0;
                            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_148[112] = 0;
                            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_148, 0, ((void *)(*(uint64_u *)a3)));
                            v36 = this->f0x988_32;
                            if (v36 != 0x1ffff) {
                                v37 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                                a2 = (void *)local_160;
                                v38 = v36 & 0x1ffff;
                                v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                                if ((~v39 & v37->f0x30_32) != 0 || (v39 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                                    v40 = 0;
                                } else {
                                    v40 = v38 * v37->f0x8_32 + v37->f0x0_64;
                                }
                            } else {
                                v40 = 0;
                                a2 = (void *)local_160;
                            }
                            sub_144ed0120(local_148, 1, ((void *)(v40)));
                            if ((uint8_t)sub_14519fae0(v35, ((struct s_1400704c0_1 *)(local_148))) != 0) {
                                *(uint32_u *)a2 = 0x79fab704;
                                return (uint64_t)a2;
                            }
                        }
                    }
                }
            }
        L_b64:
            v14 = (struct s_1436ef000_34 *)this->f0x980_64;
        }
    }
    if (v14->f0x20_16 != 0) {
        v41 = 0;
        v42 = 0;
        do {
            v43 = v14->f0x18_64 + v41;
            v44 = *(uint32_u *)v43;
            if (v44 == 0) goto continue_b76;
            if ((uint8_t)sub_141cd5270(v44) == 0) goto continue_b76;
            v45 = (void *)(v43 + 8);
            if (*(uint64_u *)v45 == 0) {
                v46 = *(uint32_u *)v43;
                a2 = (void *)local_160;
                *(uint32_u *)a2 = v46;
                return (uint64_t)a2;
            }
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, ((void *)(*(uint64_u *)a3)));
            v47 = this->f0x988_32;
            if (v47 == 0x1ffff) {
                v48 = 0;
            } else {
                v49 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v50 = v47 & 0x1ffff;
                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                if ((~v51 & v49->f0x30_32) != 0) {
                    v48 = 0;
                } else if ((v51 & 0x7fe0000) != (v47 & 0xfffe0000)) {
                    v48 = 0;
                } else {
                    v48 = v50 * v49->f0x8_32 + v49->f0x0_64;
                }
            }
            sub_144ed0120(local_148, 1, ((void *)(v48)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v45)), ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b76;
            v46 = *(uint32_u *)v43;
            a2 = (void *)local_160;
            *(uint32_u *)a2 = v46;
            return (uint64_t)a2;
        continue_b76:
            v14 = (struct s_1436ef000_34 *)this->f0x980_64;
            v42 = v42 + 1;
            v41 = v41 + 16;
        } while (v42 < v14->f0x20_16);
    }
    v52 = v14->f0x14_32;
    a2 = (void *)local_160;
    if (v52 != 0) {
        v46 = v52;
        *(uint32_u *)a2 = v46;
        return (uint64_t)a2;
    }
    *(uint32_u *)a2 = 0;
    return (uint64_t)a2;
}

int8_t class_1464b1d60__vf158(uint64_t a1, uint32_t a2)
{
    return a2 != 0x78a66d2a;
}

uint64_t class_1464b1d60::vf162()
{
    return sub_1436b1840(this, ((struct s_1436b1840_1 *)(((char *)((void *)this)) + 2452)));
}

void sub_1436ef6d0(void *a1, struct s_1436ef6d0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a2 == NULL) {
        v1 = 0x982dfcca;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0x28_16;
    if (v2 == 0) {
        v1 = 0x982dfcca;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = (uint32_t)v2 << 2;
    v5 = 0;
    while (*(uint32_u *)(((char *)(v3)) + v5) != 0xa34b1939) {
        v5 = v5 + 4;
        if (v4 == v5) {
            v1 = 0x982dfcca;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0xbf481852;
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_1436ef710(struct class_1464b1d60 *a1, void *a2)
{
    uint128_t xmm6;
    uint32_t v1, v4, v5, v12, v15, v16;
    uint64_t v2, v8, v9, v10, v13;
    struct s_1436ef710_32 *v3;
    struct s_1436ef710_33 *v6;
    struct class_146600350 *v7;
    struct class_146600350 *v11;
    struct s_1436ef710_34 *v14;
    uint8_t local_288[24];
    uint8_t local_268[258];
    uint8_t local_160[258];

    if (__builtin_expect(!!(a1->f0x980_64 == 0), 0)) {
        return 2;
    }
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a2);
    v1 = a1->f0x988_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(local_160, 1, ((void *)(v2)));
    v6 = (struct s_1436ef710_33 *)a1->f0x980_64;
    v7 = (struct class_146600350 *)v6->f0x58_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_14519fae0(v7, ((struct s_1400704c0_1 *)(local_160))) == 0) {
            return 0;
        }
        v6 = (struct s_1436ef710_33 *)a1->f0x980_64;
    }
    if (__builtin_expect(!!(v6->f0x8_16 == 0), 1)) {
        return 1;
    }
    v8 = 8;
    v9 = 0;
    for (;;) {
        v10 = v6->f0x0_64 + v8;
        v11 = ((struct class_146600350 *)(*(ptr_u *)v10));
        if (v11 == NULL) break;
        *(uint16_u *)local_268 = 0;
        *(uint8_t *)&local_268[2] = 1;
        *(uint16_u *)&local_268[72] = 0;
        *(v256_u *)&local_268[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_268[112] = 0;
        *(v256_u *)&local_268[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_268, 0, a2);
        v12 = a1->f0x988_32;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = 0;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = 0;
            } else {
                v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
        sub_144ed0120(local_268, 1, ((void *)(v13)));
        *(uint128_t *)local_288 = v_eq32x4(xmm6, xmm6);
        *(uint64_u *)&local_288[16] = 0;
        ((struct class_1465c0810 *)((struct class_1465c0810 *)local_268))->vf6(local_288);
        *(uint32_u *)&local_288[16] = *(uint32_u *)(v10 - 8);
        if ((uint8_t)sub_14519fae0(v11, ((struct s_1400704c0_1 *)(local_268))) != 0) break;
        v6 = (struct s_1436ef710_33 *)a1->f0x980_64;
        v9 = v9 + 1;
        if (v9 >= v6->f0x8_16) {
            return 1;
        }
        v8 = v8 + 24;
    }
    return 2;
}

uint64_t sub_1436ef9b0(struct s_1436efa10_1 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_1436efa10(&local_28, a1);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = local_28;
    local_48 = *(uint128_t *)(((char *)(a2)) + 112);
    local_38 = v1;
    local_58 = v2;
    return sub_1436efac0(&local_38, &local_48, &local_58);
}

uint64_t sub_1436efa10(void *a1, struct s_1436efa10_1 *a2)
{
    struct s_1436efa10_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = (struct s_1436efa10_32 *)sub_144da28f0(a2->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_1436efa10_32 *)sub_145073a70(1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1436efa10_32 *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
            if (v1 != NULL) {
                v2 = ((char *)((void *)v1)) + 208;
                *(uint128_t *)a1 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v2 : (uint64_t)v1 + 32) + 16);
                return (uint64_t)v2;
            }
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    return (uint64_t)v1;
}

uint64_t sub_1436efac0(void *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0.0f), 1.0f) > 0.5f);
}
