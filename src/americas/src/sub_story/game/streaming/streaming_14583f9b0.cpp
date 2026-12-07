#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583f9b0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_140f2c320.h"
#include "americas/src/sub_story/game/frontend/frontend_1412e5a10.h"
#include "americas/src/sub_story/game/frontend/frontend_141619090.h"
#include "americas/src/sub_story/game/frontend/frontend_1416190a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b15200.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15210.h"
#include "americas/src/sub_story/game/streaming/streaming_141b15220.h"
#include "americas/src/sub_story/game/streaming/streaming_141b15230.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15240.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15250.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15260.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15270.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf310.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235b900.h"
#include "americas/src/sub_story/game/animation/animation_142a50af0.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

uint64_t class_14619e180::vf4(struct s_14583f9b0_1 *a2)
{
    uint32_t v1, v2, v3, v8, v11, v12, v14, v15, v17, v21, v26, v28, v31, v34;
    struct s_14583f9b0_33 *v4;
    void *v5, *v9, *v19, *v30, *v32, *v35;
    struct s_1422be830_0 *v6;
    struct s_14583f9b0_35 *v7;
    struct s_1422be830_0 *v10;
    struct s_1422be6c0_0 *v13;
    struct class_14619e180 *v16, *v27;
    struct s_14583f9b0_34 *v18;
    uint8_t v20, v22;
    uint64_t v23, v24, v25, v33;
    struct s_14583f9b0_32 *v29;
    uint8_t local_78;
    uint8_t local_70;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_14571d300(((void *)(this->f0x10_64))) == 0) {
        return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
    }
    VCALL(a2, 1)(a2, &local_60);
    sub_141b15200(&local_34);
    v1 = local_60;
    if (v1 == local_34) {
        a2->f0x8_64 = (uint64_t)this;
    } else {
        sub_140f2c320(&local_38);
        if (v1 == local_38) {
            ((struct class_14619e180 *)(a2->f0x8_64))->sub_14235b900(this);
        } else {
            sub_141619090(&local_3c);
            if (v1 == local_3c) {
                v2 = this->f0x48_32;
                if (v2 == 0) {
                    return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                }
                v3 = a2->f0x8_32;
                v4 = ((struct s_14583f9b0_33 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v3 % v2) << 3))));
                for (;;) {
                    if (v4 == NULL) break;
                    if (v3 != v4->f0x0_32) goto continue_14583fbe3;
                    v5 = ((char *)((void *)v4)) + 8;
                    v6 = (struct s_1422be830_0 *)sub_14583f380(this->f0x5c_32, ((void *)(this->f0x60_64)));
                    if (v6 != NULL) {
                        sub_1422be830(v6, 1);
                    }
                    this->sub_1422bebe0(v5);
                    v7 = (struct s_14583f9b0_35 *)sub_14583f380(this->f0x5c_32, ((void *)(this->f0x60_64)));
                    if (v7 == NULL) break;
                    sub_14583fe50(v7->f0x2c_32, ((void *)(v7->f0x30_64)));
                    break;
                continue_14583fbe3:
                    v4 = (struct s_14583f9b0_33 *)v4->f0x40_64;
                }
            } else {
                sub_1416190a0(&local_40);
                if (v1 == local_40) {
                    v8 = this->f0x5c_32;
                    v9 = (void *)this->f0x60_64;
                    v10 = (struct s_1422be830_0 *)sub_14583f380(v8, v9);
                    if (v10 == NULL) {
                        v11 = v8;
                    } else {
                        sub_1422be830(v10, 0);
                        v12 = this->f0x5c_32 - 1;
                        this->f0x5c_32 = v12;
                        v11 = v12;
                        v9 = (void *)this->f0x60_64;
                    }
                    v13 = (struct s_1422be6c0_0 *)sub_14583f380(v11, v9);
                    if (v13 != NULL) {
                        sub_1422be6c0(v13, 1);
                    }
                } else {
                    sub_141b15210(&local_44);
                    if (v1 != local_44) {
                        sub_141b14fa0(local_5c);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_5c)   != 0) {
                            v14 = this->f0x5c_32;
                            if (v14 == 0) {
                                return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            }
                            v15 = this->f0x48_32;
                            if (v15 == 0) {
                                return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            }
                            v16 = (struct class_14619e180 *)a2->f0x8_64;
                            v17 = *(uint32_u *)(((char *)((void *)v16)) + 308);
                            v18 = ((struct s_14583f9b0_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v17 % v15) << 3))));
                            if (v18 == NULL) {
                                return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            }
                            v19 = (void *)this->f0x10_64;
                            while (v17 != v18->f0x0_32) {
                                v18 = (struct s_14583f9b0_34 *)v18->f0x40_64;
                                if (v18 == NULL) {
                                    return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                }
                            }
                            v20 = a2->f0x10_8;
                            if (v16 != v19) {
                                sub_1422bed20(v16, v20);
                            } else {
                                sub_1422bece0(v14, ((void *)(this->f0x60_64)), v20);
                            }
                            this->sub_1422be930();
                        } else {
                            sub_141b14f30(&local_48);
                            if (local_60 == local_48) {
                                return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            }
                            sub_141b15260(local_5c);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_5c)   != 0) {
                                this->sub_1422beda0(((struct s_140004ce0_1 *)(a2)));
                            } else {
                                sub_141b15220(&local_4c);
                                v21 = local_60;
                                if (v21 == local_4c) {
                                    v22 = a2->f0x19_8;
                                    v23 = (__clobbered_r9 & 0xffffffffffffff00) | a2->f0x18_8;
                                    v24 = a2->f0x10_64;
                                    v25 = a2->f0x8_32;
                                    local_70 = 0;
                                    local_78 = v22;
                                    ((struct class_1461bcce0 *)((struct class_1461bcce0 *)this))->vf10((uint64_t)(v25), (uint64_t)(v24), (uint64_t)(v23));
                                } else {
                                    sub_141b15230(&local_50);
                                    if (v21 == local_50) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_1400273c0)(this, a2->f0x8_32, a2->f0x10_64);
                                    } else {
                                        sub_141b15240(&local_54);
                                        if (v21 == local_54) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_142a53bc0)(this, a2->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x10_8);
                                        } else {
                                            sub_141b15250(&local_58);
                                            if (v21 == local_58) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_1412e5a10)(this, a2->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x10_8);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v26 = this->f0x48_32;
                        if (v26 == 0) {
                            return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                        }
                        v27 = (struct class_14619e180 *)a2->f0x8_64;
                        v28 = *(uint32_u *)(((char *)((void *)v27)) + 308);
                        v29 = ((struct s_14583f9b0_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v28 % v26) << 3))));
                        if (v29 == NULL) {
                            return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                        }
                        v30 = (void *)this->f0x10_64;
                        while (v28 != v29->f0x0_32) {
                            v29 = (struct s_14583f9b0_32 *)v29->f0x40_64;
                            if (v29 == NULL) {
                                return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            }
                        }
                        v31 = this->f0x5c_32;
                        v32 = ((char *)((void *)v29)) + 8;
                        if (v31 != this->f0x58_32) {
                            v33 = v31;
                        } else {
                            v34 = v31 >> 1;
                            ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)this)) + 88, (v31 > 1 ? v34 : 1) + v31, (uint8_t)v34);
                            v33 = this->f0x5c_32;
                        }
                        v35 = (void *)this->f0x60_64;
                        this->f0x5c_32 = v33 + 1;
                        *(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v33 << 3)) = v32;
                        if (v27 != v30) {
                            sub_1422bec50(v27);
                        } else {
                            this->sub_14583fe00(a2->f0x10_8);
                        }
                    }
                }
            }
        }
    }
    return ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
}

uint64_t class_14630d900::vf4(struct s_14583fda0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_14571d300(((void *)(this->f0x10_64)));
    if ((uint8_t)v1 != 0) {
        VCALL(a2, 1)(a2, &local_24);
        sub_141b15270(&local_28);
        v2 = local_24;
        if (v2 == local_28) {
            v1 = ((struct class_14619e180 *)(a2->f0x8_64))->sub_142a50af0(this);
        } else {
            v1 = v2;
        }
    }
    return v1;
}

void class_14619e180::sub_14583fe00(uint8_t a2)
{
    struct s_14583fe00_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14583fe00_32 *)sub_14583f380(this->f0x5c_32, ((void *)(this->f0x60_64)));
    v2 = v1->f0x2c_32;
    v3 = (void *)v1->f0x30_64;
    if (a2 != 0) {
        sub_1422bf310(v2, v3);
    } else {
        sub_14583fe50(v2, v3);
    }
    if ((uint8_t)sub_144f862d0() == 0) {
        sub_14583f610(((struct class_1461bcce0 *)(this))); return;
    }
    return;
}

void sub_14583fe50(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            sub_1422bf3a0(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}
