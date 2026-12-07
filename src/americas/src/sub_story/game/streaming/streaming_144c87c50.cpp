#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c87c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/network/network_141966870.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd35e0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/streaming/streaming_144c87ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/animation/animation_145b91d30.h"

int32_t class_146700540::vf15()
{
    struct s_144c87c50_32 *v1;
    uint8_t v2, v4, v5, v8, v16;
    struct s_144f3ef00_1 *v3;
    uint32_t v6, v7, v10, v14;
    struct s_144c87c50_33 *v9;
    struct s_144c87c50_35 *v11;
    struct s_1430450e0_2 *v12;
    uint64_t v13, v15, v19;
    struct s_1430450e0_1 *v17;
    struct s_1430450e0_2 *v18;
    uint8_t local_b8[56];
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;

    v1 = (struct s_144c87c50_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v1 == NULL) {
        v2 = 1;
        if (*(uint32_u *)(this->f0x8_64 + 84) != 0) {
            v3 = (struct s_144f3ef00_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
            if (v3 != NULL) {
                v1 = (struct s_144c87c50_32 *)sub_1404cdb40(v3, *(uint32_u *)(this->f0x8_64 + 84));
                if (v1 != NULL) {
                    v4 = v1->f0x30_8;
                    if (((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1) {
                        v5 = v4;
                        v6 = v4;
                        goto L_b2;
                    }
                }
            }
        }
        v7 = 0x1ffff;
        v1 = NULL;
        goto L_b8;
    }
    v8 = v1->f0x30_8;
    v5 = v8;
    v6 = v8;
L_b2:
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v7 = ((v6 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v2 = 0;
L_b8:
    this->f0xc8_32 = v7;
    if (*(uint32_u *)(this->f0x8_64 + 60) - 1 > 1) {
        return 0;
    }
    v11 = (struct s_144c87c50_35 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v11 == NULL) {
        this->f0x8b_8 = this->f0x8b_8 | 1;
        return 1;
    }
    if (v11->f0x30_8 != 3) {
        this->f0x8b_8 = this->f0x8b_8 | 1;
        return 1;
    }
    if (v2 == 0) {
        v12 = (struct s_1430450e0_2 *)this->sub_144c88a40();
        if (v12 != NULL) {
            local_78 = 0;
            local_80 = 0;
            if ((uint8_t)sub_1430450e0(v11, v1, v12, &local_78, ((uint64_t)(&local_80)), 0xffffffff, 0) != 0) {
                v13 = ((uint64_t)(this->sub_144c88c00(v1)));
                if (v13 != 0) {
                    if ((uint8_t)sub_141966870(((struct s_141966870_0 *)(v11)), ((struct s_1401807d0_0 *)(v13 + 8)), local_78, local_80) == 0) {
                        return 2;
                    }
                }
            }
        }
    } else {
        v14 = (uint32_t)sub_14522cfb0(v11, &local_78, 6);
        if (v14 == 0) {
            this->f0x8b_8 = this->f0x8b_8 | 1;
            return 1;
        }
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((struct class_1462e6510 *)(*(ptr_u *)(local_b8 + (v15 << 3) + 64)));
            if (v17 == NULL) goto continue_b19;
            v18 = (struct s_1430450e0_2 *)sub_14546d520(((struct s_1400016d0_33 *)(v17)));
            if (v18 == NULL) goto continue_b19;
            local_80 = 0;
            local_7c = 0;
            if ((uint8_t)sub_1430450e0(v11, v17, v18, &local_80, ((uint64_t)(&local_7c)), 0xffffffff, 0) == 0) goto continue_b19;
            v19 = ((uint64_t)(this->sub_144c88c00(v17)));
            if (v19 != 0) {
                v16 = v16 | ((uint8_t)sub_141966870(((struct s_141966870_0 *)(v11)), ((struct s_1401807d0_0 *)(v19 + 8)), local_80, local_7c) ^ 1);
            }
        continue_b19:
            v15 = v15 + 1;
        } while (v14 != v15);
        if ((v16 & 1) != 0) {
            return 2;
        }
    }
    this->f0x8b_8 = this->f0x8b_8 | 1;
    return 1;
}

uint64_t class_146700540::vf40()
{
    void *v1, *v20;
    struct s_144c87eb0_32 *v2, *v3, *v23;
    uint8_t v4, v6, v7, v10, v16, v27, v42;
    uint32_t v5, v8, v9, v12, v14, v15, v26, v29, v33, v39, v40;
    struct s_144c87eb0_33 *v11;
    struct s_144c87eb0_34 *v13, *v30, *v37;
    uint64_t v17, v19, v25, v34, v43, v44, v47;
    struct s_140066b50_0 *v18;
    struct s_144c87eb0_35 *v21;
    float v22, v24, v32, v38;
    struct s_144c87eb0_36 *v28;
    struct s_144c87eb0_39 *v31;
    struct s_144c87eb0_37 *v35;
    struct s_144c87eb0_38 *v36;
    struct s_142965890_0 *v41;
    struct s_144c87eb0_40 *v45;
    struct s_142965890_1 *v46;
    uint8_t local_d8[79];
    uint8_t local_89;
    uint8_t local_88[40];

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c87eb0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144c87eb0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v3 == NULL) {
        v4 = 1;
        v5 = *(uint32_u *)(this->f0x8_64 + 84);
        if (v5 != 0) {
            v3 = (struct s_144c87eb0_32 *)sub_1404cdb40(v2, v5);
            if (v3 != NULL) {
                v6 = v3->f0x30_8;
                if (((uint32_t)28 >> ((uint32_t)v6 & 0x1f)) & 1) {
                    v7 = v6;
                    v8 = v6;
                    goto L_b3;
                }
            }
        }
        v9 = 0x1ffff;
        v3 = NULL;
        goto L_b8;
    }
    v10 = v3->f0x30_8;
    v7 = v10;
    v8 = v10;
L_b3:
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v9 = ((v8 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    v4 = 0;
L_b8:
    this->f0xc8_32 = v9;
    v13 = (struct s_144c87eb0_34 *)this->f0x8_64;
    v14 = v13->f0x38_32;
    if (v14 - 1 <= 1) {
        if (v2->f0x30_8 != 3) {
            v15 = v14;
        } else {
            v16 = v14 == 2;
            local_89 = v16;
            if ((v16 & (v3 != NULL)) == 0) {
                v17 = sub_144e6ea40(v2->f0x9c_32);
                if (v17 != 0) {
                    v18 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v17)));
                    v19 = sub_140066b50(v18, 0x754db8a1);
                    this->f0x158_8 = (this->f0x158_8 & 0xf7) | ((uint8_t)v19 << 3);
                    sub_140264ac0(v18, 0x754db8a1, &local_89, 1);
                    this->f0x158_8 = this->f0x158_8 | 4;
                    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
                        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_88);
                        v20 = *(ptr_u *)local_88;
                        if (v20 != NULL) {
                            v21 = (struct s_144c87eb0_35 *)VCALL(v20, 76)(v20, 1);
                            if (v21 != NULL) {
                                v21->f0xad0_32 = 0x754db8a1;
                            }
                        }
                    }
                }
            }
            v13 = (struct s_144c87eb0_34 *)this->f0x8_64;
            v15 = v13->f0x38_32;
        }
        if (v15 == 2) {
            v22 = v13->f0x58_f32;
            if (v22 > 0.0f || (v13->f0x60_8 & 1) != 0) {
                if (v4 == 0) {
                    v23 = v3;
                } else {
                    v23 = v2;
                }
                sub_1430446d0(v23, v22);
            }
        } else if (v15 == 1) {
            v24 = v13->f0x58_f32;
            if (!(v24 > 0.0f)) {
                if ((v13->f0x60_8 & 1) == 0) {
                    if (v4 == 0) goto L_b30;
                    goto L_b36;
                }
            }
            if (v4 != 0) {
                sub_141ff0bb0(v2, v24, 0);
                goto L_b36;
            }
            sub_141ff0bb0(v3, v24, 0);
        L_b30:
            v25 = ((uint64_t)(this->sub_144c88a40()));
            if (v25 != 0) {
                v26 = *(uint32_u *)(this->f0x8_64 + 84);
                *(uint8_t *)local_88 = 0;
                v27 = v3->f0x30_8;
                v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
                v29 = (uint32_t)(((uint64_t)v3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_88[4] = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_88[8] = 0x1ffff;
                *(uint64_u *)&local_88[16] = v25;
                *(uint32_u *)&local_88[24] = v26;
                *(uint64_u *)&local_88[28] = 0;
                *(uint32_u *)&local_88[36] = 0xffffffff;
                sub_1440b73e0(((struct s_140e432b0_32 *)(local_88)), 0xffffffff);
                sub_141bd35e0(v2, ((struct s_140a36cc0_32 *)(local_88)));
                this->f0x158_8 = this->f0x158_8 | 0x10;
            }
            if (sub_140d2e5c0(v2->f0x30_8, v2->f0x9c_32) == 0) {
                this->f0x158_8 = this->f0x158_8 | 2;
            }
        }
    }
L_b36:
    v30 = (struct s_144c87eb0_34 *)this->f0x8_64;
    if (v30->f0x38_32 != 2) {
        if ((v30->f0x60_8 & 4) != 0) {
            if (v4 == 0) {
                v31 = (struct s_144c87eb0_39 *)sub_1450da490(v3->f0x9c_32);
                if (v31 != NULL) {
                    v31->f0x59_8 = v31->f0x59_8 | 2;
                }
                v32 = v30->f0x58_f32;
                if (v32 > 0.0f || (v30->f0x60_8 & 1) != 0) {
                    sub_143044790(v3, v32);
                }
            } else {
                v33 = (uint32_t)sub_14522cfb0(v2, local_88, 6);
                if (v33 != 0) {
                    v34 = 0;
                    do {
                        v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_d8 + (v34 << 3) + 80)));
                        if (v35 == NULL) goto continue_b47;
                        v36 = (struct s_144c87eb0_38 *)sub_1450da490(v35->f0x9c_32);
                        if (v36 != NULL) {
                            v36->f0x59_8 = v36->f0x59_8 | 2;
                        }
                        v37 = (struct s_144c87eb0_34 *)this->f0x8_64;
                        v38 = v37->f0x58_f32;
                        if (v38 > 0.0f || (v37->f0x60_8 & 1) != 0) {
                            sub_143044790(v35, v38);
                        }
                    continue_b47:
                        v34 = v34 + 1;
                    } while (v33 != v34);
                }
            }
        }
    }
    v39 = *(uint32_u *)(this->f0x8_64 + 60);
    v40 = v39 - 1;
    if (v40 > 1) {
        return v40;
    }
    v41 = (struct s_142965890_0 *)sub_144eda820(v2->f0x9c_32);
    if (v41 == NULL) {
        return (uint64_t)v41;
    }
    v42 = 4 - (v39 == 1);
    if (v4 == 0) {
        v2 = (struct s_144c87eb0_32 *)this->sub_144c88c00(((struct class_1462e6510 *)(v3)));
        if (v2 != NULL) {
            v43 = sub_142965890(v41, ((struct class_1462e6510 *)(v3)), 1, v42, 1, *(uint32_u *)(((char *)((void *)v2)) + 8), *(uint32_u *)(((char *)((void *)v2)) + 12), 0);
            *(uint32_u *)(((char *)((void *)v2)) + 4) = v43;
            v2 = (struct s_144c87eb0_32 *)v43;
        }
    } else {
        v2 = (struct s_144c87eb0_32 *)sub_14522cfb0(v2, local_88, 6);
        if ((uint32_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v44 = 0;
        v45 = (struct s_144c87eb0_40 *)v2;
        do {
            v46 = ((struct class_1462e6510 *)(*(ptr_u *)(local_d8 + (v44 << 3) + 80)));
            if (v46 == NULL) goto continue_b62;
            v45 = (struct s_144c87eb0_40 *)this->sub_144c88c00(v46);
            if (v45 != NULL) {
                v47 = sub_142965890(v41, v46, 1, v42, 1, v45->f0x8_32, v45->f0xc_32, 0);
                v45->f0x4_32 = v47;
                v45 = (struct s_144c87eb0_40 *)v47;
            }
        continue_b62:
            v44 = v44 + 1;
        } while ((uint32_t)(uint64_t)v2 != v44);
        v2 = (struct s_144c87eb0_32 *)v45;
    }
    return (uint64_t)v2;
}

void class_146700540::vf41()
{
    float v1, v4;
    uint128_t v2, v3;
    struct s_144c88370_33 *v5;
    bool v6, v20;
    uint32_t v7, v11, v12, v15, v22;
    uint64_t v8, v13, v16, v23;
    struct s_144c88370_35 *v9;
    struct s_144c88370_34 *v10;
    struct s_144c88370_32 *v14, *v19, *v21;
    struct s_144c88370_36 *v17;
    struct s_144c88370_37 *v18;
    void *v24;
    struct s_144c88370_38 *v25;
    struct s_144c88370_39 *v26;
    uint8_t local_a8[32];
    uint8_t local_88;

    if ((this->f0x158_8 & 1) != 0) {
        return;
    }
    if (*(float_u *)(this->f0x8_64 + 92) > 0.0f) {
        v1 = this->f0x40_f32;
        v2 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
        if (0.0f > v1) {
            this->sub_144c88770(); return;
        }
        v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
        if (v1 > v4) {
            this->sub_144c88770(); return;
        }
        if (*(float_u *)(this->f0x8_64 + 92) >= v4 - v1) {
            this->sub_144c88770(); return;
        }
    }
    v5 = (struct s_144c88370_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    v6 = v5 == NULL;
    if (!v6) {
        sub_1414b6bb0(v5);
    }
    v7 = this->f0xc8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_144c88370_35 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    if (!v6) {
        if ((this->f0x158_8 & 4) != 0 && v5->f0x30_8 == 3) {
            local_88 = *(uint32_u *)(this->f0x8_64 + 56) == 2;
            v13 = sub_144e6ea40(v5->f0x9c_32);
            if (v13 != 0) {
                sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v13))))), 0x754db8a1, &local_88, 1);
            }
        }
    }
    if (v9 == NULL) {
        if (v6) {
            return;
        }
        v14 = (struct s_144c88370_32 *)this->f0x8_64;
        if (v14->f0x38_32 == 2 || (v14->f0x60_8 & 4) == 0) {
            return;
        }
        v15 = (uint32_t)sub_14522cfb0(v5, &local_88, 6);
        if (v15 == 0) {
            return;
        }
        v16 = 0;
        do {
            v17 = ((struct s_140001440_32 *)(*(ptr_u *)(local_a8 + (v16 << 3) + 32)));
            if (v17 == NULL) goto continue_b31;
            v18 = (struct s_144c88370_37 *)sub_1450da490(v17->f0x9c_32);
            if (v18 != NULL) {
                v18->f0x59_8 = v18->f0x59_8 | 2;
            }
        continue_b31:
            v16 = v16 + 1;
        } while (v15 != v16);
    } else {
        v19 = (struct s_144c88370_32 *)this->f0x8_64;
        v20 = v19->f0x38_32 != 2;
        if (v20) {
            if ((v19->f0x60_8 & 4) != 0) {
                v21 = (struct s_144c88370_32 *)sub_1450da490(v9->f0x9c_32);
                if (v21 != NULL) {
                    v21->f0x59_8 = v21->f0x59_8 | 2;
                }
            }
            if (!v6) {
                if ((this->f0x158_8 & 2) != 0) goto L_b38;
            }
            if (!v20) goto L_b47;
            return;
        }
        if (v6) goto L_b47;
        if ((this->f0x158_8 & 2) == 0) goto L_b47;
    L_b38:
        v22 = (uint32_t)sub_14522cfb0(v5, &local_88, 6);
        if (v22 == 0) {
            return;
        }
        v23 = 0;
        do {
            v24 = *(ptr_u *)(local_a8 + (v23 << 3) + 32);
            if (v24 == NULL || v24 == v9) goto continue_b44;
            v25 = (struct s_144c88370_38 *)sub_1450da490(v9->f0x9c_32);
            if (v25 != NULL) {
                v25->f0x58_8 = v25->f0x58_8 | 0x10;
            }
        continue_b44:
            v23 = v23 + 1;
        } while (v22 != v23);
    }
    return;
L_b47:
    v26 = (struct s_144c88370_39 *)sub_1450da490(v9->f0x9c_32);
    if (v26 == NULL) {
        return;
    }
    v26->f0x58_8 = v26->f0x58_8 | 0x10;
    return;
}

void class_146700540::vf42()
{
    this->sub_144c88770(); return;
}

uint64_t class_146700540::vf44()
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_144c88660_32 *v5;
    uint32_t v6, v10, v13;
    struct s_144f3ef00_1 *v7;
    uint8_t v8, v9, v11;
    struct s_144c88660_33 *v12;

    v1 = sub_14544ed30(2, 8);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    v4 = ((char *)((void *)this)) + 152;
    sub_140a21bd0(v4);
    v5 = (struct s_144c88660_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v4)));
    if (v5 == NULL) {
        if (*(uint32_u *)(this->f0x8_64 + 84) == 0) {
            v6 = 0x1ffff;
            goto L_b3;
        }
        v7 = (struct s_144f3ef00_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v7 == NULL) {
            v6 = 0x1ffff;
            goto L_b3;
        }
        v5 = (struct s_144c88660_32 *)sub_1404cdb40(v7, *(uint32_u *)(this->f0x8_64 + 84));
        if (v5 == NULL) {
            v6 = 0x1ffff;
            goto L_b3;
        }
        v8 = v5->f0x30_8;
        if (!(((uint32_t)28 >> ((uint32_t)v8 & 0x1f)) & 1)) {
            v6 = 0x1ffff;
            goto L_b3;
        }
        v9 = v8;
        v10 = v8;
    } else {
        v11 = v5->f0x30_8;
        v9 = v11;
        v10 = v11;
    }
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v13 = (uint32_t)(((uint64_t)v5 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v6 = ((v10 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
L_b3:
    this->f0xc8_32 = v6;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 6;
    return sub_140c92be0(((struct class_146707380 *)(this)), 0);
}

void class_146700540::sub_144c88770()
{
    void *v1, *v15;
    struct s_144c88770_32 *v2, *v5, *v21;
    uint32_t v3, v7, v8, v18, v25, v28, v31;
    uint64_t v4, v13, v27, v30;
    struct s_144c88770_33 *v6;
    uint8_t v9, v10, v11;
    bool v12, v20;
    struct s_140264ac0_0 *v14;
    struct s_144c88770_35 *v16;
    struct s_144c88770_34 *v17, *v22;
    float v19, v23;
    struct s_142965ca0_0 *v24;
    struct s_144c88770_37 *v26;
    struct s_144c88770_36 *v29;
    uint8_t local_39;
    uint64_t local_38;

    if ((this->f0x158_8 & 1) != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c88770_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    v3 = this->f0xc8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_144c88770_32 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = this->f0x158_8;
    v10 = v9;
    if ((v9 & 0x10) != 0) {
        if (v2 != NULL) {
            sub_145b91d30(v2->f0x9c_32, v5);
            v10 = this->f0x158_8;
        }
        v11 = v10 & 0xef;
        this->f0x158_8 = v11;
        v10 = v11;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) - 1 <= 1) {
        v12 = v2 == NULL;
        if (!v12) {
            if ((v10 & 4) != 0) {
                if (v2->f0x30_8 == 3) {
                    v13 = sub_144e6ea40(v2->f0x9c_32);
                    if (v13 != 0) {
                        v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v13)));
                        local_39 = (v10 >> 3) & 1;
                        sub_140264ac0(v14, 0x754db8a1, &local_39, 1);
                    }
                    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
                        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_38);
                        v15 = (void *)local_38;
                        if (v15 != NULL) {
                            v16 = (struct s_144c88770_35 *)VCALL(v15, 76)(v15, 1);
                            if (v16 != NULL) {
                                v16->f0xad0_32 = 0;
                            }
                        }
                    }
                }
            }
        }
        v17 = (struct s_144c88770_34 *)this->f0x8_64;
        v18 = v17->f0x38_32;
        if (v18 == 2) {
            if (((uint64_t)v5 | (uint64_t)v2) != 0) {
                sub_1410142c0(((struct s_1400016d0_33 *)(v5 != NULL ? (uint64_t)v5 : (uint64_t)v2)));
                v17 = (struct s_144c88770_34 *)this->f0x8_64;
            }
            v19 = v17->f0x5c_f32;
            if (v19 > 0.0f || (v17->f0x60_8 & 1) != 0) {
                if (v5 == NULL) {
                    v5 = v2;
                }
                sub_141ff0bb0(v5, v19, 0);
            }
        } else if (v18 == 1) {
            v20 = v5 == NULL;
            if (v20) {
                v21 = v2;
            } else {
                v21 = v5;
            }
            sub_1410142f0(v21);
            v22 = (struct s_144c88770_34 *)this->f0x8_64;
            v23 = v22->f0x5c_f32;
            if (v23 > 0.0f || (v22->f0x60_8 & 1) != 0) {
                if (v20) {
                    if (v12) {
                        this->f0xd8_64 = 6;
                        return;
                    }
                    sub_1430446d0(v2, v23);
                    goto L_b38;
                }
                sub_1430446d0(v5, v23);
            }
        }
    }
    if (v2 == NULL) {
        this->f0xd8_64 = 6;
        return;
    }
L_b38:
    v24 = (struct s_142965ca0_0 *)sub_144eda820(v2->f0x9c_32);
    v25 = this->f0xdc_32;
    if (v25 != 0) {
        if (v24 == NULL) {
            v26 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 232));
            v27 = 0;
            v28 = v25;
            for (;;) {
                if (v26->f0x0_32 != 0) {
                    sub_140c3c670(v26);
                    v28 = this->f0xdc_32;
                }
                v27 = v27 + 1;
                if (v27 >= v28) {
                    this->f0xd8_64 = 6;
                    return;
                }
                v26 = ((struct s_1401807d0_0 *)(((char *)((void *)v26)) + 20));
            }
        }
        v29 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 232));
        v30 = 0;
        do {
            if (v29->f0x0_32 != 0) {
                sub_140c3c670(v29);
            }
            v31 = *(uint32_u *)(((char *)((void *)v29)) - 4);
            if (v31 != 0) {
                sub_142965ca0(v24, v31);
            }
            v30 = v30 + 1;
            v29 = ((struct s_1401807d0_0 *)(((char *)((void *)v29)) + 20));
        } while (v30 < this->f0xdc_32);
    }
    this->f0xd8_64 = 6;
    return;
}

void *class_146700540::sub_144c88a40()
{
    void *v1, *v10, *v11, *v17;
    struct s_144c88a40_32 *v2;
    uint32_t v3, v5, v8, v9, v12, v15, v16, v18;
    struct s_144c88a40_33 *v4;
    uint64_t v6, v13;
    struct s_144c88a40_34 *v7;
    struct s_144c88a40_35 *v14;
    struct s_144c88a40_36 *v19;
    uint32_t local_14;

    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_144c88a40_32 *)this->f0x8_64;
    v3 = v2->f0x50_32;
    if (v3 != 0) {
        v4 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
        v1 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x8_64)), v4->f0x10_16, v3);
        this->f0xd0_64 = (uint64_t)v1;
        if (v1 != NULL) goto L_b4;
    }
    v5 = this->f0xc8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
                v1 = NULL;
                goto L_b14;
            }
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                v1 = NULL;
                goto L_b14;
            }
            v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            v1 = (void *)sub_14546d520(((struct s_1400016d0_33 *)(v11)));
            this->f0xd0_64 = (uint64_t)v1;
            if (v1 != NULL) {
                v2 = (struct s_144c88a40_32 *)this->f0x8_64;
                goto L_b4;
            }
        }
    }
    v1 = NULL;
    goto L_b14;
L_b4:
    if ((v2->f0x60_8 & 8) == 0) {
        return v1;
    }
L_b14:
    v12 = this->f0xc8_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return v1;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return v1;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) {
        return v1;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 != NULL) {
        sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), &local_14, ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)));
        v18 = local_14;
        if (v18 == 0) {
            v1 = (void *)this->f0xd0_64;
        } else {
            v19 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            v1 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v19->f0x8_64)), v19->f0x10_16, v18);
            this->f0xd0_64 = (uint64_t)v1;
        }
    }
    return v1;
}

void *class_146700540::sub_144c88c00(struct class_1462e6510 *a2)
{
    uint32_t v1, v4, v7, v8, v12;
    void *v2, *v9;
    uint64_t v3, v5;
    struct s_144c88c00_32 *v6;
    uint8_t v10;
    struct s_144c88c00_33 *v11;

    v1 = this->f0xdc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 224;
        v3 = v1;
        do {
            v4 = *(uint32_u *)v2;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_144c88c8b;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_144c88c8b;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                return v2;
            }
        continue_144c88c8b:
            v2 = ((char *)(v2)) + 20;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (v1 != this->f0xd8_32) {
        this->f0xdc_32 = v1 + 1;
        v9 = ((char *)((void *)this)) + (uint64_t)v1 * 20;
        v2 = ((char *)(v9)) + 224;
        *(uint32_u *)v2 = 0x1ffff;
        v10 = a2->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)v2 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)(((char *)(v9)) + 228) = 0;
        ((struct s_1451e87f0_0 * (*)(FD_ANYARGS))sub_1451e87f0)(((char *)(v9)) + 232, 0, (uint64_t)v1 * 5, __noarg);
        return v2;
    }
    return NULL;
}
