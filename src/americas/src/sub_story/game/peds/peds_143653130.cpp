#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143653130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/camera/camera_14203c3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/peds/peds_1436530c0.h"
#include "americas/src/sub_story/game/peds/peds_144326f00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

struct s_140001440_32 *class_14647de40::vf4()
{
    struct s_143653130_16 *v1;
    struct s_143653130_32 *v2;
    struct s_143653130_33 *v3;
    struct s_143653130_34 *v4;
    uint32_t v5, v7, v8;
    uint8_t v6;
    void *v9;
    uint64_t v10;

    sub_140bdc940(this);
    v1 = (struct s_143653130_16 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = (struct s_143653130_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((struct s_140001440_32 *)(sub_143653640(this)));
    }
    v3 = (struct s_143653130_33 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return ((struct s_140001440_32 *)(sub_143653640(this)));
    }
    v4 = (struct s_143653130_34 *)this->f0x30_64;
    v5 = v4->f0x10_32;
    if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v5) != 0) {
        v6 = 0;
        this->f0x38_8 = v6;
        return ((struct s_140001440_32 *)(sub_143653640(this)));
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v5) == 0) {
        v7 = v4->f0x14_32;
        v8 = v3->f0x44_32;
        v9 = (void *)v3->f0x48_64;
        v10 = sub_1409c4860(v8, v9, v7);
        v6 = 1;
        if ((uint8_t)v10 != 0) {
            this->f0x38_8 = v6;
            return ((struct s_140001440_32 *)(sub_143653640(this)));
        }
        if ((uint8_t)sub_140315760(v8, v9, v7) != 0) {
            this->f0x38_8 = v6;
            return ((struct s_140001440_32 *)(sub_143653640(this)));
        }
        return ((struct s_140001440_32 *)(sub_143653640(this)));
    }
    v6 = 0;
    this->f0x38_8 = v6;
    return ((struct s_140001440_32 *)(sub_143653640(this)));
}

struct class_14647de40 *class_14647de40::vf8()
{
    struct s_1436531f0_16 *v1;

    v1 = (struct s_1436531f0_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x9166ac98)   != 0) {
            v1->f0x38_8 = this->f0x38_8;
            v1->f0x39_8 = this->f0x39_8;
            sub_143653640(v1);
        }
    }
    return v1;
}

int8_t class_14647de40::vf18(uint32_t a2)
{
    struct s_143653240_32 *v1;
    struct s_143653240_33 *v2;
    struct s_143653240_34 *v3;
    struct s_143653240_35 *v4;
    uint32_t v5, v6, v7, v8, v10;
    void *v9, *v11;

    v1 = (struct s_143653240_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143653240_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143653240_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143653240_35 *)this->f0x30_64;
    if ((uint8_t)a2 == 0) {
        v5 = v4->f0x10_32;
        if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v5) == 0) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v5) == 0) {
                sub_140315750(v3, v5, 0);
                v6 = *(uint32_u *)(this->f0x30_64 + 20);
                if ((uint8_t)sub_1409c4860(v3->f0x44_32, ((void *)(v3->f0x48_64)), v6) == 0) {
                    sub_141a67730(v3, v6);
                } else {
                    this->f0x39_8 = 1;
                }
            }
        }
    } else {
        v7 = v4->f0x14_32;
        v9 = (void *)v3->f0x48_64;
        v8 = v3->f0x44_32;
        if ((uint8_t)sub_1409c4860(v8, v9, v7) == 0) {
            if ((uint8_t)sub_140315760(v8, v9, v7) == 0) {
                sub_140315990(v3, v7, 0);
                v10 = *(uint32_u *)(this->f0x30_64 + 16);
                if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v10) == 0) {
                    sub_1419b9e50(v3, v10);
                } else {
                    this->f0x39_8 = 1;
                }
                v11 = ((char *)((void *)v2)) + 8144;
                sub_140a00d80(((struct s_140030170_0 *)(v11)), 0);
                ((void (*)(FD_ANYARGS))sub_140a00ca0)(v11, 0);
                ((void (*)(FD_ANYARGS))sub_140bd3520)(v11, 0);
            }
        }
    }
    this->f0x38_8 = a2;
    this->vt->vf19(this, a2);
    return 1;
}

void class_14647de40::vf19(uint8_t a2, uint64_t x1)
{
    struct s_1436533a0_32 *v1, *v10;
    bool v2;
    struct s_1436533a0_33 *v3;
    struct s_1436533a0_34 *v4;
    uint32_t v5, v25, v31;
    void *v6, *v12, *v15, *v17, *v20, *v26, *v32;
    uint64_t v7, v8, v13, v14, v18, v19, v27, v28, v33, v34;
    struct s_1436533a0_35 *v9;
    uint16_t v11, v16;
    struct s_1436533a0_36 *v21, *v22;
    struct s_1436533a0_39 *v23;
    struct s_1436533a0_40 *v24;
    struct s_1436533a0_38 *v29;
    struct s_1436533a0_37 *v30;
    struct s_1436533a0_41 *v35;
    struct s_1436533a0_42 *v36;
    uint8_t local_148[136];

    v1 = (struct s_1436533a0_32 *)this->f0x30_64;
    v2 = a2 == 0;
    if (v2) {
        if (v1->f0x20_16 == 0) {
            return;
        }
    } else if (v1->f0x30_16 == 0) {
        return;
    }
    v3 = (struct s_1436533a0_33 *)this->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1436533a0_34 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b11;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   == 0) goto continue_b10;
            memcpy(local_148, ((void *)(v9->f0x20_64)), 264);
            v10 = (struct s_1436533a0_32 *)this->f0x30_64;
            if (v2) {
                v11 = v10->f0x20_16;
                if (v11 != 0) {
                    v12 = (void *)v10->f0x18_64;
                    v13 = (uint32_t)v11 << 3;
                    v14 = 0;
                    do {
                        v15 = *(ptr_u *)(((char *)(v12)) + v14);
                        if (v15 != NULL) {
                            VCALL(v15, 1)(v15, local_148);
                        }
                        v14 = v14 + 8;
                    } while (v13 != v14);
                }
            } else {
                v16 = v10->f0x30_16;
                if (v16 != 0) {
                    v17 = (void *)v10->f0x28_64;
                    v18 = (uint32_t)v16 << 3;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(((char *)(v17)) + v19);
                        if (v20 != NULL) {
                            VCALL(v20, 1)(v20, local_148);
                        }
                        v19 = v19 + 8;
                    } while (v18 != v19);
                }
            }
            v21 = (struct s_1436533a0_36 *)sub_144f96a30(*(uint64_u *)&local_148[128]);
            if (v21 == NULL) {
                return;
            }
            v22 = (struct s_1436533a0_36 *)v21->f0x18_64;
            if (v22 == NULL) {
                v23 = (struct s_1436533a0_39 *)v21->f0x10_64;
                if (v23 == NULL) {
                    return;
                }
                v24 = (struct s_1436533a0_40 *)v23->f0x20_64;
                for (;;) {
                    v25 = v24->f0xc_32;
                    if (v25 == 0) goto continue_b42;
                    v26 = (void *)v24->f0x10_64;
                    v27 = (uint64_t)v25 << 3;
                    v28 = 0;
                    do {
                        v29 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v26)) + v28)));
                        if (v29 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 0))(v29, 0x2b7323f8)   != 0) goto break_b48;
                        }
                        v28 = v28 + 8;
                    } while (v27 != v28);
                continue_b42:
                    v24 = (struct s_1436533a0_40 *)v24->f0x28_64;
                    if (v24 == NULL) {
                        return;
                    }
                }
            } else {
                v30 = (struct s_1436533a0_37 *)v22->f0x20_64;
                for (;;) {
                    v31 = v30->f0xc_32;
                    if (v31 == 0) goto continue_b33;
                    v32 = (void *)v30->f0x10_64;
                    v33 = (uint64_t)v31 << 3;
                    v34 = 0;
                    do {
                        v29 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v32)) + v34)));
                        if (v29 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 0))(v29, 0x2b7323f8)   != 0) goto break_b48;
                        }
                        v34 = v34 + 8;
                    } while (v33 != v34);
                continue_b33:
                    v30 = (struct s_1436533a0_37 *)v30->f0x28_64;
                    if (v30 == NULL) {
                        return;
                    }
                }
            }
            for (;;) {
            break_b48:
                v21 = (struct s_1436533a0_36 *)v21->f0x18_64;
                if (v21 == NULL) {
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 0xa2e57123)   == 0) {
                    return;
                }
                v35 = (struct s_1436533a0_41 *)VCALL(v21, 16)(v21);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 5))(v35, 0xacbda95a)   == 0) continue;
                v36 = (struct s_1436533a0_42 *)v35->f0xb0_64;
                if (v36 == NULL || v36->f0x10_8 != 1) continue;
                if ((uint8_t)sub_143653600(((struct s_143653600_0 *)(this->f0x10_64))) == a2) {
                    return;
                }
                sub_143636ed0(v29->f0x20_32, ((void *)(v29->f0x28_64)), ((struct class_146482c70 *)(v21)));
                return;
            }
        continue_b10:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b11:
        v4 = (struct s_1436533a0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

int32_t sub_143653600(struct s_143653600_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144329880(((struct s_143653600_0 *)(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xa2e57123)   != 0 ? (uint64_t)a1 : 0)));
}

uint64_t sub_143653640(struct s_143653640_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_143653690)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
    return VCALL(a1, 13)(a1);
}

int8_t sub_143653690(struct s_143653690_0 *a1)
{
    uint64_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   != 0) {
        v1 = VCALL(a1, 14)(a1);
        if ((uint8_t)v1 != ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)) {
            VCALL(a1, 18)(a1, (uint8_t)v1 ^ 1);
        }
    }
    sub_1436536e0(a1);
    return 1;
}

void sub_1436536e0(struct s_1436536e0_0 *a1)
{
    uint8_t v1;
    struct s_1436536e0_32 *v2;
    struct s_1436536e0_33 *v3;
    struct s_14049c360_0 *v4;
    struct s_1436536e0_34 *v5;

    if (a1->f0x39_8 != 1) {
        return;
    }
    v1 = a1->f0x38_8;
    if (v1 != (uint8_t)sub_143653600(((struct s_143653600_0 *)(a1->f0x10_64)))) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1, a1->f0x38_8 ^ 1)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1, a1->f0x38_8)   == 0) {
            return;
        }
    }
    v2 = (struct s_1436536e0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436536e0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14049c360_0 *)v3->f0x6e68_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1436536e0_34 *)a1->f0x30_64;
    if (a1->f0x38_8 != 1) {
        sub_14089ac80(v4, v5->f0x14_32);
    } else {
        sub_14049c360(v4, v5->f0x10_32);
    }
    a1->f0x39_8 = 0;
    return;
}
