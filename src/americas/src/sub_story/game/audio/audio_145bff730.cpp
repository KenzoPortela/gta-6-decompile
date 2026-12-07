#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bff730.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14203f0e0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/audio/audio_145bffa30.h"

uint64_t class_146488870::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140264ac0_0 *v1;
    int32_t v2;
    uint16_t v3, v8, v13, v18, v23, v27, v33, v39;
    struct s_145bff730_32 *v4, *v9, *v14, *v19, *v24, *v28, *v32, *v40;
    void *v5, *v10, *v15, *v20, *v25, *v29, *v34, *v41;
    uint64_t v6, v7, v11, v12, v16, v17, v21, v22, v26, v30, v31, v35, v36, v37, v38, v42, v43;

    v1 = (struct s_140264ac0_0 *)sub_145bffa30(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x8_32;
    if (v2 != -848833399) {
        if (v2 > 918680078) {
            if (v2 == 918680079) {
                v3 = this->f0x18_16;
                if (v3 == 0) {
                    return v3;
                }
                v4 = (struct s_145bff730_32 *)this->f0x10_64;
                v5 = ((char *)((void *)v4)) + ((uint64_t)v3 << 3);
                do {
                    if (this->f0xc_8 != 0) {
                        v6 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                    } else {
                        v6 = v4->f0x6_16;
                    }
                    v7 = sub_140264ac0(v1, v4->f0x0_32, ((char *)((void *)v4)) + 4, v6);
                    v4 = ((struct s_140037790_32 *)(((char *)((void *)v4)) + 8));
                } while (v4 != v5);
                return v7;
            }
            if (v2 == 1176408751) {
                v8 = this->f0x18_16;
                if (v8 == 0) {
                    return v8;
                }
                v9 = (struct s_145bff730_32 *)this->f0x10_64;
                v10 = ((char *)((void *)v9)) + ((uint64_t)v8 << 3);
                do {
                    if (this->f0xc_8 != 0) {
                        v11 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                    } else {
                        v11 = v9->f0x6_16;
                    }
                    v12 = sub_140264ac0(v1, (uint64_t)v9->f0x0_32 | 0x100000000, ((char *)((void *)v9)) + 4, v11);
                    v9 = ((struct s_140037790_32 *)(((char *)((void *)v9)) + 8));
                } while (v9 != v10);
                return v12;
            }
            if (v2 == 2005278622) {
                v13 = this->f0x18_16;
                if (v13 == 0) {
                    return v13;
                }
                v14 = (struct s_145bff730_32 *)this->f0x10_64;
                v15 = ((char *)((void *)v14)) + ((uint64_t)v13 << 3);
                do {
                    if (this->f0xc_8 != 0) {
                        v16 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                    } else {
                        v16 = v14->f0x6_16;
                    }
                    v17 = sub_140264ac0(v1, (uint64_t)v14->f0x0_32 | 0x600000000, ((char *)((void *)v14)) + 4, v16);
                    v14 = ((struct s_140037790_32 *)(((char *)((void *)v14)) + 8));
                } while (v14 != v15);
                return v17;
            }
        } else {
            if (v2 == -1076818914) {
                v18 = this->f0x18_16;
                if (v18 == 0) {
                    return v18;
                }
                v19 = (struct s_145bff730_32 *)this->f0x10_64;
                v20 = ((char *)((void *)v19)) + ((uint64_t)v18 << 3);
                do {
                    if (this->f0xc_8 != 0) {
                        v21 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                    } else {
                        v21 = v19->f0x6_16;
                    }
                    v22 = sub_140264ac0(v1, (uint64_t)v19->f0x0_32 | 0x500000000, ((char *)((void *)v19)) + 4, v21);
                    v19 = ((struct s_140037790_32 *)(((char *)((void *)v19)) + 8));
                } while (v19 != v20);
                return v22;
            }
            if (v2 == -610786702) {
                v23 = this->f0x18_16;
                if (v23 == 0) {
                    return v23;
                }
                v24 = (struct s_145bff730_32 *)this->f0x10_64;
                v25 = ((char *)((void *)v24)) + ((uint64_t)v23 << 3);
                do {
                    if (this->f0xc_8 != 0) {
                        v26 = (__clobbered_r8 & 0xffffffffffff0000) | 0x8000;
                    } else {
                        v26 = v24->f0x6_16;
                    }
                    v1 = (struct s_140264ac0_0 *)sub_1431d2ff0((uint64_t)v24->f0x0_32 | 0x400000000, ((char *)((void *)v24)) + 4, v26);
                    v24 = ((struct s_140037790_32 *)(((char *)((void *)v24)) + 8));
                } while (v24 != v25);
                return (uint64_t)v1;
            }
            if (v2 == -408367631) {
                v27 = this->f0x18_16;
                if (v27 == 0) {
                    return v27;
                }
                v28 = (struct s_145bff730_32 *)this->f0x10_64;
                v29 = ((char *)((void *)v28)) + ((uint64_t)v27 << 3);
                do {
                    if (this->f0xc_8 != 0) {
                        v30 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                    } else {
                        v30 = v28->f0x6_16;
                    }
                    v31 = sub_140264ac0(v1, (uint64_t)v28->f0x0_32 | 0x200000000, ((char *)((void *)v28)) + 4, v30);
                    v28 = ((struct s_140037790_32 *)(((char *)((void *)v28)) + 8));
                } while (v28 != v29);
                return v31;
            }
        }
        v32 = (struct s_145bff730_32 *)this->f0x10_64;
        v33 = this->f0x18_16;
        v34 = ((char *)((void *)v32)) + ((uint64_t)v33 << 3);
        if (v2 != 1558773785) {
            if (v33 == 0) {
                return (uint32_t)v2;
            }
            do {
                if (this->f0xc_8 != 0) {
                    v35 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v35 = v32->f0x6_16;
                }
                v36 = sub_140264ac0(v1, (uint64_t)v32->f0x0_32 | 0x300000000, ((char *)((void *)v32)) + 4, v35);
                v32 = ((struct s_140037790_32 *)(((char *)((void *)v32)) + 8));
            } while (v32 != v34);
            v1 = (struct s_140264ac0_0 *)v36;
        } else {
            if (v33 == 0) {
                return (uint32_t)v2;
            }
            do {
                if (this->f0xc_8 != 0) {
                    v37 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v37 = v32->f0x6_16;
                }
                v38 = sub_140264ac0(v1, (uint64_t)v32->f0x0_32 | 0x700000000, ((char *)((void *)v32)) + 4, v37);
                v32 = ((struct s_140037790_32 *)(((char *)((void *)v32)) + 8));
            } while (v32 != v34);
            v1 = (struct s_140264ac0_0 *)v38;
        }
    } else {
        v39 = this->f0x18_16;
        if (v39 == 0) {
            return v39;
        }
        v40 = (struct s_145bff730_32 *)this->f0x10_64;
        v41 = ((char *)((void *)v40)) + ((uint64_t)v39 << 3);
        do {
            if (this->f0xc_8 != 0) {
                v42 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
            } else {
                v42 = v40->f0x6_16;
            }
            v43 = sub_140264ac0(v1, (uint64_t)v40->f0x0_32 | 0x300000000, ((char *)((void *)v40)) + 4, v42);
            v40 = ((struct s_140037790_32 *)(((char *)((void *)v40)) + 8));
        } while (v40 != v41);
        v1 = (struct s_140264ac0_0 *)v43;
    }
    return (uint64_t)v1;
}
