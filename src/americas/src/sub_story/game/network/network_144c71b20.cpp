#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140188120.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2080.h"
#include "americas/src/sub_story/game/renderer/renderer_14042aba0.h"
#include "americas/src/sub_story/game/script/script_1404487a0.h"
#include "americas/src/sub_story/game/system/system_140488c80.h"
#include "americas/src/sub_story/game/task/ai_1404c9140.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140bc5f70.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/streaming/streaming_1412862c0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe190.h"
#include "americas/src/sub_story/game/peds/peds_142dbe1a0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/task/ai_143c40ae0.h"
#include "americas/src/sub_story/game/camera/camera_144a4ff30.h"
#include "americas/src/sub_story/game/network/network_144c541c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cfc70.h"

struct class_146703e10 *sub_144c71b20(uint64_t a1)
{
    struct class_146703e10 *v1;

    v1 = (struct class_146703e10 *)sub_144f97130(696);
    ((struct class_146703e10 *)(v1))->ctor(a1);
    ((struct class_146703e10 *)(v1))->sub_144c732c0();
    return v1;
}

void sub_144c71b60(struct s_144c71b60_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 7) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_146703e10::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7610)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146703e10::vf15(struct s_14023cbc0_0 *a2)
{
    uint32_t v1, v2, v6, v7, v9, v12, v14, v15, v19, v32, v39, v41;
    struct s_144c71c10_32 *v3;
    struct s_145100c20_0 *v4, *v26, *v35;
    uint64_t v5, v13, v17, v18, v21, v22, v23, v27, v29, v36, v38;
    void *v8, *v10;
    struct s_14023f610_0 *v11;
    int32_t v16, v20;
    uint8_t v24, v25, v30, v31, v42;
    struct s_144c71c10_33 *v28;
    struct s_144c71c10_34 *v33;
    struct s_144c71c10_35 *v34;
    struct s_144c71c10_36 *v37;
    struct s_144c71c10_37 *v40;
    uint32_t local_78;
    uint8_t local_71[1];
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (uint32_t)((struct class_146705a30 *)((struct class_146705a30 *)this))->vf15(a2);
    if (v1 == 5) {
        return 5;
    }
    v2 = this->f0x1d4_32;
    if (((uint8_t)v2 & 2) == 0) {
        v3 = (struct s_144c71c10_32 *)this->f0x8_64;
        v4 = (struct s_145100c20_0 *)this->f0x48_64;
        local_78 = v1;
        if (__builtin_expect(!!((uint8_t)sub_140188120(v3, v4) == 0), 0)) {
            return (uint64_t)local_78;
        }
        v5 = local_78;
        if ((this->f0x88_8 & 2) != 0) {
            return v5;
        }
        v6 = this->f0x204_32;
        if (v6 == 0 && (v3->f0x158_8 & 4) == 0) {
            return v5;
        }
        v7 = this->f0x278_32;
        v8 = ((char *)((void *)this)) + 576;
        if (v7 == 0) {
            if (__builtin_expect(!!(((uint8_t)((v2 & 4) >> 2) | ((v3->f0x158_8 & 4) == 0)) != 0), 0)) {
                v9 = v6;
            } else {
                v10 = ((char *)((void *)this)) + 80;
                if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v10)), 2) == 0) {
                    return 5;
                }
                sub_145100600(((struct s_1403805c0_0 *)(v10)), local_70);
                v11 = ((struct class_1466857a0 *)(*(ptr_u *)local_70));
                if (v11 == NULL) {
                    return 5;
                }
                v5 = sub_14023f610(v11, ((struct s_140069d60_32 *)(this)), 0);
                if ((uint32_t)v5 != 0) {
                    if ((uint32_t)v5 == 2) {
                        return v5;
                    }
                    v12 = this->f0x1d4_32;
                    if (this->f0x204_32 == 0) {
                        this->f0x1d4_32 = v12 | 2;
                        return (uint64_t)local_78;
                    }
                    this->f0x1d4_32 = v12 | 4;
                }
                v13 = sub_14503fa20(this);
                v14 = this->f0x204_32;
                if (v13 != 0) {
                    v15 = this->f0x1d4_32;
                    this->f0x1d4_32 = v15 | 8;
                    v5 = local_78;
                    if (v14 != 0) goto L_b46;
                    this->f0x1d4_32 = v15 | 0x18;
                    goto L_b45;
                }
                v9 = v14;
                v5 = local_78;
            }
            if (v9 == 0) {
            L_b45:
                if ((*(uint8_t *)(this->f0x8_64 + 344) & 4) == 0) {
                    this->f0x1d4_8 = this->f0x1d4_8 | 2;
                    return v5;
                }
            }
        L_b46:
            this->sub_14503fc80();
            v16 = this->f0x278_32;
            if (v16 == 0) {
                this->f0x1d4_8 = this->f0x1d4_8 | 2;
                return (uint64_t)local_78;
            }
            v5 = local_78;
            if (v16 < 1) {
                this->f0x1d4_8 = this->f0x1d4_8 | 2;
                return v5;
            }
            v17 = this->f0x274_32 + 1;
            v18 = 0;
            do {
                if (*(uint8_t *)(((char *)(v8)) + (int64_t)((int32_t)(v17 + v18) % 2) * 24 + 16) == 1) {
                    this->sub_144c72dd0(a2);
                    return 2;
                }
                v19 = (uint32_t)v18 + 1;
                v18 = v19;
            } while ((uint32_t)v16 != v19);
            v20 = v16;
            v21 = v19;
        } else {
            v20 = v7;
            v21 = __clobbered_r8;
        }
        if (v20 < 1) {
            this->f0x1d4_8 = this->f0x1d4_8 | 2;
            return v5;
        }
        v22 = this->f0x274_32;
        v23 = 1;
        v24 = 1;
        v25 = 0;
        for (;;) {
            v26 = (struct s_145100c20_0 *)this->f0x48_64;
            if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v26) == 0) {
                v27 = (v21 & 0xffffffffffffff00) | 1;
            } else {
                if (__builtin_expect(!!((this->f0x88_8 & 4) == 0), 1)) {
                    sub_145227d40(v26, local_70);
                    v28 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_70));
                    if (v28 == NULL) {
                        v27 = (v21 & 0xffffffffffffff00) | 1;
                        goto continue_b15;
                    }
                    if (__builtin_expect(!!(!((v28->f0x68_32 >> 27) & 1)), 0)) {
                        v27 = (v21 & 0xffffffffffffff00) | 1;
                        goto continue_b15;
                    }
                }
                v27 = 0;
            }
        continue_b15:
            v29 = sub_140488c80(((struct s_140188290_0 *)(*(uint64_u *)(((char *)(v8)) + (int64_t)((int32_t)((uint32_t)v22 + (uint32_t)v23) % 2) * 24 + 8))), local_71, v27);
            v22 = this->f0x274_32;
            v30 = v24 & (uint8_t)v29;
            v31 = (v25 & 1) | *(uint8_t *)(((char *)(v8)) + (int64_t)((int32_t)(v23 + v22) % 2) * 24 + 16);
            if ((int32_t)v23 < (int32_t)this->f0x278_32) {
                v21 = __clobbered_r8;
                v23 = (uint32_t)(v23 + 1);
                v24 = v30;
                v25 = v31;
            } else {
                break;
            }
        }
        if (v31 == 0) {
            v5 = local_78;
        } else {
            v32 = this->f0x1d4_32;
            if (((uint8_t)v32 & 4) != 0) {
                v5 = local_78;
            } else if (((uint8_t)v32 & 0x40) != 0) {
                v33 = (struct s_144c71c10_34 *)sub_14503fa20(this);
                if (__builtin_expect(!!(v33 == NULL), 0)) {
                    v5 = local_78;
                } else {
                    v34 = (struct s_144c71c10_35 *)sub_1403e2080(v33->f0x9c_32);
                    if (__builtin_expect(!!(v34 == NULL), 0)) {
                        v5 = local_78;
                    } else if (v34->f0x18_32 != 0 || (v34->f0x10_8 & 2) != 0) {
                        v35 = (struct s_145100c20_0 *)this->f0x48_64;
                        sub_145227d40(v35, &local_68);
                        if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v35) == 0) {
                            v36 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        } else if ((this->f0x88_8 & 4) != 0) {
                            v36 = 0;
                        } else {
                            sub_145227d40(v35, local_70);
                            v37 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_70));
                            if (v37 == NULL) {
                                v36 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                            } else if ((v37->f0x68_32 >> 27) & 1) {
                                v36 = 0;
                            } else {
                                v36 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                            }
                        }
                        v38 = sub_140241990(a2, v36, ((struct s_140241990_2 *)(local_68)));
                        v39 = v34->f0x48_32;
                        if ((uint32_t)v38 != (v39 != -1 ? v39 : 3)) {
                            v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v41 = (uint32_t)(((uint64_t)v33 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                            *(uint32_u *)local_70 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                            *(uint32_u *)&local_70[4] = v38;
                            *(ptr_u *)local_60 = local_70;
                            *(ptr_u *)&local_60[8] = (void *)sub_144c73240;
                            *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                            sub_140242550(local_60);
                        }
                        v42 = v34->f0x14_32;
                        if (__builtin_expect(!!((v42 & 1) != 0), 1)) {
                            v5 = local_78;
                        } else {
                            v5 = local_78;
                            if ((v42 & 2) == 0) {
                                return (uint64_t)((int32_t)v5 < 3 ? 2 : (uint32_t)v5);
                            }
                            this->f0x1d4_8 = this->f0x1d4_8 | 4;
                        }
                    } else {
                        this->f0x1d4_8 = this->f0x1d4_8 | 4;
                        v5 = local_78;
                    }
                }
            } else {
                v5 = local_78;
                if ((int8_t)v32 > -1) {
                    return (uint64_t)((int32_t)v5 < 3 ? 2 : (uint32_t)v5);
                }
                this->f0x1d4_32 = v32 | 4;
            }
        }
        if (__builtin_expect(!!(v30 == 0), 0)) {
            return (uint64_t)((int32_t)v5 < 3 ? 2 : (uint32_t)v5);
        }
        this->f0x1d4_8 = this->f0x1d4_8 | 2;
        return v5;
    }
    return (uint64_t)v1;
}

uint64_t class_146703e10::vf54(uint128_t a2, uint8_t a3)
{
    struct s_144c72090_32 *v1;
    struct s_144c72090_35 *v2;
    struct s_144c72090_34 *v3;
    struct s_144c72090_36 *v4;
    uint32_t v5, v8, v10, v11;
    uint8_t v6;
    struct s_144c72090_41 *v7;
    struct s_144c72090_38 *v9;
    void *v12, *v13;
    struct s_144c72090_39 *v14;
    uint64_t v15;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144c72090_32 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 != NULL) {
        sub_1413965e0(v1, a2, a3);
        this->f0x1e4_32 = a2;
        if ((v1->f0xb2e_8 & 0x40) != 0) {
            sub_144a4ff30(v1, insert128(a2, as_u32(as_f32((uint32_t)a2) * v1->f0x544_f32 / *(float_u *)(this->f0x8_64 + 92)), 0, 32));
        }
    }
    v2 = (struct s_144c72090_35 *)sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
    v3 = (struct s_144c72090_34 *)local_40;
    if (v3 == NULL) {
    L_b20:
        return (uint64_t)v2;
    }
    v2 = (struct s_144c72090_35 *)sub_140662c00(v3, &local_48);
    if (local_48 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144c72090_35 *)v3->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    if ((v2->f0x158_8 & 1) == 0) {
        return (uint64_t)v2;
    }
    v4 = (struct s_144c72090_36 *)v1->f0x10_64;
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = v4->f0x9c_32;
    v2 = (struct s_144c72090_35 *)sub_144d9fa40(v5);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v4->f0x30_8 != 3) {
        v6 = *(uint8_t *)(((char *)((void *)v2)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
        if (__builtin_expect(!!(v6 == 30), 0)) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_14023d040_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 3) + 160)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v2)) + 24)));
        return sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x8841bd2d, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32));
    }
    v8 = *(uint32_u *)(sub_144e63d10(v5) + 2864);
    if (v8 == 0x1ffff) {
        v6 = *(uint8_t *)(((char *)((void *)v2)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
        if (v6 == 30) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_14023d040_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 3) + 160)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v2)) + 24)));
        return sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x8841bd2d, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32));
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        v6 = *(uint8_t *)(((char *)((void *)v2)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
        if (v6 == 30) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_14023d040_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 3) + 160)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v2)) + 24)));
        return sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x8841bd2d, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32));
    }
    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
            v14 = (struct s_144c72090_39 *)sub_144faf160(*(uint32_u *)(((char *)(v13)) + 156));
            v15 = sub_1407d0e40(((struct s_1407d0e40_0 *)(v3)), &local_48, v13);
            if (v14 == NULL || local_48 == 0) {
                v2 = (struct s_144c72090_35 *)v15;
                goto L_b20;
            }
            if (v14->f0xb7_8 == 0) goto L_b20;
        }
    }
    v6 = *(uint8_t *)(((char *)((void *)v2)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v6 != 30) {
        v2 = ((struct s_14023d040_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 3) + 160)));
        if (v2 != NULL) {
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v2)) + 24)));
            return sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x8841bd2d, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32));
        }
    }
    return (uint64_t)v2;
}

void class_146703e10::sub_144c72280(struct s_14023cbc0_0 *a2)
{
    float v1, v28;
    struct s_144c72280_33 *v2;
    int32_t v3, v19, v20, v31;
    void *v4, *v5, *v9, *v26, *v29;
    struct s_145100c20_0 *v6, *v15;
    uint64_t v7, v10, v14, v16, v18, v21;
    struct s_144c72280_37 *v8;
    uint8_t v11, v23;
    struct s_144c72280_34 *v12;
    uint128_t v13, v27, v30;
    struct s_144c72280_36 *v17;
    struct s_144c72280_35 *v22;
    struct s_144c72280_39 *v24;
    struct s_144c72280_32 *v25;
    struct s_144c72280_41 *v32;
    uint8_t local_f1;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    v1 = f32_max_x86(as_f32((uint32_t)sub_14503fb60((uint8_t)this->f0x150_32, ((struct class_1466cb1e0 *)(this->f0x160_64)), a2, 1)), 0.0f);
    this->sub_14503fc10(a2, v1);
    if (!(v1 >= this->f0x1e0_f32)) {
        return;
    }
    v2 = (struct s_144c72280_33 *)sub_14503fa20(this);
    v3 = this->f0x274_32;
    v4 = ((char *)((void *)this)) + (int64_t)(int32_t)(v3 != 1 ? v3 + 1 : 0) * 24;
    v5 = ((char *)(v4)) + 592;
    if (*(uint8_t *)v5 != 1) {
        local_f1 = 0;
        v6 = (struct s_145100c20_0 *)this->f0x48_64;
        if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v6) == 0) {
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else if ((this->f0x88_8 & 4) != 0) {
            v7 = 0;
        } else {
            sub_145227d40(v6, local_e8);
            v8 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_e8));
            if (v8 == NULL) {
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else if ((v8->f0x68_32 >> 27) & 1) {
                v7 = 0;
            } else {
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = ((char *)(v4)) + 584;
        v10 = sub_140488c80(((struct s_140188290_0 *)(*(uint64_u *)v9)), &local_f1, v7);
        if (local_f1 == 1) {
            this->f0x1d0_16 = 0;
            return;
        }
        if (*(uint64_u *)v9 == 0) {
            if ((uint8_t)v10 == 0) {
                v11 = 0;
                v12 = NULL;
                goto L_b31;
            }
            v12 = NULL;
        } else {
            ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_e8))->ctor_4(a2, __noarg, ((void *)(__noarg)));
            *(ptr_u *)local_90 = local_e8;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_b0)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
            *(ptr_u *)&local_b0[24] = (void *)sub_14014ba90;
            v13 = *(uint128_u *)local_b0;
            v14 = *(uint64_u *)&local_b0[24];
            *(uint64_u *)&local_90[32] = v14;
            *(uint64_u *)&local_90[24] = *(uint64_u *)&local_b0[16];
            *(uint128_u *)&local_90[8] = v13;
            if ((uint8_t)sub_145040290(((struct s_145040290_0 *)(*(uint64_u *)(*(uint64_u *)v9 + 8))), ((struct s_145040290_1 *)(local_90))) == 0) {
                if (this->f0x204_32 > 1) {
                    this->sub_140659ab0();
                    return;
                }
                v12 = NULL;
                v11 = 0;
                goto L_b31;
            }
            if ((uint8_t)v10 == 0) {
                v11 = 0;
                v12 = NULL;
                goto L_b31;
            }
            v12 = NULL;
        }
    } else {
        v12 = (struct s_144c72280_34 *)sub_1455c2b30(v2->f0x9c_32);
        if (v12 == NULL) {
            this->f0x1d0_16 = 0;
            return;
        }
        v15 = (struct s_145100c20_0 *)this->f0x48_64;
        sub_145227d40(v15, &local_f0);
        if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v15) == 0) {
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else if ((this->f0x88_8 & 4) != 0) {
            v16 = 0;
        } else {
            sub_145227d40(v15, local_e8);
            v17 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_e8));
            if (v17 == NULL) {
                v16 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else if ((v17->f0x68_32 >> 27) & 1) {
                v16 = 0;
            } else {
                v16 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            }
        }
        v18 = sub_140241990(a2, v16, ((struct s_140241990_2 *)(local_f0)));
        sub_142dbe190(v12, (uint32_t)v18);
        if ((v12->f0x14_8 & 1) == 0) {
            v11 = 0;
            goto L_b31;
        }
    }
    if ((uint8_t)sub_1404c9140(this) == 0) {
        v11 = 0;
    } else {
        v19 = a2->f0x43c_32;
        v20 = v19 - 6;
        if (__builtin_expect(!!(((v20 > 3) | (v19 == 7)) != 0), 0)) {
            v11 = 0;
        } else if (*(uint8_t *)v5 != 1) {
            v11 = 1;
        } else {
            v21 = sub_144c729b0(this);
            v11 = (uint8_t)v21 ^ 1;
        }
    }
L_b31:
    v22 = (struct s_144c72280_35 *)this->f0x8_64;
    if ((v22->f0x158_8 & 2) != 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144c72280_39 *)(*(ptr_u *)(((char *)(v4)) + 584)));
        if (v24 == NULL) {
            v23 = 1;
        } else {
            v23 = (*(uint8_t *)(v24->f0x8_64 + 44) & 2) == 0;
        }
    }
    if (v11 == 0) {
        if ((v23 | (uint8_t)sub_140188120(v22, ((struct class_1463cda20 *)(this->f0x48_64)))) != 0) {
            return;
        }
        v25 = (struct s_144c72280_32 *)this->f0x160_64;
        if (v25 == NULL) {
            return;
        }
        if ((int32_t)(v25->f0xd0_32 << 7) < 33554432) {
            return;
        }
        v26 = (void *)v25->f0x4c0_64;
        if (v26 == NULL) {
            v27 = 0;
            v28 = 0.0f;
        } else {
            v27 = VCALL(v26, 4)(v26);
            v29 = (void *)v25->f0x4c0_64;
            if (v29 == NULL) {
                v28 = 0.0f;
            } else {
                v30 = sub_1452cb6a0(v25);
                v28 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v29, 4))(v29)) * as_f32((uint32_t)v30);
            }
        }
        this->f0x1e0_f32 = as_f32((uint32_t)v27) - v28;
    } else if (*(uint8_t *)v5 != 1) {
        this->sub_144c72b00(((struct class_1462fe9e8 *)(local_e8)), v2);
        v31 = *(uint32_u *)local_e8;
        if (v31 == 0) {
            if (this->f0x204_32 < 2) {
                this->f0x1d0_16 = 0;
                return;
            }
            this->sub_140659ab0();
            return;
        }
        this->sub_144c72c20(v31);
        this->f0x1d0_16 = 5;
    } else {
        v12->f0x10_8 = v12->f0x10_8 | 4;
        sub_142dbe1a0(v12);
        this->f0x1d0_16 = 6;
        v32 = ((struct s_1400095e0_32 *)(*(ptr_u *)(this->f0x8_64 + 400)));
        if (v32 != NULL) {
            sub_1456cfc70(v2->f0x9c_32, v32->f0x4_32, ((void *)(v32->f0x8_64)), 1);
        }
    }
    return;
}

void class_146703e10::sub_144c72680(struct s_14023cbc0_0 *a2)
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v15, v32;
    struct s_144c72680_33 *v2;
    uint8_t v6;
    uint128_t v7, v21, v25, v34, v36, v37;
    float v8, v19, v20, v23, v24, v26, v27;
    uint64_t v9, v14, v29, v31;
    void *v13, *v18, *v22, *v35;
    struct s_144c72680_34 *v16;
    struct s_144c72680_35 *v17, *v33;
    struct s_145100c20_0 *v28;
    struct s_144c72680_36 *v30;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)(sub_14503fa20(this) + 156);
    v2 = (struct s_144c72680_33 *)sub_1455c2b30(v1);
    if (v2 != NULL) {
        v3 = a2->f0x43c_32;
        v4 = v2->f0x1c_32;
        if (__builtin_expect(!!(v3 != 7), 1)) {
            v5 = v3 - 10;
            if (v4 == 0) {
                v6 = v5 < 0xfffffffc;
                goto L_b8;
            }
            if (v5 > 0xfffffffb) {
                v7 = sub_14503fb60((uint8_t)this->f0x150_32, ((struct class_1466cb1e0 *)(this->f0x160_64)), a2, 0);
                v8 = as_f32((uint32_t)v7) + this->f0x1f0_f32;
                this->f0x1f0_f32 = v8;
                if (__builtin_expect(!!(v8 >= *(float_u *)(this->f0x8_64 + 384)), 0)) {
                    v9 = sub_144c729b0(this);
                    v10 = v2->f0x10_32;
                    this->f0x1f0_32 = 0;
                    v11 = (v10 & 0xffffffef) | ((uint32_t)(uint8_t)v9 << 4);
                } else {
                    v11 = v2->f0x10_32;
                }
                v12 = 0;
                v13 = ((char *)((void *)v2)) + 16;
                goto L_b23;
            }
        } else if (v4 == 0) {
            v6 = 1;
            goto L_b8;
        }
        v11 = v2->f0x10_32;
        v12 = 8;
        v13 = ((char *)((void *)v2)) + 16;
        goto L_b23;
    L_b8:
        v14 = sub_144c729b0(this);
        v15 = (v2->f0x10_32 & 0xffffffef) | ((uint32_t)(uint8_t)v14 << 4);
        v2->f0x10_32 = v15;
        this->f0x1f0_32 = 0;
        if ((this->f0x1d4_8 & 0x10) == 0) {
            v11 = v15;
            v12 = ((uint32_t)v6 & 1) << 3;
            v13 = ((char *)((void *)v2)) + 16;
        } else {
            v16 = (struct s_144c72680_34 *)this->f0x8_64;
            if ((uint8_t)sub_140188120(v16, ((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
                v11 = v15;
                v12 = ((uint32_t)v6 & 1) << 3;
                v13 = ((char *)((void *)v2)) + 16;
            } else if (((((v16->f0x158_8 & 2) == 0) | v6) & 1) != 0) {
                v11 = v15;
                v12 = ((uint32_t)v6 & 1) << 3;
                v13 = ((char *)((void *)v2)) + 16;
            } else {
                v17 = (struct s_144c72680_35 *)this->f0x160_64;
                if (v17 == NULL) {
                    v11 = v15;
                    v12 = ((uint32_t)v6 & 1) << 3;
                    v13 = ((char *)((void *)v2)) + 16;
                } else if (!(0.0f >= v2->f0x3c_f32)) {
                    v11 = v15;
                    v12 = ((uint32_t)v6 & 1) << 3;
                    v13 = ((char *)((void *)v2)) + 16;
                } else if (v2->f0x1c_32 != 0) {
                    v11 = v15;
                    v12 = ((uint32_t)v6 & 1) << 3;
                    v13 = ((char *)((void *)v2)) + 16;
                } else if ((int32_t)(v17->f0xd0_32 << 7) < 33554432) {
                    v11 = v15;
                    v12 = ((uint32_t)v6 & 1) << 3;
                    v13 = ((char *)((void *)v2)) + 16;
                } else {
                    v18 = (void *)v17->f0x4c0_64;
                    if (v18 == NULL) {
                        v19 = 0.0f;
                        v20 = 0.0f;
                        v11 = v2->f0x10_32;
                        v2->f0x3c_f32 = v19 - v20;
                        v12 = 0;
                        v13 = ((char *)((void *)v2)) + 16;
                    } else {
                        v21 = VCALL(v18, 4)(v18);
                        v22 = (void *)v17->f0x4c0_64;
                        if (v22 == NULL) {
                            v23 = as_f32((uint32_t)v21);
                            v24 = 0.0f;
                            v11 = v2->f0x10_32;
                            v2->f0x3c_f32 = v23 - v24;
                            v12 = 0;
                            v13 = ((char *)((void *)v2)) + 16;
                        } else {
                            v25 = sub_1452cb6a0(v17);
                            v26 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v22, 4))(v22)) * as_f32((uint32_t)v25);
                            v27 = as_f32((uint32_t)v21);
                            v2->f0x3c_f32 = v27 - v26;
                            v11 = v2->f0x10_32;
                            v12 = 0;
                            v13 = ((char *)((void *)v2)) + 16;
                        }
                    }
                }
            }
        }
    L_b23:
        v2->f0x10_32 = (v11 & 0xfffffff7) | v12;
        v2->f0x44_32 = (uint32_t)sub_14503fb60((uint8_t)this->f0x150_32, ((struct class_1466cb1e0 *)(this->f0x160_64)), a2, 0);
        v28 = (struct s_145100c20_0 *)this->f0x48_64;
        sub_145227d40(v28, &local_68);
        if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v28) == 0) {
            v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else if ((this->f0x88_8 & 4) != 0) {
            v29 = 0;
        } else {
            sub_145227d40(v28, &local_60);
            v30 = (struct s_144c72680_36 *)local_60;
            if (v30 == NULL) {
                v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else if ((v30->f0x68_32 >> 27) & 1) {
                v29 = 0;
            } else {
                v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            }
        }
        v31 = sub_140241990(a2, v29, ((struct s_140241990_2 *)(local_68)));
        v32 = v2->f0x48_32;
        if ((v32 != -1 ? v32 : 3) != (uint32_t)v31) {
            sub_142dbe190(v2, (uint32_t)v31);
        }
        if ((this->f0x1d4_8 & 0x10) != 0) {
            if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
                return;
            }
        }
        if ((v2->f0x14_8 & 8) == 0 || (*(uint8_t *)v13 & 4) != 0) {
            return;
        }
        v33 = (struct s_144c72680_35 *)this->f0x160_64;
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = (void *)v33->f0x4c0_64;
            if (v35 == NULL) {
                v34 = 0;
            } else {
                v36 = sub_1452cb6a0(v33);
                v37 = VCALL(v35, 4)(v35);
                v34 = insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v36)), 0, 32);
            }
        }
        this->sub_1412862c0(v34, __noarg, __noarg);
        this->sub_140659ab0(); return;
    }
    this->f0x1d0_16 = 0;
    return;
}

void sub_144c729a0(struct s_144c729a0_0 *a1)
{
    a1->f0x1a_8 = 1;
    a1->f0x1c_32 = 0xbf800000;
    return;
}

uint64_t sub_144c729b0(struct class_146703e10 *a1)
{
    uint64_t v1;

    v1 = sub_1404c9140(a1);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144c729e0(a1);
}

uint64_t sub_144c729e0(struct class_146703e10 *a1)
{
    uint64_t r9;
    uint64_t v1, v3, v7, v9, v11, v12;
    uint128_t v2;
    struct s_144c729e0_33 *v4;
    void *v5, *v8, *v10;
    uint32_t v6;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[56];

    if (*(uint64_u *)(a1->f0x8_64 + 392) == 0) {
        v1 = 0;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_88);
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(((struct s_14023cbc0_0 *)(local_88)), __noarg, ((void *)(r9)));
        local_b0 = (uint64_t)local_60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_80[24] = (void *)sub_14014ba90;
        v2 = *(uint128_u *)local_80;
        v3 = *(uint64_u *)&local_80[24];
        *(uint64_u *)&local_a8[24] = v3;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_80[16];
        *(uint128_u *)local_a8 = v2;
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(a1->f0x8_64 + 392)));
        v5 = (void *)v4->f0x8_64;
        v6 = v4->f0x4_32;
        if (v6 == 0) {
            v7 = 0;
            v8 = v5;
        } else {
            v9 = (uint64_t)v6 << 3;
            v10 = ((char *)(v5)) + v9;
            for (;;) {
                v11 = *(uint64_u *)v5;
                if (v11 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_a8[24]))(local_a8, v11, local_b0)   == 0) break;
                }
                if (__builtin_expect(!!(v9 == 8), 1)) {
                    v5 = v10;
                    break;
                }
                v5 = ((char *)(v5)) + 8;
                v9 = v9 - 8;
            }
            v7 = v4->f0x4_32;
            v8 = v5;
            v5 = (void *)v4->f0x8_64;
        }
        v12 = ~((uint64_t)v8 - (uint64_t)v5);
        v1 = ((v12 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v12 >> 3) == 0) | ((uint64_t)v8 == (uint64_t)v5 + (v7 << 3)));
    }
    return v1;
}

void class_146703e10::sub_144c72b00(struct class_1462fe9e8 *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_144c72b00_32 *v2;
    struct s_14024c4a0_0 *v4;
    struct s_144c72b00_34 *v5;
    uint64_t v6;
    uint8_t local_258[16];
    uint8_t local_248[24];
    uint64_t local_230;

    v1 = this->f0x274_32;
    v2 = ((struct s_144c72b00_32 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v1 != 1 ? v1 + 1 : 0) * 24 + 584)));
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = *(uint32_u *)(v2->f0x8_64 + 8);
    v4 = (struct s_14024c4a0_0 *)sub_143c40ae0(v3);
    if (v4 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    local_230 = 64;
    v5 = (struct s_144c72b00_34 *)this->f0x160_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x4c0_64;
    }
    *(ptr_u *)local_248 = &local_230;
    *(uint32_u *)&local_248[8] = v3;
    *(uint64_u *)&local_248[16] = v6;
    sub_14024c4a0(v4, ((uint64_t)(sub_144c72cd0)), ((uint64_t)(local_248)), 0, 0, 0);
    if (this->f0x1f8_64 != 0) {
        sub_14065d430(((struct s_140005030_32 *)(*(uint64_u *)&g_14ab72fa8)), ((char *)((void *)this)) + 504);
    }
    sub_1431adba0(((void *)(*(uint64_u *)&g_14ab72fa8)), ((struct s_140057970_32 *)(local_258)), a3, v3, ((uint64_t)(&local_230)), ((uint64_t)(((char *)((void *)this)) + 660)));
    *(uint32_u *)a2 = *(uint32_u *)local_258;
    this->f0x1f8_64 = *(uint64_u *)&local_258[8];
    return;
}

void class_146703e10::sub_144c72c20(uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    struct s_144c72c20_32 *v2;
    int32_t v4, v8;
    void *v9;

    if (__builtin_expect(!!(this->f0x278_32 == 0), 1)) {
        return;
    }
    v1 = this->f0x274_32;
    v2 = ((struct s_144c72c20_32 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v1 == 1 ? 0 : v1 + 1) * 24 + 584)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x8_64 + 8);
    }
    v4 = this->f0x2ac_32;
    if (v4 != 2) {
        if (v4 > 1) {
            return;
        }
        v5 = v4;
    } else {
        v6 = this->f0x2a8_32;
        this->f0x2a8_32 = v6 != 1 ? v6 + 1 : 0;
        v5 = 1;
    }
    v7 = this->f0x2a4_32;
    v8 = v7 != 1 ? v7 + 1 : 0;
    v9 = ((char *)((void *)this)) + ((int64_t)v8 << 3);
    *(uint32_u *)(((char *)(v9)) + 660) = v3;
    *(uint32_u *)(((char *)(v9)) + 664) = a2;
    this->f0x2a4_32 = v8;
    this->f0x2ac_32 = v5 + 1;
    return;
}

int8_t sub_144c72cd0(uint64_t a1, uint32_t a2, struct s_144c72cd0_2 *a3)
{
    struct s_144c72cd0_32 *v1;
    uint32_t v2;
    void *v3;

    if (a3->f0x10_64 != a1) {
        v1 = (struct s_144c72cd0_32 *)a3->f0x0_64;
        v2 = v1->f0x4_32;
        v1->f0x4_32 = v2 + 1;
        v3 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
        *(uint32_u *)(((char *)(v3)) + 8) = a2;
        *(uint32_u *)(((char *)(v3)) + 12) = 0;
    }
    return 1;
}

void sub_144c72d00(struct s_144c72d00_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v4, v6;

    if (a2 < 17) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 5);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = ((char *)(v3)) + 24;
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_1462feb60;
                v8 = ((char *)(v5)) + v6;
                *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)(((char *)(v8)) - 16);
                *(uint8_t *)(((char *)(v7)) + 16) = *(uint8_t *)(((char *)(v8)) - 8);
                *(ptr_u *)v7 = (void *)&g_146334660;
                *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)v8;
            }
            v6 = v6 + 32;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v9 = (void *)a1->f0x8_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_146703e10::sub_144c72dd0(struct s_14023cbc0_0 *a2)
{
    struct s_144c72dd0_32 *v1;
    uint32_t v2, v7, v10, v20, v21, v23, v24, v26;
    struct s_145100c20_0 *v3;
    uint64_t v4, v6, v8, v11, v16, v17, v18, v19, v25;
    struct s_144c72dd0_33 *v5;
    struct s_144c72dd0_34 *v9;
    void *v12, *v14, *v27;
    int8_t v13;
    struct s_144c72dd0_35 *v15;
    struct s_144c72dd0_36 *v22;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[32];

    if ((this->f0x1d4_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_144c72dd0_32 *)sub_14503fa20(this);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x1d4_32;
    this->f0x1d4_32 = v2 | 0x20;
    v3 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145227d40(v3, &local_78);
    if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v3) == 0) {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else if ((this->f0x88_8 & 4) != 0) {
        v4 = 0;
    } else {
        sub_145227d40(v3, local_70);
        v5 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_70));
        if (v5 == NULL) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else if ((v5->f0x68_32 >> 27) & 1) {
            v4 = 0;
        } else {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
    }
    v6 = sub_140241990(a2, v4, ((struct s_140241990_2 *)(local_78)));
    v7 = v1->f0x9c_32;
    v8 = ((uint64_t)(sub_1455c2b30(v7)));
    if (v8 == 0) {
        if ((uint8_t)sub_1404487a0(v7) == 0) {
            v9 = (struct s_144c72dd0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20048, 0, 1, 5);
            if (v9 == NULL) {
                this->f0x1d4_8 = this->f0x1d4_8 | 0x80;
                v10 = 0x1ffff;
            } else {
                v11 = v9->f0x70_64;
                v12 = (void *)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
                if (v11 != 0) {
                    ((fn_t)v11)(v12);
                }
                if (v12 != NULL) {
                    *(ptr_u *)v12 = this;
                    *(uint32_u *)(((char *)(v12)) + 8) = v6;
                    *(ptr_u *)(((char *)(v12)) + 16) = v1;
                }
                v9->f0x60_64 = (uint64_t)sub_144c73170;
                v9->f0x68_64 = (uint64_t)sub_141b7b630;
                v9->f0x70_64 = (uint64_t)sub_140004380;
                v13 = v1->f0x30_8;
                v14 = (void *)(((uint64_t)v9 + 135) & 0xfffffffffffffff0);
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                v16 = (uint64_t)v1 - v15->f0x0_64;
                v17 = v15->f0x8_32;
                v18 = v16 % v17;
                v19 = v9->f0xb8_64;
                v20 = (uint32_t)(v16 / v17) & 0x1ffff;
                v21 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v20 << 2));
                if (v19 != 0) {
                    ((fn_t)v19)(v14, v18, v17);
                }
                if (v14 != NULL) {
                    *(ptr_u *)v14 = this;
                    *(uint32_u *)(((char *)(v14)) + 8) = v20 | (((uint32_t)v13 & 0x1f) << 17) | ((v21 << 5) & 0xffc00000);
                }
                v9->f0xa8_64 = (uint64_t)sub_144c73220;
                v9->f0xb0_64 = (uint64_t)sub_1408d04c0;
                v9->f0xb8_64 = (uint64_t)sub_140004380;
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                v23 = (uint32_t)(((uint64_t)v9 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v10 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            }
        } else {
            this->f0x1d4_32 = v2 | 0x60;
            v24 = atomic_add32(52, 1);
            *(uint8_t *)16 = *(uint8_t *)16 | 2;
            sub_142dbe1a0(0);
            v25 = sub_14503fdf0(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)));
            v26 = *(uint32_u *)56;
            *(uint32_u *)56 = v26 > (uint32_t)v25 ? v26 : (uint32_t)v25;
            sub_142dbe190(0, (uint32_t)v6);
            if ((this->f0x152_8 & 8) != 0) {
                v10 = 0x1ffff;
            } else {
                v27 = ((char *)((void *)this)) + 80;
                sub_14503fa60(((struct s_1403805c0_0 *)(v27)), 2);
                sub_145100600(((struct s_1403805c0_0 *)(v27)), local_70);
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_70)), this);
                this->f0x152_8 = this->f0x152_8 | 8;
                v10 = 0x1ffff;
            }
        }
        this->f0x2b0_32 = v10;
    } else {
        *(ptr_u *)local_70 = this;
        *(uint32_u *)&local_70[8] = v6;
        *(uint64_u *)&local_70[16] = v8;
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_144c730d0;
        *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_140242550(local_58);
    }
    return;
}

int32_t sub_144c730d0(struct s_144c730d0_0 *a1)
{
    struct s_144c730d0_32 *v1;
    struct s_144c730d0_33 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7;
    void *v8;
    uint64_t local_20;

    v1 = (struct s_144c730d0_32 *)a1->f0x0_64;
    v2 = (struct s_144c730d0_33 *)a1->f0x10_64;
    v1->f0x1d4_32 = v1->f0x1d4_32 | 0x40;
    v3 = atomic_add32((uint64_t)&v2->f0x34_32, 1);
    v2->f0x10_8 = v2->f0x10_8 | 2;
    sub_142dbe1a0(v2);
    v4 = sub_14503fdf0(((struct s_140188120_0 *)(v1->f0x8_64)), ((struct class_1463cda20 *)(v1->f0x48_64)));
    v5 = v2->f0x38_32;
    v6 = v5 > (uint32_t)v4 ? v5 : (uint32_t)v4;
    v2->f0x38_32 = v6;
    sub_142dbe190(v2, a1->f0x8_32);
    if ((v1->f0x152_8 & 8) != 0) {
        v7 = v6;
    } else {
        v8 = ((char *)((void *)v1)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v8)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v8)), &local_20);
        v7 = sub_14065de60(((struct s_14065de60_0 *)(local_20)), v1);
        v1->f0x152_8 = v1->f0x152_8 | 8;
    }
    v1->f0x2b0_32 = 0x1ffff;
    return v7;
}

uint64_t sub_144c73170(struct s_144c73170_0 *a1)
{
    struct s_144c73170_33 *v1;
    struct s_144c73170_34 *v2;
    int32_t v3, v5, v6;
    uint64_t v4;
    void *v7;
    uint64_t local_20;

    v1 = (struct s_144c73170_33 *)sub_1455c2b30(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144c73170_34 *)a1->f0x0_64;
        v2->f0x1d4_32 = v2->f0x1d4_32 | 0x40;
        v3 = atomic_add32((uint64_t)&v1->f0x34_32, 1);
        v1->f0x10_8 = v1->f0x10_8 | 2;
        sub_142dbe1a0(v1);
        v4 = sub_14503fdf0(((struct s_140188120_0 *)(v2->f0x8_64)), ((struct class_1463cda20 *)(v2->f0x48_64)));
        v5 = v1->f0x38_32;
        v6 = v5 > (uint32_t)v4 ? v5 : (uint32_t)v4;
        v1->f0x38_32 = v6;
        sub_142dbe190(v1, a1->f0x8_32);
        if ((v2->f0x152_8 & 8) != 0) {
            v1 = (struct s_144c73170_33 *)(uint64_t)v6;
        } else {
            v7 = ((char *)((void *)v2)) + 80;
            sub_14503fa60(((struct s_1403805c0_0 *)(v7)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v7)), &local_20);
            v1 = (struct s_144c73170_33 *)sub_14065de60(((struct s_14065de60_0 *)(local_20)), v2);
            v2->f0x152_8 = v2->f0x152_8 | 8;
        }
        v2->f0x2b0_32 = 0x1ffff;
    }
    return (uint64_t)v1;
}

struct s_144c73220_16 *sub_144c73220(void *a1)
{
    struct s_144c73220_16 *v1;

    v1 = ((struct s_144c73220_16 *)(*(ptr_u *)a1));
    v1->f0x1d4_32 = v1->f0x1d4_32 | 0x80;
    v1->f0x2b0_32 = 0x1ffff;
    return v1;
}

uint64_t sub_144c73240(struct s_144c73240_0 *a1)
{
    struct s_144c73240_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return   (uint64_t)rax;
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return   (uint64_t)rax;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_144c73240_32 *)sub_1455c2b30(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (__builtin_expect(!!(rax != NULL), 1)) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142dbe190)(((struct s_142dbe190_0 *)(rax)), a1->f0x4_32)));
            }
        }
    }
    return   (uint64_t)rax;
}

void class_146703e10::sub_144c732c0()
{
    struct s_144c732c0_32 *v1;
    uint16_t v2, v3;
    void *v4, *v6, *v7, *v9, *v13, *v16;
    uint32_t v5, v11, v14, v15;
    uint64_t v8, v10, v12;

    ((struct class_146705a30 *)(this))->sub_144c541c0();
    v1 = (struct s_144c732c0_32 *)this->f0x8_64;
    v2 = v1->f0x170_16;
    if (this->f0x200_32 >= v2) {
        v3 = v2;
    } else {
        if (v2 < 7) {
            v4 = ((char *)((void *)this)) + 528;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        }
        v5 = this->f0x204_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x208_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)this->f0x208_64;
        if (((v6 == NULL) | ((uint64_t)this + 528 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0x208_64 = (uint64_t)v4;
        this->f0x200_32 = v2;
        v1 = (struct s_144c732c0_32 *)this->f0x8_64;
        v3 = v1->f0x170_16;
    }
    if (v3 == 0) {
        return;
    }
    v7 = ((char *)((void *)this)) + 528;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v1->f0x168_64 + (v8 << 3));
        if (v9 == NULL) goto continue_b22;
        v10 = VCALL(v9, 1)(v9);
        v11 = this->f0x204_32;
        if (v11 != this->f0x200_32) {
            v12 = v11;
            v13 = (void *)this->f0x208_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            if (v14 < 7) {
                v15 = v11;
                v13 = v7;
            } else {
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = this->f0x204_32;
            }
            if (v15 != 0) {
                memcpy(v13, ((void *)(this->f0x208_64)), (uint64_t)v15 << 3);
            }
            v16 = (void *)this->f0x208_64;
            if (((v16 == NULL) | (v7 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            this->f0x208_64 = (uint64_t)v13;
            this->f0x200_32 = v14;
            v12 = this->f0x204_32;
        }
        this->f0x204_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
        v1 = (struct s_144c732c0_32 *)this->f0x8_64;
    continue_b22:
        v8 = v8 + 1;
    } while (v8 < v1->f0x170_16);
    return;
}
