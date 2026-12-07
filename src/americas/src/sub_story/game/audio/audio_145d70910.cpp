#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d70910.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14203f0e0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/audio/audio_145bffa30.h"

uint64_t class_146488870::vf2(struct s_14004dc20_0 *a2)
{
    struct s_1402191e0_0 *v1;
    int32_t v2;
    uint16_t v3, v7, v8, v12, v13, v17, v18, v22, v23, v26, v27, v31, v33, v37, v41, v42, v45;
    struct s_145d70910_34 *v4;
    uint64_t v5, v6, v10, v11, v15, v16, v20, v21, v25, v29, v30, v35, v36, v39, v40, v44, v46;
    struct s_145d70910_36 *v9;
    struct s_145d70910_38 *v14;
    struct s_145d70910_33 *v19;
    struct s_145d70910_35 *v24;
    struct s_145d70910_37 *v28;
    void *v32;
    struct s_145d70910_40 *v34;
    struct s_145d70910_39 *v38;
    struct s_145d70910_32 *v43;

    v1 = (struct s_1402191e0_0 *)sub_145bffa30(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x8_32;
    if (v2 != -848833399) {
        if (v2 > 918680078) {
            if (v2 == 918680079) {
                v3 = this->f0x18_16;
                if (v3 == 0) {
                    return (uint32_t)v2;
                }
                v4 = (struct s_145d70910_34 *)(this->f0x10_64 + 4);
                v5 = (uint32_t)v3 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        v6 = sub_1402191e0(v1, *(uint32_u *)(((char *)((void *)v4)) - 4));
                    } else {
                        v7 = v4->f0x2_16;
                        v6 = sub_140264ac0(v1, *(uint32_u *)(((char *)((void *)v4)) - 4), v4, (uint16_t)(v7 > 49 ? 50 : (uint32_t)v7));
                    }
                    v4 = ((struct s_14002e160_33 *)(((char *)((void *)v4)) + 8));
                    v5 = v5 - 8;
                } while (v5 != 0);
                return v6;
            }
            if (v2 == 1176408751) {
                v8 = this->f0x18_16;
                if (v8 == 0) {
                    return (uint32_t)v2;
                }
                v9 = (struct s_145d70910_36 *)(this->f0x10_64 + 4);
                v10 = (uint32_t)v8 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        v11 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v9)) - 4) | 0x100000000);
                    } else {
                        v12 = v9->f0x2_16;
                        v11 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v9)) - 4) | 0x100000000, v9, (uint16_t)(v12 > 49 ? 50 : (uint32_t)v12));
                    }
                    v9 = ((struct s_14002e160_33 *)(((char *)((void *)v9)) + 8));
                    v10 = v10 - 8;
                } while (v10 != 0);
                return v11;
            }
            if (v2 == 2005278622) {
                v13 = this->f0x18_16;
                if (v13 == 0) {
                    return (uint32_t)v2;
                }
                v14 = (struct s_145d70910_38 *)(this->f0x10_64 + 4);
                v15 = (uint32_t)v13 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        v16 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v14)) - 4) | 0x600000000);
                    } else {
                        v17 = v14->f0x2_16;
                        v16 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v14)) - 4) | 0x600000000, v14, (uint16_t)(v17 > 49 ? 50 : (uint32_t)v17));
                    }
                    v14 = ((struct s_14002e160_33 *)(((char *)((void *)v14)) + 8));
                    v15 = v15 - 8;
                } while (v15 != 0);
                return v16;
            }
        } else {
            if (v2 == -1076818914) {
                v18 = this->f0x18_16;
                if (v18 == 0) {
                    return (uint32_t)v2;
                }
                v19 = (struct s_145d70910_33 *)(this->f0x10_64 + 4);
                v20 = (uint32_t)v18 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        v21 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v19)) - 4) | 0x500000000);
                    } else {
                        v22 = v19->f0x2_16;
                        v21 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v19)) - 4) | 0x500000000, v19, (uint16_t)(v22 > 49 ? 50 : (uint32_t)v22));
                    }
                    v19 = ((struct s_14002e160_33 *)(((char *)((void *)v19)) + 8));
                    v20 = v20 - 8;
                } while (v20 != 0);
                return v21;
            }
            if (v2 == -610786702) {
                v23 = this->f0x18_16;
                if (v23 == 0) {
                    return (uint32_t)v2;
                }
                v24 = (struct s_145d70910_35 *)(this->f0x10_64 + 4);
                v25 = (uint32_t)v23 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        v1 = (struct s_1402191e0_0 *)sub_1431d2d40(*(uint32_u *)(((char *)((void *)v24)) - 4));
                    } else {
                        v26 = v24->f0x2_16;
                        v1 = (struct s_1402191e0_0 *)sub_1431d2ff0((uint64_t)*(uint32_u *)(((char *)((void *)v24)) - 4) | 0x400000000, v24, (uint16_t)(v26 > 49 ? 50 : (uint32_t)v26));
                    }
                    v24 = ((struct s_14002e160_33 *)(((char *)((void *)v24)) + 8));
                    v25 = v25 - 8;
                } while (v25 != 0);
                return (uint64_t)v1;
            }
            if (v2 == -408367631) {
                v27 = this->f0x18_16;
                if (v27 == 0) {
                    return (uint32_t)v2;
                }
                v28 = (struct s_145d70910_37 *)(this->f0x10_64 + 4);
                v29 = (uint32_t)v27 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        v30 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v28)) - 4) | 0x200000000);
                    } else {
                        v31 = v28->f0x2_16;
                        v30 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v28)) - 4) | 0x200000000, v28, (uint16_t)(v31 > 49 ? 50 : (uint32_t)v31));
                    }
                    v28 = ((struct s_14002e160_33 *)(((char *)((void *)v28)) + 8));
                    v29 = v29 - 8;
                } while (v29 != 0);
                return v30;
            }
        }
        v32 = (void *)this->f0x10_64;
        v33 = this->f0x18_16;
        if (v2 != 1558773785) {
            if (v33 == 0) {
                return (uint32_t)v2;
            }
            v34 = ((struct s_14002e160_33 *)(((char *)(v32)) + 4));
            v35 = (uint32_t)v33 << 3;
            do {
                if (this->f0xc_8 != 1) {
                    v36 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v34)) - 4) | 0x300000000);
                } else {
                    v37 = v34->f0x2_16;
                    v36 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v34)) - 4) | 0x300000000, v34, (uint16_t)(v37 > 49 ? 50 : (uint32_t)v37));
                }
                v34 = ((struct s_14002e160_33 *)(((char *)((void *)v34)) + 8));
                v35 = v35 - 8;
            } while (v35 != 0);
            v1 = (struct s_1402191e0_0 *)v36;
        } else {
            if (v33 == 0) {
                return (uint32_t)v2;
            }
            v38 = ((struct s_14002e160_33 *)(((char *)(v32)) + 4));
            v39 = (uint32_t)v33 << 3;
            do {
                if (this->f0xc_8 != 1) {
                    v40 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v38)) - 4) | 0x700000000);
                } else {
                    v41 = v38->f0x2_16;
                    v40 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v38)) - 4) | 0x700000000, v38, (uint16_t)(v41 > 49 ? 50 : (uint32_t)v41));
                }
                v38 = ((struct s_14002e160_33 *)(((char *)((void *)v38)) + 8));
                v39 = v39 - 8;
            } while (v39 != 0);
            v1 = (struct s_1402191e0_0 *)v40;
        }
    } else {
        v42 = this->f0x18_16;
        if (v42 == 0) {
            return (uint32_t)v2;
        }
        v43 = (struct s_145d70910_32 *)(this->f0x10_64 + 4);
        v44 = (uint32_t)v42 << 3;
        do {
            if (this->f0xc_8 == 1) {
                v45 = v43->f0x2_16;
                v46 = sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v43)) - 4) | 0x300000000, v43, (uint16_t)(v45 < 50 ? (uint32_t)v45 : 50));
            } else {
                v46 = sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v43)) - 4) | 0x300000000);
            }
            v43 = ((struct s_14002e160_33 *)(((char *)((void *)v43)) + 8));
            v44 = v44 - 8;
        } while (v44 != 0);
        v1 = (struct s_1402191e0_0 *)v46;
    }
    return (uint64_t)v1;
}
