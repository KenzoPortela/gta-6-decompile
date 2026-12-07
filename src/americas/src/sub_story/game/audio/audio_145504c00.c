#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145504c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_142c130a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145504c00(struct s_145504c00_0 *a1)
{
    struct s_144ef3fe0_0 *v1;
    uint8_t v2, v23, v28, v30, v33, v35;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24,
        v25, v26, v27, v31, v37, v38, v39, v40;
    uint64_t v21;
    struct s_145504c00_49 *v29;
    struct s_145504c00_50 *v32;
    struct s_145504c00_51 *v34;
    struct s_145504c00_52 *v36;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = 0;
    v1 = (struct s_144ef3fe0_0 *)sub_1454aa3e0(a1->f0x2c_32);
    v2 = (v1 != NULL) & (a1->f0x26_8 != 0);
    local_69 = v2;
    if (v2 == 1) {
        sub_1402a6520(v1, &local_68, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v3 = 0;
    v4 = 0x7ffffff;
    v5 = 0;
    do {
        v6 = a1->f0xa0_32;
        v7 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v8 = a1->f0xa4_32;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            if ((v6 & v7) == 0) {
                v9 = a1->f0x98_32;
                v8 = a1->f0x9c_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                }
                if ((v9 & v7) == 0) {
                    v10 = a1->f0x90_32;
                    v8 = a1->f0x94_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                    }
                    if ((v10 & v7) == 0) {
                        v11 = a1->f0x88_32;
                        v8 = a1->f0x8c_32;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                        }
                        if ((v11 & v7) == 0) {
                            v12 = a1->f0x80_32;
                            v8 = a1->f0x84_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                }
                            }
                            if ((v12 & v7) == 0) {
                                v13 = a1->f0x78_32;
                                v8 = a1->f0x7c_32;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                    }
                                }
                                if ((v13 & v7) == 0) {
                                    v14 = a1->f0x70_32;
                                    v8 = a1->f0x74_32;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        }
                                    }
                                    if ((v14 & v7) == 0) {
                                        v15 = a1->f0x68_32;
                                        v8 = a1->f0x6c_32;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                            }
                                        }
                                        if ((v15 & v7) == 0) {
                                            v16 = a1->f0x60_32;
                                            v8 = a1->f0x64_32;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                }
                                            }
                                            if ((v16 & v7) == 0) {
                                                v17 = a1->f0x58_32;
                                                v8 = a1->f0x5c_32;
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            sub_1455db994();
                                                        }
                                                    }
                                                }
                                                if ((v17 & v7) == 0) {
                                                    v18 = a1->f0x50_32;
                                                    v8 = a1->f0x54_32;
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            sub_1455db994();
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                            }
                                                        }
                                                    }
                                                    if ((v18 & v7) == 0) {
                                                        v19 = a1->f0x48_32;
                                                        v8 = a1->f0x4c_32;
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            sub_1455db994();
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                    sub_1455db994();
                                                                }
                                                            }
                                                        }
                                                        if ((v19 & v7) == 0) {
                                                            v20 = a1->f0x40_32;
                                                            v8 = a1->f0x44_32;
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                    sub_1455db994();
                                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                        sub_1455db994();
                                                                    }
                                                                }
                                                            }
                                                            if ((v20 & v7) == 0) goto continue_b50;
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
            }
        } else {
            if ((v6 & v7) != 0) {
                v21 = 12;
            } else if ((a1->f0x98_32 & v7) != 0) {
                v21 = 11;
            } else if ((a1->f0x90_32 & v7) != 0) {
                v21 = 10;
            } else if ((a1->f0x88_32 & v7) != 0) {
                v21 = 9;
            } else if ((a1->f0x80_32 & v7) != 0) {
                v21 = 8;
            } else if ((a1->f0x78_32 & v7) != 0) {
                v21 = 7;
            } else if ((a1->f0x70_32 & v7) != 0) {
                v21 = 6;
            } else if ((a1->f0x68_32 & v7) != 0) {
                v21 = 5;
            } else if ((a1->f0x60_32 & v7) != 0) {
                v21 = 4;
            } else if ((a1->f0x58_32 & v7) != 0) {
                v21 = 3;
            } else if ((a1->f0x50_32 & v7) != 0) {
                v21 = 2;
            } else if ((a1->f0x48_32 & v7) != 0) {
                v21 = 1;
            } else {
                if ((a1->f0x40_32 & v7) == 0) goto continue_b50;
                v21 = 0;
            }
            v8 = *(uint32_u *)((void *)a1 + (v21 << 3) + 68);
        }
        v4 = v4 | v7;
        v5 = (-(int32_t)((v8 & v7) != 0) & v7) | (~v7 & v5);
    continue_b50:
        v3 = v3 + 1;
    } while (v3 != 27);
    if (local_69 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            if (!((v4 >> (v22 & 0x1f)) & 1)) goto continue_b116;
            v24 = a1->f0x34_32;
            v25 = (uint32_t)1 << ((uint8_t)v22 & 0x1f);
            v26 = v24 & v25;
            v27 = v5 & v25;
            if (!((v27 == 0) ^ (v26 != 0))) {
                v28 = (v26 == 0) | (v27 != 0);
                a1->f0x34_32 = (~v25 & v24) | (-(uint32_t)v28 & v25);
                local_58 = local_68;
                sub_142c130a0(a1, &local_58, v22, v28);
                v23 = 1;
            }
        continue_b116:
            v22 = v22 + 1;
        } while (v22 != 27);
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        v31 = 0;
        v23 = 0;
        do {
            if (v30 == 0) {
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = v32->f0x8_8;
                if (v33 != 0) {
                    v30 = v33;
                } else {
                    sub_1455db994();
                    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = v34->f0x8_8;
                    if (v35 != 0) {
                        v30 = v35;
                    } else {
                        sub_1455db994();
                        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v36->f0x8_8;
                    }
                }
            }
            if (!((v4 >> (v31 & 0x1f)) & 1)) goto continue_b66;
            v37 = a1->f0x34_32;
            v38 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
            v39 = v37 & v38;
            v40 = v5 & v38;
            if (!((v40 == 0) ^ (v39 != 0))) {
                a1->f0x34_32 = (~v38 & v37) | (-(uint32_t)((v39 == 0) | (v40 != 0)) & v38);
                v23 = 1;
            }
        continue_b66:
            v31 = v31 + 1;
        } while (v31 != 27);
    }
    if ((v23 & 1) != 0) {
        a1->f0x24_8 = a1->f0x24_8 | 1;
    }
    return;
}
