#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c83b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/audio/audio_140a64920.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/system/system_1421493f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"

void class_14670e650::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c83b20_32 *v1;
    void *v2, *v15, *v16, *v23, *v30, *v31, *v32;
    struct s_144c83b20_33 *v3;
    struct s_144c83b20_35 *v4, *v19;
    uint64_t v5, v11, v13, v14, v17, v18, v20, v26, v28, v29, v34, v35;
    struct s_144c83b20_36 *v6;
    uint16_t v7, v8, v9, v10, v22;
    struct s_144c83b20_37 *v12, *v21, *v24, *v27;
    uint8_t v25, v37;
    struct s_144c83b20_38 *v33;
    float v36;
    bool v38;
    struct s_144c83b20_39 *v39;
    struct s_1418b4b70_0 *v40;
    uint8_t local_50[9];
    uint64_t local_40;

    if (a3 != 1) {
        return;
    }
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
    v1 = (struct s_144c83b20_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e16550(v2) == 0) {
        return;
    }
    v3 = (struct s_144c83b20_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(v1->f0x160_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v4 != NULL) {
        v5 = VCALL(v4, 1)(v4);
        if (v5 == *(uint64_u *)&g_146dd6a20) {
            v6 = (struct s_144c83b20_36 *)sub_1417fbb90(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 8));
            if (v6 != NULL) {
                v3->f0xad8_8 = v6->f0x0_8;
                v3->f0xadc_32 = v6->f0x4_32;
                v3->f0xae0_32 = v6->f0x8_32;
                if ((void *)&v3->f0xae8_64 != &v6->f0x10_64) {
                    v7 = v3->f0xaf0_16;
                    v8 = v6->f0x18_16;
                    if (v7 == v8 || v3->f0xaf2_16 == 0) {
                        v9 = v7;
                        v10 = v8;
                    } else {
                        v11 = v3->f0xae8_64;
                        if (v11 == 0) {
                            v9 = v7;
                            v10 = v8;
                        } else {
                            sub_144d9c130(v11);
                            v9 = v3->f0xaf0_16;
                            v10 = v6->f0x18_16;
                        }
                    }
                    if (v9 == v10) {
                        v12 = (struct s_144c83b20_37 *)v3->f0xae8_64;
                    } else {
                        v3->f0xaf0_16 = v10;
                        v3->f0xaf2_16 = v10;
                        if (v10 == 0) {
                            v3->f0xae8_64 = 0;
                            goto L_b21;
                        }
                        v13 = (uint32_t)v10 << 3;
                        v12 = (struct s_144c83b20_37 *)sub_144d9c140(4, v13);
                        v14 = 0;
                        do {
                            v15 = ((char *)((void *)v12)) + v14;
                            if (v15 != NULL) {
                                sub_1406f8830(((struct s_14012e600_0 *)(v15)));
                            }
                            v14 = v14 + 8;
                        } while (v13 != v14);
                        v3->f0xae8_64 = (uint64_t)v12;
                        v10 = v3->f0xaf0_16;
                    }
                    if (v10 != 0) {
                        v16 = (void *)v6->f0x10_64;
                        v17 = (uint32_t)v10 << 3;
                        v18 = 0;
                        do {
                            *(uint64_u *)(((char *)((void *)v12)) + v18) = *(uint64_u *)(((char *)(v16)) + v18);
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    }
                }
            }
        }
    }
L_b21:
    v19 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v19 == NULL) {
        return;
    }
    v20 = VCALL(v19, 1)(v19);
    if (v20 != *(uint64_u *)&g_146dd6a40) {
        return;
    }
    v3->f0xad8_8 = v3->f0xad8_8 | 0x10;
    v21 = (struct s_144c83b20_37 *)v3->f0xae8_64;
    v22 = v3->f0xaf0_16;
    if (v22 != 0) {
        v23 = ((char *)((void *)v21)) + ((uint64_t)v22 << 3);
        v24 = v21;
        v25 = 0;
        for (;;) {
            if (v24->f0x0_32 == 0x94e45f64) {
                v24->f0x4_8 = 0;
                v24 = ((struct s_1400554e0_0 *)(((char *)((void *)v24)) + 8));
                if (v24 == v23) break;
                v25 = 1;
            } else {
                v24 = ((struct s_1400554e0_0 *)(((char *)((void *)v24)) + 8));
                if (v24 == v23) {
                    if ((v25 & 1) != 0) goto L_b38;
                    goto L_144c83d14;
                }
            }
        }
        goto L_b38;
    }
L_144c83d14:
    if (v22 != v3->f0xaf2_16) {
        v26 = v22;
        v27 = v21;
        v28 = v22;
    } else {
        v29 = (uint64_t)v22 << 3;
        v27 = (struct s_144c83b20_37 *)sub_144d9c140(4, v29 + 128);
        memcpy(v27, v21, v29);
        v30 = ((char *)((void *)v27)) + v29;
        if (v27 != NULL) {
            sub_1406f8830(((struct s_14012e600_0 *)(v30)));
        }
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 8)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 16)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 24)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 32)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 40)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 48)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 56)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 64)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 72)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 80)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 88)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 96)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 104)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 112)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v30)) + 120)));
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v3->f0xaf2_16 = v22 + 16;
        v3->f0xae8_64 = (uint64_t)v27;
        v26 = v3->f0xaf0_16;
        v28 = v26;
    }
    v3->f0xaf0_16 = (uint32_t)v26 + 1;
    v31 = ((char *)((void *)v27)) + (v28 << 3);
    *(uint32_u *)v31 = 0x94e45f64;
    *(uint8_t *)(((char *)(v31)) + 4) = 0;
L_b38:
    v32 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v32)), local_50);
    v33 = ((struct s_140095400_0 *)(*(ptr_u *)local_50));
    if (v33 == NULL) {
        v34 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v33, 6))(v33)   != 2) {
        v34 = 0;
    } else {
        v34 = sub_1453597b0(((void *)(v33->f0x8_64)), 41);
    }
    v35 = *(uint64_u *)(this->f0x8_64 + 56) + 8;
    v36 = *(float_u *)v35;
    v37 = !f32_unordered(0.0f, v36);
    v38 = !f32_lessgreater(0.0f, v36);
    if (!(v36 > 0.0f)) {
        if (((uint8_t)v34 & (v38 & v37)) == 0) {
            return;
        }
    }
    v39 = (struct s_144c83b20_39 *)sub_14503fa30(((struct s_1403805c0_0 *)(v32)));
    if (v39 != NULL) {
        v40 = (struct s_1418b4b70_0 *)sub_144d9f7c0(v39->f0x9c_32);
        if (v40 != NULL) {
            *(uint32_u *)local_50 = (uint32_t)(uint64_t)this;
            *(uint8_t *)&local_50[8] = 1;
            *(uint32_u *)&local_50[4] = *(uint32_u *)v35;
            sub_1418b4b70(v40, ((struct s_1418b4b70_1 *)(local_50)), 3, 1);
        }
    }
    return;
}
