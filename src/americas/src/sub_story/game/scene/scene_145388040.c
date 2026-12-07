#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145388040.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_145388040(struct s_145388040_0 *a1, struct s_145388040_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v2;
    void *v3;

    v1 = a5;
    *(uint64_u *)a4 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)a2 + (v2 << 3);
        if (__builtin_expect(!!((*(uint8_t *)(v3 + 6) & 4) == 0 && *(uint32_u *)v3 == a1->f0xc_32), 1)) {
            v4 = 0;
            break;
        }
        if (v2 == 31) {
            if (v1 == 0) {
                return 0;
            }
            v5 = a2->f0x6_8;
            v6 = v5;
            if (__builtin_expect(!!((v5 & 4) == 0), 0)) {
                v7 = a2->f0xe_8;
                v6 = v7;
                if (__builtin_expect(!!((v7 & 4) == 0), 0)) {
                    v8 = a2->f0x16_8;
                    v6 = v8;
                    if (__builtin_expect(!!((v8 & 4) == 0), 0)) {
                        v9 = a2->f0x1e_8;
                        v6 = v9;
                        if (__builtin_expect(!!((v9 & 4) == 0), 0)) {
                            v10 = a2->f0x26_8;
                            v6 = v10;
                            if (__builtin_expect(!!((v10 & 4) == 0), 0)) {
                                v11 = a2->f0x2e_8;
                                v6 = v11;
                                if (__builtin_expect(!!((v11 & 4) == 0), 0)) {
                                    v12 = a2->f0x36_8;
                                    v6 = v12;
                                    if (__builtin_expect(!!((v12 & 4) == 0), 0)) {
                                        v13 = a2->f0x3e_8;
                                        v6 = v13;
                                        if (__builtin_expect(!!((v13 & 4) == 0), 0)) {
                                            v14 = a2->f0x46_8;
                                            v6 = v14;
                                            if (__builtin_expect(!!((v14 & 4) == 0), 0)) {
                                                v15 = a2->f0x4e_8;
                                                v6 = v15;
                                                if (__builtin_expect(!!((v15 & 4) == 0), 0)) {
                                                    v16 = a2->f0x56_8;
                                                    v6 = v16;
                                                    if (__builtin_expect(!!((v16 & 4) == 0), 0)) {
                                                        v17 = a2->f0x5e_8;
                                                        v6 = v17;
                                                        if (__builtin_expect(!!((v17 & 4) == 0), 0)) {
                                                            v18 = a2->f0x66_8;
                                                            v6 = v18;
                                                            if (__builtin_expect(!!((v18 & 4) == 0), 0)) {
                                                                v19 = a2->f0x6e_8;
                                                                v6 = v19;
                                                                if (__builtin_expect(!!((v19 & 4) == 0), 0)) {
                                                                    v20 = a2->f0x76_8;
                                                                    v6 = v20;
                                                                    if (__builtin_expect(!!((v20 & 4) == 0), 0)) {
                                                                        v21 = a2->f0x7e_8;
                                                                        v6 = v21;
                                                                        if (__builtin_expect(!!((v21 & 4) == 0), 0)) {
                                                                            v22 = a2->f0x86_8;
                                                                            v6 = v22;
                                                                            if (__builtin_expect(!!((v22 & 4) == 0), 0)) {
                                                                                v23 = a2->f0x8e_8;
                                                                                v6 = v23;
                                                                                if (__builtin_expect(!!((v23 & 4) == 0), 0)) {
                                                                                    v24 = a2->f0x96_8;
                                                                                    v6 = v24;
                                                                                    if (__builtin_expect(!!((v24 & 4) == 0), 0)) {
                                                                                        v25 = a2->f0x9e_8;
                                                                                        v6 = v25;
                                                                                        if (__builtin_expect(!!((v25 & 4) == 0), 0)) {
                                                                                            v26 = a2->f0xa6_8;
                                                                                            v6 = v26;
                                                                                            if (__builtin_expect(!!((v26 & 4) == 0), 0)) {
                                                                                                v27 = a2->f0xae_8;
                                                                                                v6 = v27;
                                                                                                if (__builtin_expect(!!((v27 & 4) == 0), 0)) {
                                                                                                    v28 = a2->f0xb6_8;
                                                                                                    v6 = v28;
                                                                                                    if (__builtin_expect(!!((v28 & 4) == 0), 0)) {
                                                                                                        v29 = a2->f0xbe_8;
                                                                                                        v6 = v29;
                                                                                                        if (__builtin_expect(!!((v29 & 4) == 0), 0)) {
                                                                                                            v30 = a2->f0xc6_8;
                                                                                                            v6 = v30;
                                                                                                            if (__builtin_expect(!!((v30 & 4) == 0), 0)) {
                                                                                                                v31 = a2->f0xce_8;
                                                                                                                v6 = v31;
                                                                                                                if (__builtin_expect(!!((v31 & 4) == 0), 0)) {
                                                                                                                    v32 = a2->f0xd6_8;
                                                                                                                    v6 = v32;
                                                                                                                    if (__builtin_expect(!!((v32 & 4) == 0), 0)) {
                                                                                                                        v33 = a2->f0xde_8;
                                                                                                                        v6 = v33;
                                                                                                                        if (__builtin_expect(!!((v33 & 4) == 0), 0)) {
                                                                                                                            v34 = a2->f0xe6_8;
                                                                                                                            v6 = v34;
                                                                                                                            if (__builtin_expect(!!((v34 & 4) == 0), 0)) {
                                                                                                                                v35 = a2->f0xee_8;
                                                                                                                                v6 = v35;
                                                                                                                                if (__builtin_expect(!!((v35 & 4) == 0), 0)) {
                                                                                                                                    v36 = a2->f0xf6_8;
                                                                                                                                    v6 = v36;
                                                                                                                                    if (__builtin_expect(!!((v36 & 4) == 0), 0)) {
                                                                                                                                        v37 = a2->f0xfe_8;
                                                                                                                                        v6 = v37;
                                                                                                                                        if (__builtin_expect(!!((v37 & 4) == 0), 0)) {
                                                                                                                                            return 0;
                                                                                                                                        }
                                                                                                                                        a2 = (void *)a2 + 248;
                                                                                                                                        v2 = 31;
                                                                                                                                    } else {
                                                                                                                                        a2 = (void *)a2 + 240;
                                                                                                                                        v2 = 30;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    a2 = (void *)a2 + 232;
                                                                                                                                    v2 = 29;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                a2 = (void *)a2 + 224;
                                                                                                                                v2 = 28;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            a2 = (void *)a2 + 216;
                                                                                                                            v2 = 27;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        a2 = (void *)a2 + 208;
                                                                                                                        v2 = 26;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    a2 = (void *)a2 + 200;
                                                                                                                    v2 = 25;
                                                                                                                }
                                                                                                            } else {
                                                                                                                a2 = (void *)a2 + 192;
                                                                                                                v2 = 24;
                                                                                                            }
                                                                                                        } else {
                                                                                                            a2 = (void *)a2 + 184;
                                                                                                            v2 = 23;
                                                                                                        }
                                                                                                    } else {
                                                                                                        a2 = (void *)a2 + 176;
                                                                                                        v2 = 22;
                                                                                                    }
                                                                                                } else {
                                                                                                    a2 = (void *)a2 + 168;
                                                                                                    v2 = 21;
                                                                                                }
                                                                                            } else {
                                                                                                a2 = (void *)a2 + 160;
                                                                                                v2 = 20;
                                                                                            }
                                                                                        } else {
                                                                                            a2 = (void *)a2 + 152;
                                                                                            v2 = 19;
                                                                                        }
                                                                                    } else {
                                                                                        a2 = (void *)a2 + 144;
                                                                                        v2 = 18;
                                                                                    }
                                                                                } else {
                                                                                    a2 = (void *)a2 + 136;
                                                                                    v2 = 17;
                                                                                }
                                                                            } else {
                                                                                a2 = (void *)a2 + 128;
                                                                                v2 = 16;
                                                                            }
                                                                        } else {
                                                                            a2 = (void *)a2 + 120;
                                                                            v2 = 15;
                                                                        }
                                                                    } else {
                                                                        a2 = (void *)a2 + 112;
                                                                        v2 = 14;
                                                                    }
                                                                } else {
                                                                    a2 = (void *)a2 + 104;
                                                                    v2 = 13;
                                                                }
                                                            } else {
                                                                a2 = (void *)a2 + 96;
                                                                v2 = 12;
                                                            }
                                                        } else {
                                                            a2 = (void *)a2 + 88;
                                                            v2 = 11;
                                                        }
                                                    } else {
                                                        a2 = (void *)a2 + 80;
                                                        v2 = 10;
                                                    }
                                                } else {
                                                    a2 = (void *)a2 + 72;
                                                    v2 = 9;
                                                }
                                            } else {
                                                a2 = (void *)a2 + 64;
                                                v2 = 8;
                                            }
                                        } else {
                                            a2 = (void *)a2 + 56;
                                            v2 = 7;
                                        }
                                    } else {
                                        a2 = (void *)a2 + 48;
                                        v2 = 6;
                                    }
                                } else {
                                    a2 = (void *)a2 + 40;
                                    v2 = 5;
                                }
                            } else {
                                a2 = (void *)a2 + 32;
                                v2 = 4;
                            }
                        } else {
                            a2 = (void *)a2 + 24;
                            v2 = 3;
                        }
                    } else {
                        a2 = (void *)a2 + 16;
                        v2 = 2;
                    }
                } else {
                    a2 = (void *)a2 + 8;
                    v2 = 1;
                }
            } else {
                v2 = 0;
            }
            a2->f0x0_32 = a1->f0xc_32;
            a2->f0x6_8 = v6 & 0xfb;
            v4 = 1;
            break;
        }
        v2 = v2 + 1;
    }
    *(uint64_u *)a4 = a3 + v2 * 784;
    return v4;
}
