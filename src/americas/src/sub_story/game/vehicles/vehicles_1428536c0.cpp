#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216210.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/system/system_1421453e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853610.h"
#include "americas/src/sub_story/game/audio/audio_142a20df0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145c098b0.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/animation/animation_145ec3130.h"

void sub_1428536c0(void)
{
    struct s_1428536c0_32 *v1;
    uint64_t v2;
    uint64_t local_588;
    uint8_t local_580[8];
    uint8_t local_578[16];
    uint128_t local_568;
    uint8_t local_558[16];
    uint8_t local_548[1312];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
            sub_140ecb270(((struct s_14053f670_0 *)(local_548)));
            local_588 = 32;
            local_568 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_568, local_558);
            v2 = sub_144ef66b0(((struct class_1463e5de0 *)(v1->f0x20_64)));
            *(uint32_u *)local_580 = 0;
            *(uint32_u *)&local_580[4] = v2;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_578)), 0);
            sub_14152d830(((struct s_140a5bdf0_0 *)(local_548)), 0, v1, ((struct s_140001830_35 *)(local_580)), 0x4cbebc20, ((uint64_t)(local_558)), 0, ((uint64_t)(&local_588)), 0, 0xffffffff00000000, 0, 0);
            sub_141ac9120(((struct s_140a5bdf0_0 *)(local_548)), 4, 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_548)));
        }
    }
    return;
}

void sub_1428537c0(void)
{
    ((struct class_1462f89a0 *)(*(uint64_u *)&g_1478b0b50))->sub_1428537d0(); return;
}

void class_1462f89a0::sub_1428537d0()
{
    void *v1, *v18, *v19, *v38;
    struct s_1428537d0_32 *v2;
    uint32_t v3, v8, v16, v26, v27, v28, v33, v35, v36;
    struct s_1428537d0_33 *v4;
    bool v5, v15, v31;
    struct s_145001f10_0 *v6;
    uint8_t v7;
    struct s_1428537d0_37 *v9;
    struct s_1428537d0_38 *v10;
    uint64_t v11, v12, v13, v14, v17, v21, v24, v25, v34;
    struct s_1428537d0_34 *v20;
    struct s_1428537d0_39 *v22;
    struct s_1428537d0_36 *v23;
    struct s_1428537d0_40 *v29;
    float v30;
    struct s_1428537d0_41 *v32;
    struct s_1428537d0_42 *v37;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(*(uint64_u *)&g_1478b0b50 + 8);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1428537d0_33 *)sub_144dd7510(v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = (struct s_145001f10_0 *)sub_144e63d10(v3);
        if (v6 == NULL) {
            v4 = (struct s_1428537d0_33 *)sub_144dc05e0(v3, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (v4 == NULL || v4->f0x30_8 != 2) goto L_142853a5f;
        } else {
            v4 = (struct s_1428537d0_33 *)sub_145001f10(v6, 0, 1);
            if (v4 == NULL) goto L_142853a5f;
        }
    }
    v7 = v4->f0xfa_8;
    if (v7 <= 11) {
        v8 = (uint32_t)v7 & 0x1f;
        if (lshr32(3741, v8) & 1) {
            if (this->f0x40_32 != 2) {
                this->sub_142854520(v4);
            } else {
                this->sub_142853de0(v4);
                this->sub_142854520(v4);
            }
        } else if (lshr32(34, v8) & 1) {
            if (this->f0x40_32 != 2) {
                this->sub_142854520(v4);
            } else {
                v9 = (struct s_1428537d0_37 *)this->sub_142853c60(v4);
                this->sub_142853de0(v4);
                if (v9->f0x1d_8 != 0) {
                    this->sub_142854520(v4);
                } else {
                    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_68, local_78);
                    if (!(*(float_u *)&local_78[8] > 5.0f)) {
                        this->sub_142854520(v4);
                    } else {
                        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x44_32) >= 5000) {
                            v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v11 = v10->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v11 == 0x1fffe) break;
                                v12 = (uint64_t)(uint32_t)v11 << 2;
                                v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                                v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                                v15 = v11 == v14;
                                if (v11 == v14) {
                                    v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                                    v17 = v10->f0x28_64 + v12;
                                    *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                                    v18 = (void *)v10->f0x0_64;
                                    if (v18 == NULL) break;
                                    v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                                    if (v10->f0x18_64 != 0) {
                                        sub_14004c030(v10, v19);
                                    }
                                    ((struct class_1466aa040 *)((struct class_1466aa040 *)v19))->ctor_2(v2->f0x9c_32, 4, 0x27f25c0e);
                                    *(ptr_u *)local_78 = v19;
                                    sub_1428540b0(v4, local_78);
                                    v9->f0x1d_8 = 1;
                                    this->sub_142854520(v4);
                                    goto L_142853859;
                                }
                                v11 = v15 ? v11 : v14;
                            }
                            __trap("bp");
                        }
                        this->sub_142854520(v4);
                    }
                }
            }
        }
    }
L_142853859:
    if (this->f0x40_32 == 2) {
        v20 = (struct s_1428537d0_34 *)sub_144dd1230(v4->f0x9c_32);
        if (v20 != NULL) {
            if ((v20->f0x10_8 & 1) != 0) {
                v21 = ((uint64_t)(((char *)(this->sub_142853c60(v4))) + 30));
                if (*(uint8_t *)v21 == 0) {
                    v22 = (struct s_1428537d0_39 *)sub_1416934b0(v4->f0x9c_32);
                    if (v22 != NULL) {
                        local_58 = 0;
                        *(uint128_t *)local_78 = 0;
                        sub_145c098b0(((struct s_1402cbb80_0 *)(v22)), v4, 1000.0f, 0, ((uint64_t)(local_78)), ((uint64_t)(&local_58)));
                        v22->f0x380_32 = 0x3ca3d70a;
                        *(uint8_t *)v21 = 1;
                    } else {
                        *(uint8_t *)v21 = 1;
                    }
                } else if (!v5) {
                    v23 = (struct s_1428537d0_36 *)sub_1416934b0(v4->f0x9c_32);
                    if (v23 != NULL) {
                        if (v23->f0x444_f32 > 0.5f) {
                            sub_142854580(v2->f0x9c_32);
                        }
                    }
                }
            }
        }
    }
L_142853a5f:
    v24 = sub_142a20df0(0xe04e86d5);
    if (this->f0x40_32 != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v25 = sub_140dcf180(v2->f0x9c_32);
    if (this->f0x28_8 == 0) {
        if ((uint8_t)v24 == 0 && (int32_t)(*(uint32_u *)&g_14a943768 - this->f0x44_32) >= 60000) {
            this->f0x28_8 = 1;
        }
    } else if ((uint8_t)v24 == 0) {
        v26 = *(uint32_u *)&g_14a943768;
        if ((uint8_t)v25 != 0) {
            this->f0x4c_32 = v26 + (v26 == 0);
            goto L_142853ac6;
        }
        if ((int32_t)(v26 - this->f0x4c_32) < 5000) goto L_b53;
        sub_1428536c0();
        v27 = *(uint32_u *)&g_14a943768;
        this->f0x4c_32 = v27 + (v27 == 0);
        if (this->f0x40_32 == 2) goto L_b53;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((uint8_t)v25 != 0) {
    L_142853ac6:
        v28 = v2->f0x9c_32;
        v29 = (struct s_1428537d0_40 *)sub_144dd1230(v28);
        if (v29 != NULL) {
            v30 = v29->f0x44_f32;
            v31 = f32_unordered(v30, 1.0f);
            if (!f32_lessgreater(v30, 1.0f) && !v31) {
                v32 = (struct s_1428537d0_41 *)sub_144fdf400(v28);
                if (v32 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v32->f0x5f14_32 = (uint32_t)sub_140a78f00(v2);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
        }
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x54_32) >= 1000) {
            sub_142b836f0(v2, 0, 10.0f, 0, 0, 1);
            v33 = *(uint32_u *)&g_14a943768;
            this->f0x54_32 = v33 + (v33 == 0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
L_b53:
    v34 = sub_140213500(v2);
    v35 = *(uint32_u *)&g_14a943768;
    if ((uint8_t)v34 == 0) {
        v36 = v35;
        this->f0x50_32 = v36 + (v36 == 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((int32_t)(v35 - this->f0x50_32) < 5000) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v37 = (struct s_1428537d0_42 *)sub_144da10f0(v2->f0x9c_32);
    if (v37 == NULL) {
        v36 = v35;
    } else {
        v38 = (void *)sub_144eb7510(((struct class_146628a10 *)(v37->f0x660_64)), 68);
        if (v38 == NULL) {
            v36 = v35;
        } else {
            VCALL(v38, 159)(v38);
            v36 = *(uint32_u *)&g_14a943768;
        }
    }
    this->f0x50_32 = v36 + (v36 == 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *class_1462f89a0::sub_142853c60(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v7, v8, v9, v12, v13, v19, v22;
    struct s_142853c60_32 *v2;
    void *v3, *v14, *v17, *v18, *v21;
    uint64_t v4, v6, v10, v11, v15, v16, v20;
    uint8_t local_38[31];

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (void *)this->f0x38_64;
        v4 = (uint64_t)v1 << 5;
        do {
            v5 = *(uint32_u *)v3;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v2->f0x30_32) != 0) {
                    v6 = 0;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    sub_1428545c0(((struct s_1428545c0_0 *)(local_38)), a2);
    v9 = this->f0x34_32;
    if (v9 != this->f0x30_32) {
        v10 = v9;
        v11 = this->f0x38_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = sub_144d9c140(8, (uint64_t)v12 << 5);
        v13 = this->f0x34_32;
        v14 = (void *)this->f0x38_64;
        if (v13 != 0) {
            v15 = (uint64_t)v13 << 5;
            v16 = 0;
            do {
                v17 = (void *)(v11 + v16);
                if (v17 != NULL) {
                    v18 = ((char *)(v14)) + v16;
                    *(uint32_u *)v17 = *(uint32_u *)v18;
                    *(uint32_u *)(((char *)(v17)) + 4) = *(uint32_u *)(((char *)(v18)) + 4);
                    *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)(((char *)(v18)) + 16);
                    v19 = *(uint32_u *)(((char *)(v18)) + 27);
                    *(uint32_u *)(((char *)(v17)) + 24) = *(uint32_u *)(((char *)(v18)) + 24);
                    *(uint32_u *)(((char *)(v17)) + 27) = v19;
                }
                v16 = v16 + 32;
            } while (v15 != v16);
            v14 = (void *)this->f0x38_64;
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        this->f0x38_64 = v11;
        this->f0x30_32 = v12;
        v10 = this->f0x34_32;
    }
    this->f0x34_32 = v10 + 1;
    if (v11 == 0) {
        v20 = 0;
    } else {
        v21 = (void *)(v11 + ((uint64_t)(uint32_t)v10 << 5));
        *(uint32_u *)v21 = *(uint32_u *)local_38;
        *(uint32_u *)(((char *)(v21)) + 4) = *(uint32_u *)&local_38[4];
        *(uint32_u *)(((char *)(v21)) + 16) = *(uint32_u *)&local_38[16];
        v22 = *(uint32_u *)&local_38[24];
        *(uint32_u *)(((char *)(v21)) + 27) = *(uint32_u *)&local_38[27];
        *(uint32_u *)(((char *)(v21)) + 24) = v22;
        v10 = this->f0x34_32 - 1;
        v20 = this->f0x38_64;
    }
    return (void *)(((uint64_t)(uint32_t)v10 << 5) + v20);
}

void class_1462f89a0::sub_142853de0(struct s_1400016d0_33 *a2)
{
    struct s_142853de0_33 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v7, v8, v9;
    void *v6;
    uint8_t local_1a88[12];
    uint8_t local_1a78[16];
    uint8_t local_1a68[512];
    uint8_t local_1868[5632];
    uint8_t local_268[548];

    __chkstk();
    v1 = (struct s_142853de0_33 *)sub_145049640(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142853de0_33 *)sub_145049640(a2->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint32_u *)(((char *)(this->sub_142853c60(a2))) + 16);
    if (sub_14053f6a0(v1->f0x13c_32, ((struct s_14053f6a0_1 *)(v1->f0x140_64)), v2) != 0) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_145ec3130(((struct s_14053f630_0 *)(local_268)), 200.0f);
    sub_14053f610(((struct s_14053f610_0 *)(local_268)), 8);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_268)), 0);
    *(ptr_u *)&local_1a78[8] = local_1a68;
    *(uint64_u *)local_1a78 = 64;
    sub_1400f0100(v1, 0xc647b0e0, ((struct s_140003fc0_0 *)(local_1a78)));
    v5 = *(uint32_u *)&local_1a78[4];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_1a78[8];
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_14053f650(((struct s_14053f610_0 *)(local_268)), ((void *)(*(uint64_u *)*(uint64_u *)(((char *)(v6)) + v8))));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_268)), 0);
    *(uint32_u *)&local_1a88[8] = 0xffffffff;
    sub_140dd76f0(v1, ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_1a88)), 0);
    *(uint32_u *)&local_1a78[4] = 0;
    v9 = *(uint64_u *)&local_1a78[8];
    if ((uint64_t)local_1a68 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

void sub_1428540b0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v18, v20, v22, v27, v29, v31, v36, v38, v40, v45, v47, v49;
    struct s_141154e20_0 *v2;
    struct s_1428540b0_32 *v3;
    uint8_t v4;
    struct s_1428540b0_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v19, v21, v24, v25, v26, v28, v30, v33, v34, v35, v37,
        v39, v42, v43, v44, v46, v48;
    bool v14, v23, v32, v41, v50;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v8 & 0x1ffff;
                v12 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                    v14 = v9 == v13;
                    v9 = v14 ? v9 : v13;
                    if (v14) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v16 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                v18 = v5->f0x20_64;
                v19 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v20 = v17 & 0x1ffff;
                v21 = v17 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
                    v22 = atomic_cas64((uint64_t)&v5->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v20);
                    v23 = v18 == v22;
                    v18 = v23 ? v18 : v22;
                    if (v23) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v25 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                v27 = v5->f0x20_64;
                v28 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v29 = v26 & 0x1ffff;
                v30 = v26 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
                    v31 = atomic_cas64((uint64_t)&v5->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
                    v32 = v27 == v31;
                    v27 = v32 ? v27 : v31;
                    if (v32) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v33 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v34 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                v36 = v5->f0x20_64;
                v37 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v38 = v35 & 0x1ffff;
                v39 = v35 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                    v40 = atomic_cas64((uint64_t)&v5->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v38);
                    v41 = v36 == v40;
                    v36 = v41 ? v36 : v40;
                    if (v41) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    sub_140216210(((struct class_1466c1a00 *)(v3)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v42 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v43 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    v44 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
    v45 = v5->f0x20_64;
    v46 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v47 = v44 & 0x1ffff;
    v48 = v44 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v47 << 2)) = ((uint32_t)v45 & 0x1ffff) | v48;
        v49 = atomic_cas64((uint64_t)&v5->f0x20_64, v45, ((v45 & 0xffffffff00000000) + 0x100000000) | v47);
        v50 = v45 == v49;
        if (v45 != v49) {
            v45 = v50 ? v45 : v49;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}

void class_1462f89a0::sub_142854520(struct s_1400016d0_33 *a2)
{
    struct s_142854520_32 *v1;
    struct s_142854520_33 *v2;
    struct s_142854520_34 *v3;
    float v4;

    v1 = (struct s_142854520_32 *)this->sub_142853c60(a2);
    if (v1->f0x1c_8 == 0) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (struct s_142854520_34 *)sub_1450572a0(*(uint32_u *)(v2->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v2->f0x8_32 + 156));
        if (v3 != NULL) {
            v4 = v3->f0x94_f32;
            v1->f0x18_f32 = v4;
            v3->f0x94_f32 = v4 * 10.0f;
            v1->f0x1c_8 = 1;
        }
    }
    return;
}

void sub_142854580(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 156);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 132)(v1, 1); return;
}

struct s_1428545c0_0 *sub_1428545c0(struct s_1428545c0_0 *a1, struct s_1428545c0_1 *a2)
{
    struct s_1428545c0_32 *v1;
    uint32_t v2, v4;
    struct s_1428545c0_33 *v3;

    a1->f0x0_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x4_32 = a2->f0xfa_8;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x1c_16 = 0;
    a1->f0x1e_8 = 0;
    v3 = (struct s_1428545c0_33 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(a2->f0x9c_32, __noarg);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x94_32;
    }
    a1->f0x18_32 = v4;
    return a1;
}
