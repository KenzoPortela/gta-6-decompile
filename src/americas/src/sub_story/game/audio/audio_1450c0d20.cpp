#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c0d20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0e90.h"

int32_t class_14633c140::vf33()
{
    struct s_1450c0d20_32 *v1;
    uint64_t v2, v6, v13;
    void *v3, *v11, *v14;
    uint8_t v4, v5, v7, v8, v9, v10, v12, v15, v16, v18, v19, v20, v21, v22;
    struct s_1450c0d20_33 *v17;

    v1 = (struct s_1450c0d20_32 *)sub_1450c0e90(this->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x408_32 != *(uint32_u *)&g_14abbef44) {
        return 0;
    }
    if ((uint8_t)sub_144edeef0(v1->f0x410_32, 3) != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            if (*(uint8_t *)&g_14abbe2e1 != 1) {
                v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v3 = ((char *)((void *)v1)) + v2;
                v4 = *(uint8_t *)(((char *)(v3)) + 24);
                if (v4 == 30) {
                    v5 = *(uint8_t *)(((char *)(v3)) + 25);
                    if (v5 != 30) {
                        v6 = (v2 & 0xffffffffffffff00) | v5;
                    } else {
                        v7 = *(uint8_t *)(((char *)(v3)) + 26);
                        if (v7 != 30) {
                            v6 = (v2 & 0xffffffffffffff00) | v7;
                        } else {
                            v8 = *(uint8_t *)(((char *)(v3)) + 27);
                            if (v8 != 30) {
                                v6 = (v2 & 0xffffffffffffff00) | v8;
                            } else {
                                v9 = *(uint8_t *)(((char *)(v3)) + 28);
                                if (v9 != 30) {
                                    v6 = (v2 & 0xffffffffffffff00) | v9;
                                } else {
                                    v10 = *(uint8_t *)(((char *)(v3)) + 29);
                                    if (v10 == 30) {
                                        return 0;
                                    }
                                    v6 = (v2 & 0xffffffffffffff00) | v10;
                                }
                            }
                        }
                    }
                } else {
                    v6 = (__clobbered_rcx & 0xffffffffffffff00) | v4;
                }
                v11 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint8_t)v6 << 3) + 160);
                if (v11 == NULL) {
                    return 0;
                }
                v12 = *(uint8_t *)(((char *)(v11)) + 281);
                if ((v12 & 0x10) != 0) {
                    return 0;
                }
                if (*(uint8_t *)(((char *)(v11)) + 278) == 0) {
                    if ((*(uint8_t *)(((char *)(v11)) + 282) & 8) != 0) {
                        return 1;
                    }
                }
                return (v6 & 0xffffffffffffff00) | ((v12 & 8) >> 3);
            }
        }
    }
    v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v14 = ((char *)((void *)v1)) + v13;
    v15 = *(uint8_t *)(((char *)(v14)) + 24);
    if (v15 != 30) {
        v16 = v15;
        v17 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v16 << 3) + 160)));
        if (v17 == NULL) {
            return 0;
        }
        return sub_144f80ef0(v17->f0x28_32);
    }
    v18 = *(uint8_t *)(((char *)(v14)) + 25);
    if (v18 != 30) {
        v16 = v18;
        v17 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v16 << 3) + 160)));
        if (v17 == NULL) {
            return 0;
        }
        return sub_144f80ef0(v17->f0x28_32);
    }
    v19 = *(uint8_t *)(((char *)(v14)) + 26);
    if (v19 != 30) {
        v16 = v19;
    } else {
        v20 = *(uint8_t *)(((char *)(v14)) + 27);
        if (v20 != 30) {
            v16 = v20;
        } else {
            v21 = *(uint8_t *)(((char *)(v14)) + 28);
            if (v21 != 30) {
                v16 = v21;
            } else {
                v22 = *(uint8_t *)(((char *)(v14)) + 29);
                if (v22 == 30) {
                    return 0;
                }
                v16 = v22;
            }
        }
    }
    v17 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v16 << 3) + 160)));
    if (v17 != NULL) {
        return sub_144f80ef0(v17->f0x28_32);
    }
    return 0;
}
