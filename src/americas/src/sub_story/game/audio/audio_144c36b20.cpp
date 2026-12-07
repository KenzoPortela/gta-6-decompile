#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c36b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/audio/audio_143d3e9a0.h"
#include "americas/src/sub_story/game/audio/audio_144c36aa0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d910.h"

uint64_t class_146717d60::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_144c36b20_33 *v1;
    void *v2, *v11, *v19, *v20, *v22, *v23, *v24, *v25, *v33;
    uint32_t v3, v6, v9, v10, v13, v14, v15, v17, v18;
    struct s_144c36b20_32 *v4;
    uint64_t v5, v7, v32;
    struct s_144c36b20_34 *v8;
    struct s_143d3e9a0_0 *v12;
    struct s_144c36b20_35 *v16;
    struct s_144c36b20_36 *v21;
    struct s_144c36b20_37 *v26;
    uint128_t v27, v28, v30, v31;
    struct s_140e28390_0 *v29;
    uint8_t local_138[140];
    uint8_t local_a8[88];

    if (a2 == NULL || ((int8_t)a2->f0x496_8 >= 0 && a2->f0x43c_32 != 8)) {
        v1 = NULL;
    } else {
        v1 = (struct s_144c36b20_33 *)3;
    }
    if ((uint32_t)(uint64_t)v1 != a3) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 3) == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), local_138);
        v4 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_138));
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            if (*(uint8_t *)(this->f0x8_64 + 56) == 1) {
                sub_14570d910(v4);
            }
            v4->f0x175_8 = v4->f0x175_8 | 2;
            sub_143153c20(v4, 1, 0);
            ((void (*)(FD_ANYARGS))sub_140ce9b50)(v4, 1, 0);
            ((void * (*)(FD_ANYARGS))sub_145359720)(v4->f0x8_64, v4->f0x48_64, 21,   &v5);
            v3 = v5;
            if ((*(uint8_t *)(this->f0x8_64 + 60) & 1) == 0) {
                sub_140ce9900(a2, v4, 0, 1, 0, 1, 0);
            }
            v6 = v4->f0x110_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL) {
                                v12 = (struct s_143d3e9a0_0 *)sub_145504340(*(uint32_u *)(((char *)(v11)) + v8->f0x8_32 * (uint32_t)v7 + 156));
                                if (v12 == NULL) {
                                    v13 = v6;
                                } else {
                                    sub_143d3e9a0(v12, 0.0, 0);
                                    v14 = v4->f0x110_32;
                                    v15 = v14 & 0x1ffff;
                                    if (v15 == 0x1ffff) goto L_b25;
                                    v13 = v14;
                                    v7 = v15;
                                }
                                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                                if (v16 != NULL) {
                                    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(uint32_t)v7 << 2));
                                    if (((v17 >> 17) & 0x3ff) == v13 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18)) {
                                        v19 = (void *)v16->f0x0_64;
                                        if (v19 != NULL) {
                                            v20 = ((char *)(v19)) + (uint32_t)v7 * v16->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v20)) + 48) == 2 && *(uint8_t *)(((char *)(v20)) + 250) == 8) {
                                                sub_1409f03f0(0, *(uint32_u *)(((char *)(v20)) + 156), 2);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b25:
    v1 = (struct s_144c36b20_33 *)sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), local_138);
    v21 = ((struct s_144c36b20_36 *)(*(ptr_u *)local_138));
    if (v21 == NULL) {
        return (uint64_t)v1;
    }
    do {
        v22 = (void *)v21->f0x8_64;
        if (v22 == NULL) goto continue_b31;
        if ((uint8_t)sub_140e16550(v22) == 0) {
            v23 = (void *)v21->f0x8_64;
            if (v23 == NULL) goto continue_b31;
            if ((uint8_t)sub_140e16580(v23) == 0) goto continue_b31;
        }
        v24 = (void *)v21->f0x8_64;
        if (v24 != NULL) {
            if ((uint8_t)sub_140e16550(v24) == 0) {
                v25 = (void *)v21->f0x8_64;
                if (v25 == NULL) goto L_b44;
                if ((uint8_t)sub_140e16580(v25) == 0) goto L_b44;
                v26 = (struct s_144c36b20_37 *)sub_14095d490(v21->f0x9f8_32, v21->f0x9fc_32, 0);
                if (v26 == NULL) goto L_b44;
                v26->f0x254_16 = 257;
                v27 = sub_145100b40(((struct class_146707380 *)(this)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v28);
                sub_1416f9540(((struct class_1466cb1e0 *)(v26)), as_f32((uint32_t)v27) - as_f32((uint32_t)v28), 25);
            } else {
                v29 = (struct s_140e28390_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(v21->f0x160_64)));
                if (v29 == NULL) goto L_b44;
                sub_1413f1060(v29, 1, 0, 0);
                v30 = sub_145100b40(((struct class_146707380 *)(this)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v31);
                sub_140e28390(v29, as_f32((uint32_t)v30) - as_f32((uint32_t)v31), 25);
            }
            v32 = sub_145228e00(((struct s_1403805c0_0 *)(v2)));
            if (v32 != 0) {
                v33 = *(ptr_u *)(this->f0x8_64 + 64);
                if (v33 != NULL) {
                    VCALL(v33, 1)(v33, v32, v3);
                }
            }
        }
    L_b44:
        v1 = (struct s_144c36b20_33 *)this->f0x8_64;
        if (v1->f0x39_8 != 1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_144c36b20_33 *)sub_140383930(v4->f0x110_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        *(uint64_u *)local_138 = 0x3f800000;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)&local_138[16] = 0x3f80000000000000;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(uint64_u *)&local_138[40] = 0x3f800000;
        *(uint128_t *)&local_138[48] = 0;
        *(uint8_t *)&local_138[64] = 0;
        *(uint32_u *)&local_138[68] = 0x3fffff;
        *(uint64_u *)&local_138[72] = 0;
        *(uint8_t *)&local_138[80] = 0;
        *(uint128_u *)&local_138[88] = 0;
        *(uint32_u *)&local_138[104] = 0;
        *(uint32_u *)&local_138[116] = 0;
        *(uint16_u *)&local_138[120] = 256;
        *(uint32_u *)&local_138[122] = 0;
        *(uint32_u *)&local_138[128] = 0xffffffff;
        *(uint8_t *)&local_138[132] = 0;
        *(uint32_u *)&local_138[136] = 0;
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint64_u *)&local_a8[80] = 0;
        *(uint64_u *)&local_a8[64] = 0;
        *(uint128_t *)&local_a8[48] = 0;
        *(uint64_u *)&local_138[108] = 0x42c800003f800000;
        sub_140f26870(((struct s_1400016d0_33 *)(v1)), ((struct s_140f26ff0_1 *)(local_138)));
        v1 = (struct s_144c36b20_33 *)sub_1452858a0(((struct s_14002cd70_41 *)(local_a8)));
        return (uint64_t)v1;
    continue_b31:
        v1 = (struct s_144c36b20_33 *)sub_145100c00(((struct class_1463cda20 *)(v21->f0x48_64)), local_138);
        v21 = ((struct s_144c36b20_36 *)(*(ptr_u *)local_138));
    } while (v21 != NULL);
    return (uint64_t)v1;
}
