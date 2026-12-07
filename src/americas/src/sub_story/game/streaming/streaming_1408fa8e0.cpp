#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fa8e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0ba30.h"
#include "americas/src/sub_story/game/scene/scene_141fe52e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5b90.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416590.h"
#include "americas/src/sub_story/game/audio/audio_1458a7800.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"
#include "americas/src/sub_story/game/scene/scene_145eced60.h"

void class_146394710::vf23()
{
    struct class_146394710 *self = this;
    uint64_t v1, v16, v19, v20, v22, v28, v29, v31, v39, v41;
    uint32_t v2, v10, v11, v12, v14, v23, v24, v25, v27, v32, v33, v34, v36;
    void *v3, *v4, *v6, *v26, *v42;
    uint8_t v5, v7;
    struct s_1408fa8e0_32 *v8;
    struct s_141fe5c00_0 *v9;
    struct s_144fa9920_0 *v13, *v15, *v17, *v18;
    struct s_1409ef1e0_1 *v21;
    struct s_145eced60_1 *v30;
    struct s_140f0ba30_0 *v35, *v37, *v38;
    struct s_1458a7800_1 *v40;
    uint8_t local_6e;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = self->vt->vf17(self);
    v2 = self->f0x16c_32;
    if (v2 != 0) {
        v3 = (void *)self->f0x170_64;
        v4 = ((char *)((void *)self)) + 8;
        v5 = (uint8_t)v1 ^ 1;
        local_6e = v5;
        local_68 = (uint64_t)self;
        local_6d = v1;
        v6 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        local_50 = (uint64_t)v6;
        local_58 = (uint64_t)&self->f0xc_32;
        v7 = v1;
        do {
            v8 = ((struct class_1463943d0 *)(*(ptr_u *)v3));
            if (self->f0x178_8 != 1) {
                if (v8->f0xec_32 == 0) {
                    VCALL(v8, 6)(v8, (self->f0xc_32 == 0) | v5);
                }
            } else if ((uint8_t)sub_141fe52e0(v8) != 0) {
                VCALL(v8, 7)(v8);
            }
            if (((self->f0xc_32 != 0) & v7) == 1) {
                sub_142eb5b90(v8, ((struct s_140609c80_0 *)(v4)), ((char *)((void *)self)) + 12, 1);
            }
            v9 = ((struct s_140609c80_0 *)(((char *)((void *)v8)) + 8));
            if (v8->f0xc_32 == 0) {
                local_48 = (uint64_t)v9;
                sub_1408f70c0(v8, 2);
                sub_142eba8f0(v8);
                v10 = v8->f0x14_32;
                v11 = self->f0x14_32 + v10;
                if (self->f0x10_32 >= v11) {
                    v12 = v10;
                } else {
                    v13 = (struct s_144fa9920_0 *)sub_144d9c140(8, (uint64_t)v11 * 216);
                    v14 = self->f0x14_32;
                    if (v14 != 0) {
                        v15 = (struct s_144fa9920_0 *)self->f0x18_64;
                        v16 = (uint64_t)v14 * 216;
                        local_6c = v11;
                        local_60 = (uint64_t)v13;
                        v17 = v13;
                        v18 = v15;
                        v19 = v16;
                        do {
                            if (v17 != NULL) {
                                sub_145416590(((struct s_14006a130_0 *)(v17)), ((struct s_14006a130_0 *)(v18)));
                            }
                            v17 = ((struct s_1408fa190_0 *)(((char *)((void *)v17)) + 216));
                            v18 = ((struct s_1408fa190_0 *)(((char *)((void *)v18)) + 216));
                            v19 = v19 - 216;
                        } while (v19 != 0);
                        do {
                            sub_144fa98f0(v15);
                            v15 = ((struct s_1408fa190_0 *)(((char *)((void *)v15)) + 216));
                            v16 = v16 - 216;
                        } while (v16 != 0);
                    }
                    v20 = self->f0x18_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    self->f0x18_64 = (uint64_t)v13;
                    self->f0x10_32 = v11;
                    v12 = v8->f0x14_32;
                }
                if (v12 != 0) {
                    v21 = (struct s_1409ef1e0_1 *)v8->f0x18_64;
                    v22 = (uint64_t)v12 * 216;
                    do {
                        sub_1409ef1a0(((struct s_140609c80_0 *)(v4)), v21);
                        v21 = ((struct s_140052c00_37 *)(((char *)((void *)v21)) + 216));
                        v22 = v22 - 216;
                    } while (v22 != 0);
                }
                v23 = v8->f0x34_32;
                v24 = self->f0x34_32 + v23;
                if (self->f0x30_32 >= v24) {
                    v25 = v23;
                } else {
                    v26 = (void *)sub_144d9c140(4, ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
                    v27 = self->f0x34_32;
                    if (v27 != 0) {
                        memcpy(v26, ((void *)(self->f0x38_64)), ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
                    }
                    v28 = self->f0x38_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    self->f0x38_64 = (uint64_t)v26;
                    self->f0x30_32 = v24;
                    v25 = v8->f0x34_32;
                }
                if (v25 != 0) {
                    v29 = v25;
                    v30 = (struct s_145eced60_1 *)v8->f0x38_64;
                    v31 = (v29 << 2) + (v29 << 3);
                    do {
                        sub_145eced60(((struct s_140609c80_0 *)(v4)), v30);
                        v30 = ((struct s_14005d3e0_1 *)(((char *)((void *)v30)) + 12));
                        v31 = v31 - 12;
                    } while (v31 != 0);
                }
                v32 = v8->f0x44_32;
                v33 = self->f0x44_32 + v32;
                if (self->f0x40_32 >= v33) {
                    v34 = v32;
                } else {
                    v35 = (struct s_140f0ba30_0 *)sub_144d9c140(4, (uint64_t)v33 << 3);
                    v36 = self->f0x44_32;
                    v37 = (struct s_140f0ba30_0 *)self->f0x48_64;
                    if (v36 != 0) {
                        v38 = v35;
                        v39 = (uint64_t)v36 << 3;
                        do {
                            if (v38 != NULL) {
                                sub_140f0ba30(v38, v37);
                            }
                            v38 = ((struct s_140005030_32 *)(((char *)((void *)v38)) + 8));
                            v37 = ((struct s_140005030_32 *)(((char *)((void *)v37)) + 8));
                            v39 = v39 - 8;
                        } while (v39 != 0);
                        v37 = (struct s_140f0ba30_0 *)self->f0x48_64;
                    }
                    if (v37 != NULL) {
                        sub_144d9c130(((uint64_t)(v37)));
                    }
                    self->f0x48_64 = (uint64_t)v35;
                    self->f0x40_32 = v33;
                    v34 = v8->f0x44_32;
                }
                if (v34 != 0) {
                    v40 = (struct s_1458a7800_1 *)v8->f0x48_64;
                    v41 = (uint64_t)v34 << 3;
                    do {
                        sub_1458a7800(((struct s_140609c80_0 *)(v4)), v40);
                        v40 = ((struct s_140094bc0_1 *)(((char *)((void *)v40)) + 8));
                        v41 = v41 - 8;
                    } while (v41 != 0);
                }
                sub_141fe5c00(v9);
                v7 = v1;
            } else {
                if (v8->f0xec_32 - 7 <= 0xfffffffd) {
                    sub_142eb5b90(v8, v9, ((char *)((void *)v8)) + 12, 0);
                }
                if ((v8->f0x14c_8 & 4) != 0 && self->f0xc_32 == 0) {
                    sub_145ececb0(((struct s_140609c80_0 *)(v4)));
                    sub_142eb5c00(((struct s_140609c80_0 *)(v4)), v8->f0xc_32);
                }
            }
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v6);
    }
    v42 = ((char *)((void *)self)) + 8;
    sub_1408f8460(((struct s_140609c80_0 *)(v42)), 1, 1);
    if (self->f0xc_32 != 0) {
        sub_145ececb0(((struct s_140609c80_0 *)(v42))); return;
    }
    return;
}
