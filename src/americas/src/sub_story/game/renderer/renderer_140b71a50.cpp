#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/camera/camera_140603420.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/task/ai_141f66110.h"
#include "americas/src/sub_story/game/renderer/renderer_14201d340.h"
#include "americas/src/sub_story/game/network/network_14201d570.h"
#include "americas/src/sub_story/game/task/ai_14201dbe0.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/audio/audio_145513db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14597bcb0.h"

int8_t class_14652c520::vf8()
{
    struct class_14652c520 *self = this;
    uint32_t v1, v2;
    uint8_t v3;

    v1 = *(uint32_u *)&g_14a94378c;
    v2 = atomic_xchg32((uint64_t)&self->f0x7c_32, v1);
    if (v2 == v1) {
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))self->vt->vf17)(self)   != 0) {
        sub_14075ad50(((struct s_140071fe0_1 *)(self)), 1);
        v3 = 0;
    } else {
        if ((uint8_t)sub_140b71b00(((struct s_140001440_32 *)(self->f0x80_64)), self->f0x88_32) == 0) {
            if (*(uint32_u *)&g_14abbef44 <= self->f0x90_32) {
                return 0;
            }
            sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
        } else if (((uint8_t (*)(FD_ANYARGS))self->vt->vf1__purecall)(self)   == 0) {
            sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
        } else {
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf11__purecall)(self)   != 0) {
                if ((uint8_t)((struct class_14652c220 *)(self))->sub_14075a0f0() == 0) {
                    return 0;
                }
                if (__builtin_expect(!!((uint8_t)sub_140b71b70(self) != 0), 0)) {
                    sub_14075c6e0(((struct s_140071fe0_1 *)(self)));
                    return 1;
                }
                sub_14075ace0(((struct class_14652c420 *)(self)));
                return 0;
            }
            sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
        }
        v3 = 0;
    }
    return v3;
}

int8_t sub_140b71b00(struct s_140b71b00_0 *a1, uint32_t a2)
{
    struct s_140b71b00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140b71b00_32 *)sub_144eb0080(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x50_32 == a2;
        }
    }
    return 0;
}

int8_t class_14652c520::vf1()
{
    struct s_140b71b30_32 *v1;
    uint64_t v2;

    v1 = (struct s_140b71b30_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = sub_1406034a0(v1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            return this->f0x40_32 != 0;
        }
    }
    return 0;
}

int32_t sub_140b71b70(struct class_14652c520 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140b71d80(a1) != 0), 0)) {
        return sub_140b72710(a1);
    }
    return 0;
}

int32_t class_14652c520::vf11()
{
    uint64_t rax;
    uint64_t v1;
    struct s_140b71ba0_32 *v2;

    if (__builtin_expect(!!(this->f0x3c_8 != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140b71ba0_32 *)this->f0x80_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = sub_140b71be0(v2->f0x9c_32, this);
            this->f0x3c_8 = v1;
        }
    }
    return v1;
}

int32_t sub_140b71be0(uint32_t a1, struct class_14652c520 *a2)
{
    struct s_140b71be0_32 *v1;
    uint64_t v2, v6;
    struct s_140b71be0_33 *v3;
    struct s_140b71be0_34 *v4;
    int32_t v5;
    uint8_t v7, v9;
    bool v8, v10;
    uint8_t local_38[16];

    v1 = (struct s_140b71be0_32 *)sub_144f855e0(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_140b71be0_33 *)sub_144eb0080(a1);
    if (v3 != NULL) {
        v4 = (struct s_140b71be0_34 *)v3->f0x58_64;
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            if (v5 >= 1) {
                *(uint32_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0;
                sub_1453b7790(((struct s_14075cca0_32 *)(local_38)));
                v6 = 0;
                for (;;) {
                    if ((uint8_t)sub_140b71cc0(((struct s_140091250_1 *)(*(uint64_u *)(v4->f0x18_64 + (v6 << 3)))), a2) == 0) {
                        v2 = 0;
                        break;
                    }
                    v6 = v6 + 1;
                    if ((uint64_t)v5 == v6) {
                        v7 = atomic_cas8((uint64_t)&v1->f0x1e3_8, 0, 1);
                        v8 = v7 == 0;
                        v2 = (uint8_t)(v8 ? 0 : (uint64_t)v7) ^ 1;
                        break;
                    }
                }
                if (*(uint32_u *)local_38 == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                for (;;) {
                    sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
                    if (*(uint32_u *)local_38 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
        }
    }
    v9 = atomic_cas8((uint64_t)&v1->f0x1e3_8, 0, 1);
    v10 = v9 == 0;
    if (((uint8_t)(v10 ? 0 : (uint64_t)v9) & 1) == 0) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_140b71cc0(struct s_140b71cc0_0 *a1, struct class_14652c520 *a2)
{
    struct s_140b71cc0_32 *rax;
    struct s_140b71cc0_33 *v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint32_t v4, v6;

    if (a1 == NULL) {
        return 1;
    }
    if (a2 != NULL) {
        v1 = (struct s_140b71cc0_33 *)sub_14075a460(((struct s_1400b0140_32 *)(a1)));
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = sub_141221600(a2->f0x44_32, ((void *)(a2->f0x48_64)), v1);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    if ((uint8_t)sub_1453b7c50(((struct s_140090fb0_0 *)(a1))) != 0) {
        return 0;
    }
    v4 = a1->f0x48_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        rax = (struct s_140b71cc0_32 *)(uint64_t)v4;
        return 1;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0x48000) break;
        v5 = v5 + 1;
        if (v4 == v5) {
            rax = (struct s_140b71cc0_32 *)(uint64_t)v4;
            return 1;
        }
    }
    rax = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
    if ((~*(uint32_u *)(rax->f0x28_64 + ((uint64_t)(v6 & 0x7fff) << 2)) & rax->f0x30_32) != 0 || rax->f0x0_64 == 0) {
        return 1;
    }
    rax = (struct s_140b71cc0_32 *)sub_140005970(a1->f0x70_32);
    if ((uint8_t)(uint64_t)rax == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140b71d80(struct class_14652c520 *a1)
{
    struct s_140b71d80_32 *v1;
    uint64_t v2, v13, v14, v16, v21, v23, v24, v28, v33;
    bool v3;
    uint128_t v4, v5, v25, v26;
    void *v6, *v11, *v20, *v32;
    struct s_140b71d80_33 *v7;
    uint32_t v8, v10, v15, v17, v19, v27, v29, v31;
    struct s_140b71d80_34 *v9;
    struct s_140b71d80_35 *v12, *v22;
    struct s_140b71d80_37 *v18;
    struct s_140b71d80_36 *v30;
    struct class_14652c220 *v34;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[40];
    uint64_t local_168;
    uint8_t local_150[48];
    uint8_t local_d8[12];
    uint8_t local_c8[80];

    v1 = (struct s_140b71d80_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = 23;
    } else if ((v1->f0xb1_8 & 0x20) != 0) {
        v2 = 43;
    } else if (*(uint8_t *)sub_145038590(v1->f0x9c_32) == 1) {
        v2 = 69;
    } else {
        v3 = (uint8_t)sub_140759d80(((struct class_14652c420 *)(a1))) != 0;
        if (!v3) {
            ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v4);
            ((struct class_14652c220 *)(a1))->sub_140b72270((uint64_t)(&v5));
            local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            if ((uint8_t)sub_140b72310(&local_1a8, v5, v4, 1.0f) == 0) {
                sub_14075def0(((struct s_140071fe0_1 *)(a1)), 0);
                return 0;
            }
        }
        v6 = ((char *)((void *)a1)) + 16;
        local_1b8 = *(uint128_t *)v6;
        if (__builtin_expect(!!((uint8_t)sub_140b721d0(&local_1b8) == 0), 1)) {
            *(ptr_u *)local_190 = a1;
            *(uint8_t *)&local_190[8] = 0;
            *(uint64_u *)&local_190[16] = 0;
            *(uint16_u *)&local_190[24] = 0;
            *(uint64_u *)&local_190[32] = 0;
            ((struct class_14652c0d8 *)((struct class_14652c0d8 *)&local_168))->ctor_3();
            *(uint32_u *)&local_d8[8] = 77;
            sub_14075b210(((struct s_14075b210_0 *)(local_150)), ((struct class_14652c220 *)(a1)));
            a1->vt->vf22(a1, local_c8, local_190);
            local_1c8 = *(uint128_t *)v6;
            if ((uint8_t)sub_144f93fb0(&local_1c8, ((struct s_1400f8c10_1 *)(local_c8)), 0) == 0) {
                v7 = (struct s_140b71d80_33 *)sub_144eb0080(v1->f0x9c_32);
                v8 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
                if (v7 != NULL) {
                    v9 = (struct s_140b71d80_34 *)v7->f0x58_64;
                    if (v9 != NULL) {
                        v10 = v9->f0x14_32;
                        if (v10 != 0) {
                            v11 = (void *)v9->f0x18_64;
                            local_1e0 = (uint64_t)v11 + ((uint64_t)v10 << 3);
                            if (__builtin_expect(!!(v3), 0)) {
                                do {
                                    v12 = ((struct s_140b71d80_35 *)(*(ptr_u *)v11));
                                    if (v12 == NULL) goto continue_b47;
                                    if ((v12->f0x70_8 & 4) != 0) {
                                        v13 = 16;
                                        sub_14075def0(((struct s_140071fe0_1 *)(a1)), v13);
                                        goto L_b57;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)), v12, v12->f0x4c_16) == 0), 1)) {
                                        v14 = 17;
                                        sub_14075def0(((struct s_140071fe0_1 *)(a1)), v14);
                                        goto L_b64;
                                    }
                                    v15 = v12->f0x48_32;
                                    if (v15 == 0) goto continue_b47;
                                    v16 = 0;
                                    do {
                                        v17 = *(uint32_u *)(((char *)((void *)v12)) + (v16 << 2) + 40);
                                        if ((v17 & 0x3f8000) != 0x130000) goto continue_140b72148;
                                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                                        v19 = v17 & 0x7fff;
                                        if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) break;
                                        v20 = (void *)v18->f0x0_64;
                                        if (v20 == NULL || *(int32_u *)(((char *)(v20)) + v19 * v18->f0x8_32) < 0) break;
                                        if (sub_144eb3780(v1->f0x9c_32) != 0) break;
                                        v21 = 75;
                                        sub_14075def0(((struct s_140071fe0_1 *)(a1)), v21);
                                        goto L_b65;
                                    continue_140b72148:
                                        v16 = v16 + 1;
                                    } while (v15 != v16);
                                continue_b47:
                                    v11 = ((char *)(v11)) + 8;
                                } while ((uint64_t)v11 != local_1e0);
                                goto L_b9;
                            }
                            do {
                                v22 = ((struct s_140b71d80_35 *)(*(ptr_u *)v11));
                                if (v22 == NULL) goto continue_b25;
                                if ((v22->f0x70_8 & 4) != 0) {
                                    v23 = 16;
                                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), v23);
                                    goto L_b57;
                                }
                                if ((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)), v22, v22->f0x4c_16) == 0) {
                                    v24 = 17;
                                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), v24);
                                    goto L_b64;
                                }
                                ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v25);
                                ((struct class_14652c220 *)(a1))->sub_140b72270((uint64_t)(&v26));
                                sub_144f92060(((uint64_t)(v22)), ((struct s_1401a1ca0_37 *)(local_1d8)));
                                if ((uint8_t)sub_140b72310(local_1d8, v26, v25, 1.0f) == 0) {
                                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), 0);
                                    v8 = 0;
                                    goto L_b9;
                                }
                                v27 = v22->f0x48_32;
                                if (v27 == 0) goto continue_b25;
                                v28 = 0;
                                do {
                                    v29 = *(uint32_u *)(((char *)((void *)v22)) + (v28 << 2) + 40);
                                    if ((v29 & 0x3f8000) != 0x130000) goto continue_140b72049;
                                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                                    v31 = v29 & 0x7fff;
                                    if ((~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & v30->f0x30_32) != 0) break;
                                    v32 = (void *)v30->f0x0_64;
                                    if (v32 == NULL || *(int32_u *)(((char *)(v32)) + v31 * v30->f0x8_32) < 0) break;
                                    if (sub_144eb3780(v1->f0x9c_32) != 0) break;
                                    v33 = 75;
                                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), v33);
                                    goto L_b65;
                                continue_140b72049:
                                    v28 = v28 + 1;
                                } while (v27 != v28);
                            continue_b25:
                                v11 = ((char *)(v11)) + 8;
                            } while ((uint64_t)v11 != local_1e0);
                            goto L_b9;
                        L_b65:
                            v8 = 0;
                            goto L_b9;
                        L_b64:
                            v8 = 0;
                            goto L_b9;
                        L_b57:
                            v8 = 0;
                        }
                    }
                }
            } else {
                *(uint32_u *)&local_d8[8] = 3;
                sub_14075ac50(((struct class_14652c420 *)(a1)), 3);
                v8 = 0;
            }
        L_b9:
            local_168 = (uint64_t)&g_14652c0d8;
            sub_1452d5720(((struct s_14075e3e0_0 *)(&local_168)));
            sub_1452d56f0(((struct s_1404dfad0_0 *)(local_d8)));
            *(uint64_u *)&local_150[40] = 16;
            v34 = ((struct class_14652c220 *)(*(ptr_u *)&local_150[8]));
            if (v34 != NULL) {
                sub_1452e2b10(((struct s_1400016d0_33 *)(v34)), *(uint16_u *)local_150);
            }
            return v8;
        }
        v2 = 2;
    }
    sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
    return 0;
}

int8_t sub_140b721d0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_140b721f0(&local_18);
}

int8_t sub_140b721f0(void *a1)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4, v6;
    uint8_t v5;

    v1 = *(uint32_u *)&g_1491cad00;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint128_t *)a1;
        v3 = (void *)&g_1491ca120;
        v4 = 1;
        v5 = 1;
        for (;;) {
            if (*(uint32_u *)v3 == 2) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)(v3)) - 16))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v3)) - 32), v2)) & 7) == 0) {
                    return v5 & 1;
                }
            }
            v5 = v4 < (uint32_t)v1;
            v6 = v4 + 1;
            v3 = ((char *)(v3)) + 48;
            if (v4 == (uint32_t)v1) {
                return v5 & 1;
            }
            v4 = v6;
        }
    }
    return 0 & 1;
}

void class_14652c220::sub_140b72270(uint64_t x1)
{
    uint64_t v1;
    struct s_140b72270_32 *v2;

    v1 = this->vt->vf24(this);
    v2 = (struct s_140b72270_32 *)this->f0x60_64;
    sub_140b722b0(((void *)(v2->f0x18_64)), v2->f0x74_32);
    return;
}

void sub_140b722b0(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_140b722f0(((struct s_140b722f0_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 8)))); return;
    }
    (void)(sub_14031a8f0(a2) == 0);
    return;
}

void sub_140b722f0(struct s_140b722f0_0 *a1)
{
    return;
}

int32_t sub_140b72310(void *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_140b72420() != 0), 1)) {
        return v1;
    }
    if (as_f32((uint32_t)a2) > 0.0f) {
        local_68 = *(uint128_t *)a1;
        if (__builtin_expect(!!((uint8_t)sub_140b72440(&local_68, a2) != 0), 0)) {
            return 0;
        }
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b72520() != 0), 0)) {
        if (*(uint8_t *)&g_14a9e8acc != 1) {
            local_78 = *(uint128_t *)a1;
            v2 = sub_14208db30(((struct s_1402150f0_33 *)(&local_78)), a4);
        } else {
            local_98 = *(uint128_t *)a1;
            v2 = sub_140b72550(&local_98, a4, 500.0f, 0.0f);
        }
    } else {
        local_88 = *(uint128_t *)a1;
        v2 = sub_140b724d0(&local_88, a3, a4);
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140b72420(void)
{
    bool v1;

    v1 = (uint32_t)sub_144f86280() < 4;
    return v1;
}

int8_t sub_140b72440(void *a1, uint128_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_140b72460(&local_18, a2);
}

int8_t sub_140b72460(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;

    sub_145513db0(&local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = (uint128_t)as_u32(a2 * a2);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_140b724d0(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_140b724f0(&local_18, a2, a3);
}

int8_t sub_140b724f0(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_140b72550(&local_18, a3, a2, 0.0f);
}

int32_t sub_140b72520(void)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(*(uint8_t *)&g_1492def66 != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_144da3570(((struct class_14670d520 *)(local_18)));
        v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    }
    return v1;
}

int8_t sub_140b72550(void *a1, uint128_t a2, float a3, float a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6;
    float v7;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = v_fsub32x4(*(uint128_t *)(((char *)(sub_144e3bfa0(((void *)(v1))))) + 240), v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        if (v7 > a3 * a3) {
            v2 = 0;
            return (uint8_t)v2 & 0;
        }
        if (a4 * a4 > v7) {
            v2 = 0;
            return (uint8_t)v2 & 0;
        }
        local_58 = v_shuffle32x4(v3, a2, 0, 1, 2, 4);
        v2 = sub_1453e1030(&local_58);
        v1 = __clobbered_rcx;
    }
    return (uint8_t)v2 & 1;
}

struct s_140b72610_1 *class_14652c520__vf22(uint64_t a1, struct s_140b72610_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_140b72610_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a2->f0x4_64 = 0;
            *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
            *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
            if (v3->f0x8_8 == 0) {
                sub_1455db994();
            }
            goto L_b3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    a2->f0x4_64 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
L_b3:
    if (*(uint64_u *)v2 == 0) {
        a2->f0x2c_32 = 0;
    }
    a2->f0x44_32 = 0;
    a2->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
    a2->f0x0_32 = 0x120000;
    return a2;
}

int32_t sub_140b72710(struct class_14652c520 *a1)
{
    uint64_t v1, v7, v8, v11, v12, v13;
    uint32_t v2, v4, v5, v9;
    uint8_t v3;
    void *v6, *v10;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a0[56];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x80_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14075def0(((struct s_140071fe0_1 *)(a1)), 23);
        v2 = 0;
    } else {
        *(uint64_u *)local_a0 = v1;
        *(uint64_u *)&local_a0[12] = 0xffffffff3f800000;
        *(uint128_u *)&local_a0[24] = 0;
        *(uint32_u *)&local_a0[39] = 0;
        *(uint8_t *)&local_a0[43] = 1;
        v3 = *(uint8_t *)&g_1492def81;
        if (__builtin_expect(!!(a1->f0x8d_8 == 1), 0)) {
            if ((v3 & 1) == 0) {
                if ((int32_t)sub_140b728b0() > 50) goto L_140b72775;
            }
            *(uint8_t *)&local_a0[41] = 1;
            goto L_140b72783;
        }
        if ((v3 & 1) == 0) {
        L_140b72775:
            if ((int32_t)sub_140b728b0() >= 76) goto L_140b72783;
        }
        *(uint8_t *)&local_a0[42] = 1;
    L_140b72783:
        v4 = a1->f0x88_32;
        *(uint128_t *)local_b8 = 0;
        *(uint128_t *)local_c8 = 0;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a0[8] = v4;
        *(ptr_u *)&local_a0[32] = a1;
        *(uint8_t *)&local_a0[40] = 1;
        *(ptr_u *)&local_a0[48] = local_c8;
        sub_140b728c0(((struct s_140b728c0_0 *)(local_a0)), ((struct s_140003fc0_0 *)(local_b8)), ((uint64_t)(local_68)), local_48);
        v5 = *(uint32_u *)&local_b8[4];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_b8[8];
            v7 = 0;
            do {
                a1->vt->vf4(a1, *(uint32_u *)(((char *)(v6)) + (v7 << 3)));
                v7 = v7 + 1;
            } while (v5 != v7);
        }
        v8 = a1->vt->vf5(a1);
        v2 = v8;
        if ((uint8_t)v8 != 0) {
            sub_14075def0(((struct s_140071fe0_1 *)(a1)), 76);
        }
        v9 = *(uint32_u *)&local_c8[4];
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = *(ptr_u *)&local_c8[8];
            v11 = (uint64_t)v9 * 152;
            for (;;) {
                VCALL(v10, 0)(v10, 0);
                v10 = ((char *)(v10)) + 152;
                v12 = v11 - 152;
                if (v11 == 152) break;
                v11 = v12;
            }
        }
        v13 = *(uint64_u *)&local_b8[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return v2;
}

int32_t sub_140b728b0(void)
{
    return *(uint32_u *)&g_14927f9bc;
}

void sub_140b728c0(struct s_140b728c0_0 *a1, struct s_140b728c0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v4, v6, v9, v11, v16, v18, v23, v25, v27, v29, v31, v35, v49, v51, v53, v57, v58, v65,
        v66, v67, v68, v72, v74, v82, v85, v87, v91, v95, v101, v103, v105, v108, v111;
    struct s_140b728c0_32 *v2, *v113;
    struct s_140b728c0_33 *v3;
    int32_t v5, v7;
    void *v8, *v15, *v32, *v34, *v36, *v37, *v44, *v45, *v46, *v54, *v77, *v83, *v88, *v90, *v92, *v93,
        *v94, *v97, *v98, *v99, *v106, *v109, *v110;
    uint64_t v10, v12, v17, v21, v22, v24, v28, v33, v39, v40, v50, v61, v62, v64, v69, v70, v73, v76,
        v78, v80, v81, v84, v89, v96, v102, v107, v114;
    struct s_140b728c0_39 *v13;
    struct s_140b728c0_40 *v14;
    struct s_140b728c0_42 *v19;
    float v20, v63, v79;
    struct s_140b728c0_41 *v26;
    struct s_140b728c0_43 *v30;
    struct s_14201dbe0_0 *v38;
    struct s_140b728c0_34 *v41;
    struct s_140b728c0_35 *v42;
    uint16_t v43;
    uint8_t v47, v48, v60;
    struct s_140b728c0_36 *v52;
    struct s_140b728c0_37 *v55;
    struct s_140b728c0_38 *v56;
    uint128_t v59;
    struct s_140b728c0_44 *v71;
    struct s_140b728c0_47 *v75;
    struct s_140b728c0_48 *v86;
    struct s_140b728c0_45 *v100;
    struct s_140b728c0_46 *v104;
    struct s_14075def0_0 *v112;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint8_t local_1a0[24];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (a1->f0x10_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    if ((uint8_t)sub_14080e010(v1, 1) == 0) {
        return;
    }
    v2 = (struct s_140b728c0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144f1bda0(v2->f0x68_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144f1bdb0(v2->f0x48_32) != 0) {
        return;
    }
    v3 = (struct s_140b728c0_33 *)sub_1433e4b70(v2, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x10_32;
    a2->f0x4_32 = 0;
    v6 = v5 > 0 ? (uint32_t)v5 : v4;
    local_1ac = v6;
    if (a2->f0x0_32 >= v6) {
        v7 = v5;
    } else {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
        v9 = a2->f0x4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = a2->f0x8_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = local_1ac;
        v7 = a1->f0x10_32;
    }
    *(uint32_u *)local_1a0 = 76;
    *(uint64_u *)&local_1a0[8] = a3;
    local_1a8 = (uint64_t)v3;
    if (v7 >= (int32_t)v4) {
        if (__builtin_expect(!!((int32_t)v4 < 1), 1)) {
            v11 = a2->f0x4_32;
        } else {
            v12 = 0;
            do {
                v13 = ((struct s_140090fb0_0 *)(*(ptr_u *)(v3->f0x18_64 + (v12 << 3))));
                if (v13 == NULL) goto continue_b84;
                v14 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v15 = (void *)sub_144f1ba00(v14->f0xc_32, ((void *)(v14->f0x10_64)), v13->f0x4c_16);
                if (v15 == NULL) goto continue_b84;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, 0xa8d9022d)   == 0 || (v13->f0x53_8 & 8) != 0) goto continue_b84;
                if ((v13->f0x72_8 & 0x40) != 0) goto continue_b84;
                if (a1->f0x29_8 != 1) {
                    if (a1->f0x2a_8 == 1) {
                        if ((uint8_t)sub_140090fb0(v13) != 0) goto continue_b84;
                    }
                } else if ((uint8_t)sub_144f1b690(v13) == 0) goto continue_b84;
                v16 = v13->f0x48_32;
                if (v16 != 0) {
                    v17 = 0;
                    do {
                        v18 = *(uint32_u *)(((char *)((void *)v13)) + (v17 << 2) + 40);
                        if ((v18 & 0x3f8000) != 0x48000) goto continue_140b72ce2;
                        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                        if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x7fff) << 2)) & v19->f0x30_32) != 0 || v19->f0x0_64 == 0) break;
                        if ((uint8_t)sub_140005970(v13->f0x70_32) == 0) break;
                        goto continue_b84;
                    continue_140b72ce2:
                        v17 = v17 + 1;
                    } while (v16 != v17);
                }
                v20 = a1->f0xc_f32;
                if (1.0f > v20) {
                    v21 = *(uint64_u *)&g_146df5b88;
                    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    *(uint64_u *)&g_146df5b88 = v22;
                    if (__builtin_expect(!!((float)(int32_t)((uint32_t)v22 & 0x7fff) * 3.051851e-5f > v20 && (v13->f0x58_8 & 0x40) == 0), 1)) {
                        v23 = v13->f0x48_32;
                        if (v23 != 0) {
                            v24 = 0;
                            for (;;) {
                                v25 = *(uint32_u *)(((char *)((void *)v13)) + (v24 << 2) + 40);
                                if ((v25 & 0x3f8000) == 0x50000) break;
                                v24 = v24 + 1;
                                if (v23 == v24) goto L_b74;
                            }
                            v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6e0));
                            if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x7fff) << 2)) & v26->f0x30_32) == 0 && v26->f0x0_64 != 0) goto L_b76;
                        }
                    L_b74:
                        if (__builtin_expect(!!((uint8_t)sub_1453b7e10(v13) == 0), 1)) {
                            if ((uint8_t)sub_144f1b690(v13) == 0) goto continue_b84;
                        }
                    }
                }
            L_b76:
                if ((uint8_t)sub_1406dfbd0(v13, v13->f0x4c_16) != 0) goto continue_b84;
                v27 = v13->f0x48_32;
                if (v27 != 0) {
                    v28 = 0;
                    do {
                        v29 = *(uint32_u *)(((char *)((void *)v13)) + (v28 << 2) + 40);
                        if ((v29 & 0x3f8000) != 0x130000) goto continue_140b72dd1;
                        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                        v31 = v29 & 0x7fff;
                        v32 = (void *)v30->f0x0_64;
                        if (((v32 == NULL) | ((~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & v30->f0x30_32) != 0)) != 0 || *(int32_u *)(((char *)(v32)) + v31 * v30->f0x8_32) < 0) break;
                        *(v256_u *)local_88 = *(v256_u *)a4;
                        v33 = sub_14597bcb0(a1, v13, local_1a0, ((uint64_t)(local_88)));
                        goto L_b82;
                    continue_140b72dd1:
                        v28 = v28 + 1;
                    } while (v27 != v28);
                }
                v34 = *(ptr_u *)&local_1a0[8];
                *(v256_u *)local_a8 = *(v256_u *)a4;
                *(v256_u *)local_c8 = *(v256_u *)v34;
                v33 = sub_14201d570(a1, v13, local_1a0, ((uint64_t)(local_c8)), ((uint64_t)(local_a8)));
            L_b82:
                if ((uint32_t)v33 != -1) {
                    v35 = a2->f0x4_32;
                    v36 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v35 + 1;
                    v37 = ((char *)(v36)) + ((uint64_t)v35 << 3);
                    *(uint32_u *)v37 = v33;
                    *(uint32_u *)(((char *)(v37)) + 4) = v12;
                }
            continue_b84:
                v3 = (struct s_140b728c0_33 *)local_1a8;
                v12 = v12 + 1;
            } while (v12 != v4);
            v11 = a2->f0x4_32;
        }
    } else {
        v38 = (struct s_14201dbe0_0 *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        if ((int32_t)v4 < 1) {
            v11 = a2->f0x4_32;
        } else {
            *(ptr_u *)&local_1a0[16] = a4;
            local_1b8 = (uint64_t)v38;
            v39 = 0;
            v40 = 0;
            do {
                v41 = ((struct s_140090fb0_0 *)(*(ptr_u *)(v3->f0x18_64 + (v39 << 3))));
                if (v41 == NULL) goto continue_b26;
                v42 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v43 = v41->f0x4c_16;
                v44 = (void *)sub_144f1ba00(v42->f0xc_32, ((void *)(v42->f0x10_64)), v43);
                if (v44 == NULL) {
                    v3 = (struct s_140b728c0_33 *)local_1a8;
                    v38 = (struct s_14201dbe0_0 *)local_1b8;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44, 0xa8d9022d)   == 0) {
                    v3 = (struct s_140b728c0_33 *)local_1a8;
                    v38 = (struct s_14201dbe0_0 *)local_1b8;
                } else {
                    v38 = (struct s_14201dbe0_0 *)local_1b8;
                    if ((v41->f0x53_8 & 8) == 0) {
                        if ((v41->f0x72_8 & 0x40) == 0) {
                            if (a1->f0x29_8 != 1) {
                                if (a1->f0x2a_8 == 1) {
                                    if ((uint8_t)sub_140090fb0(v41) != 0) {
                                        v3 = (struct s_140b728c0_33 *)local_1a8;
                                        v38 = (struct s_14201dbe0_0 *)local_1b8;
                                        goto continue_b26;
                                    }
                                }
                            } else if ((uint8_t)sub_144f1b690(v41) == 0) {
                                v3 = (struct s_140b728c0_33 *)local_1a8;
                                v38 = (struct s_14201dbe0_0 *)local_1b8;
                                goto continue_b26;
                            }
                            if ((uint8_t)sub_1406dfbd0(v41, v43) != 0) {
                                v3 = (struct s_140b728c0_33 *)local_1a8;
                                v38 = (struct s_14201dbe0_0 *)local_1b8;
                                goto continue_b26;
                            }
                            v45 = (void *)local_1b8;
                            v46 = ((char *)(v45)) + (uint64_t)(uint32_t)v40 * 24;
                            if (v45 != NULL) {
                                *(uint64_u *)v46 = 0;
                                *(uint32_u *)(((char *)(v46)) + 8) = 0xffffffff;
                                *(uint64_u *)(((char *)(v46)) + 12) = 0;
                                *(uint8_t *)(((char *)(v46)) + 20) = 0;
                            }
                            v47 = v41->f0x58_8 & 0x40;
                            v48 = 1;
                            *(uint8_t *)&local_1a0[7] = a1->f0x2b_8;
                            if (v47 == 0) {
                                if ((uint8_t)sub_1453b7e10(v41) == 0) {
                                    v48 = (uint8_t)sub_144f1b690(v41);
                                }
                            }
                            *(uint8_t *)(((char *)(v46)) + 20) = v48;
                            v49 = v41->f0x48_32;
                            v3 = (struct s_140b728c0_33 *)local_1a8;
                            if (v49 != 0) {
                                v50 = 0;
                                for (;;) {
                                    v51 = *(uint32_u *)(((char *)((void *)v41)) + (v50 << 2) + 40);
                                    if ((v51 & 0x3f8000) == 0x50000) break;
                                    v50 = v50 + 1;
                                    if (v49 == v50) goto L_b43;
                                }
                                v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
                                v53 = v51 & 0x7fff;
                                v54 = (void *)v52->f0x0_64;
                                if (((v54 == NULL) | ((~*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & v52->f0x30_32) != 0)) == 0) {
                                    v55 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
                                    v56 = (struct s_140b728c0_38 *)sub_14513c970(v55->f0x0_32, ((void *)(v55->f0x8_64)), *(uint64_u *)(((char *)(v54)) + v53 * v52->f0x8_32));
                                    if (v56 != NULL) {
                                        *(uint64_u *)v46 = v56->f0x0_64;
                                        if (__builtin_expect(!!(v56->f0x5c_8 != 1), 0)) {
                                            v57 = v56->f0x54_8;
                                        } else {
                                            v57 = v56->f0xc_32;
                                        }
                                        *(uint32_u *)(((char *)(v46)) + 12) = v57;
                                        v58 = v56->f0x58_32;
                                        v38 = (struct s_14201dbe0_0 *)local_1b8;
                                        *(uint32_u *)(((char *)(v46)) + 16) = v58;
                                        *(uint32_u *)(((char *)(v46)) + 8) = v39;
                                        v40 = (uint32_t)v40 + 1;
                                        goto continue_b26;
                                    }
                                }
                            }
                        L_b43:
                            ((void (*)(FD_ANYARGS))sub_14201d340)(v41,   &v59);
                            v60 = *(uint8_t *)&local_1a0[7];
                            v38 = (struct s_14201dbe0_0 *)local_1b8;
                            *(uint32_u *)(((char *)(v46)) + 16) = v59;
                            if (v60 == 0) {
                                *(uint32_u *)(((char *)(v46)) + 8) = v39;
                                v40 = (uint32_t)v40 + 1;
                                goto continue_b26;
                            }
                            v61 = *(uint64_u *)&g_146df5b88;
                            v62 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                            *(uint64_u *)&g_146df5b88 = v62;
                            v63 = as_f32((uint32_t)v59) + f32_round_trunc((float)(int32_t)((uint32_t)v62 & 0x7fff) * 0.0030212402f);
                            *(float_u *)(((char *)(v46)) + 16) = v63;
                            *(uint32_u *)(((char *)(v46)) + 8) = v39;
                            v40 = (uint32_t)v40 + 1;
                            goto continue_b26;
                        }
                    }
                    v3 = (struct s_140b728c0_33 *)local_1a8;
                }
            continue_b26:
                v39 = v39 + 1;
            } while (v39 != v4);
            if ((uint32_t)v40 == 0) {
                v11 = a2->f0x4_32;
            } else {
                v64 = (uint32_t)v40;
                sub_14201dbe0(v38, ((char *)((void *)v38)) + v64 * 24, v64);
                v65 = a2->f0x4_32;
                if ((int32_t)v40 < 1) {
                    v38 = (struct s_14201dbe0_0 *)local_1b8;
                    v11 = v65;
                } else {
                    v66 = local_1ac;
                    if (v65 >= v66) {
                        v38 = (struct s_14201dbe0_0 *)local_1b8;
                        v11 = v65;
                    } else {
                        v38 = (struct s_14201dbe0_0 *)local_1b8;
                        v67 = v66;
                        v68 = v65;
                        for (;;) {
                            v69 = (uint32_t)(v40 - 1);
                            v70 = v69 * 24;
                            v71 = ((struct s_140090fb0_0 *)(*(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)((void *)v38)) + v70 + 8) << 3))));
                            if (v71 == NULL) {
                                v3 = (struct s_140b728c0_33 *)local_1a8;
                                v40 = v69;
                            } else {
                                v72 = v71->f0x48_32;
                                if (v72 != 0) {
                                    v73 = 0;
                                    do {
                                        v74 = *(uint32_u *)(((char *)((void *)v71)) + (v73 << 2) + 40);
                                        if ((v74 & 0x3f8000) != 0x48000) goto continue_140b72f7a;
                                        v75 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                                        if ((~*(uint32_u *)(v75->f0x28_64 + ((uint64_t)(v74 & 0x7fff) << 2)) & v75->f0x30_32) != 0 || v75->f0x0_64 == 0) break;
                                        v76 = sub_140005970(v71->f0x70_32);
                                        v38 = (struct s_14201dbe0_0 *)local_1b8;
                                        v67 = local_1ac;
                                        if ((uint8_t)v76 == 0) break;
                                        v3 = (struct s_140b728c0_33 *)local_1a8;
                                        v40 = v69;
                                        goto L_b139;
                                    continue_140b72f7a:
                                        v73 = v73 + 1;
                                    } while (v72 != v73);
                                }
                                v77 = ((char *)((void *)v38)) + v70;
                                v78 = *(uint64_u *)v77;
                                if (v78 == 0) {
                                    v79 = a1->f0xc_f32;
                                    if (1.0f > v79) {
                                        v80 = *(uint64_u *)&g_146df5b88;
                                        v81 = (uint64_t)(uint32_t)v80 * 0x5cdcfaa7 + (v80 >> 32);
                                        *(uint64_u *)&g_146df5b88 = v81;
                                        if ((float)(int32_t)((uint32_t)v81 & 0x7fff) * 3.051851e-5f > v79 && *(uint8_t *)(((char *)(v77)) + 20) != 1) {
                                            v3 = (struct s_140b728c0_33 *)local_1a8;
                                            v40 = v69;
                                            goto L_b139;
                                        }
                                    }
                                    v82 = v71->f0x48_32;
                                    v83 = *(ptr_u *)&local_1a0[16];
                                    if (__builtin_expect(!!(v82 != 0), 0)) {
                                        v84 = 0;
                                        do {
                                            v85 = *(uint32_u *)(((char *)((void *)v71)) + (v84 << 2) + 40);
                                            if ((v85 & 0x3f8000) != 0x130000) goto continue_140b7317f;
                                            v86 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                                            v87 = v85 & 0x7fff;
                                            v88 = (void *)v86->f0x0_64;
                                            if (((v88 == NULL) | ((~*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) & v86->f0x30_32) != 0)) != 0 || *(int32_u *)(((char *)(v88)) + v87 * v86->f0x8_32) < 0) break;
                                            *(v256_u *)local_148 = *(v256_u *)v83;
                                            v89 = sub_14597bcb0(a1, v71, local_1a0, ((uint64_t)(local_148)));
                                            goto L_b129;
                                        continue_140b7317f:
                                            v84 = v84 + 1;
                                        } while (v82 != v84);
                                    }
                                    *(v256_u *)local_168 = *(v256_u *)v83;
                                    v90 = *(ptr_u *)&local_1a0[8];
                                    *(v256_u *)local_188 = *(v256_u *)v90;
                                    v89 = sub_14201d570(a1, v71, local_1a0, ((uint64_t)(local_188)), ((uint64_t)(local_168)));
                                L_b129:
                                    if ((uint32_t)v89 != -1) {
                                        v92 = (void *)a2->f0x8_64;
                                        v91 = a2->f0x4_32;
                                        a2->f0x4_32 = v91 + 1;
                                        v93 = ((char *)(v92)) + ((uint64_t)v91 << 3);
                                        *(uint32_u *)v93 = v89;
                                        *(uint32_u *)(((char *)(v93)) + 4) = *(uint32_u *)(((char *)(v77)) + 8);
                                    }
                                    v67 = local_1ac;
                                    v3 = (struct s_140b728c0_33 *)local_1a8;
                                    v38 = (struct s_14201dbe0_0 *)local_1b8;
                                    v40 = v69;
                                } else {
                                    v3 = (struct s_140b728c0_33 *)local_1a8;
                                    if (*(uint32_u *)(((char *)(v77)) + 12) + v68 > v67) {
                                        v40 = v69;
                                    } else {
                                        v94 = *(ptr_u *)&local_1a0[8];
                                        if ((int32_t)v40 < 1) {
                                            v95 = v69;
                                            v40 = v95 + 1;
                                        } else {
                                            if (v68 >= v67) {
                                                v96 = (uint32_t)v69;
                                            } else {
                                                v97 = *(ptr_u *)&local_1a0[16];
                                                for (;;) {
                                                    v98 = ((char *)((void *)v38)) + (uint64_t)(uint32_t)v69 * 24;
                                                    if (*(uint64_u *)v98 != v78) {
                                                        v96 = (uint32_t)v69;
                                                        break;
                                                    }
                                                    v99 = ((char *)(v98)) + 8;
                                                    v100 = ((struct s_140090fb0_0 *)(*(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)v99 << 3))));
                                                    if (__builtin_expect(!!(v100 != NULL), 1)) {
                                                        v101 = v100->f0x48_32;
                                                        if (__builtin_expect(!!(v101 != 0), 0)) {
                                                            v102 = 0;
                                                            do {
                                                                v103 = *(uint32_u *)(((char *)((void *)v100)) + (v102 << 2) + 40);
                                                                if ((v103 & 0x3f8000) != 0x130000) goto continue_140b73012;
                                                                v104 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                                                                v105 = v103 & 0x7fff;
                                                                v106 = (void *)v104->f0x0_64;
                                                                if (((v106 == NULL) | ((~*(uint32_u *)(v104->f0x28_64 + ((uint64_t)v105 << 2)) & v104->f0x30_32) != 0)) != 0 || *(int32_u *)(((char *)(v106)) + v105 * v104->f0x8_32) < 0) break;
                                                                *(v256_u *)local_e8 = *(v256_u *)v97;
                                                                v107 = sub_14597bcb0(a1, v100, local_1a0, ((uint64_t)(local_e8)));
                                                                goto L_b113;
                                                            continue_140b73012:
                                                                v102 = v102 + 1;
                                                            } while (v101 != v102);
                                                        }
                                                        *(v256_u *)local_128 = *(v256_u *)v94;
                                                        *(v256_u *)local_108 = *(v256_u *)v97;
                                                        v107 = sub_14201d570(a1, v100, local_1a0, ((uint64_t)(local_128)), ((uint64_t)(local_108)));
                                                    L_b113:
                                                        v67 = local_1ac;
                                                        v38 = (struct s_14201dbe0_0 *)local_1b8;
                                                        if ((uint32_t)v107 != -1) {
                                                            v109 = (void *)a2->f0x8_64;
                                                            v108 = a2->f0x4_32;
                                                            a2->f0x4_32 = v108 + 1;
                                                            v110 = ((char *)(v109)) + ((uint64_t)v108 << 3);
                                                            *(uint32_u *)v110 = v107;
                                                            *(uint32_u *)(((char *)(v110)) + 4) = *(uint32_u *)v99;
                                                        }
                                                    }
                                                    v96 = (uint32_t)(v69 - 1);
                                                    if ((int32_t)v69 < 1) break;
                                                    if (__builtin_expect(!!(a2->f0x4_32 >= v67), 1)) {
                                                        v40 = (uint32_t)v96 + 1;
                                                        goto L_b139;
                                                    }
                                                    v69 = v96;
                                                }
                                            }
                                            v40 = (uint32_t)v96 + 1;
                                        }
                                    }
                                }
                            }
                        L_b139:
                            v111 = a2->f0x4_32;
                            if ((int32_t)v40 < 1) {
                                v11 = v111;
                                break;
                            }
                            if (v111 >= v67) {
                                v11 = v111;
                                break;
                            }
                            v68 = v111;
                        }
                    }
                }
            }
        }
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
            v11 = a2->f0x4_32;
        }
    }
    if (v11 == 0) {
        v112 = (struct s_14075def0_0 *)a1->f0x20_64;
        if (v112 != NULL) {
            sub_14075def0(v112, *(uint32_u *)local_1a0);
        }
    } else {
        v113 = (struct s_140b728c0_32 *)a1->f0x0_64;
        if (a1->f0x28_8 != 1) {
            sub_1419b7340(v3, v113);
        } else {
            v114 = ((uint64_t)(sub_144eb0080(v113->f0x9c_32)));
            if (v114 != 0) {
                sub_141f66110(v114);
            }
        }
    }
    return;
}
