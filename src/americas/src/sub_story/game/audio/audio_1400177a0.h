#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#define s_140017a60_1 s_1400095e0_32

#define FD_SLOTS_class_1465f7b50 FD_SLOTS_class_1465f9120
struct class_1465f7b50_vtbl { FD_SLOTS_class_1465f7b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f7b50_vtbl) == 240, "");
#define FD_SLOTS_class_1465f7d30 FD_SLOTS_class_1465f9120
struct class_1465f7d30_vtbl { FD_SLOTS_class_1465f7d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f7d30_vtbl) == 240, "");
#define FD_SLOTS_class_1465f84d0 FD_SLOTS_class_1465f9120
struct class_1465f84d0_vtbl { FD_SLOTS_class_1465f84d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f84d0_vtbl) == 240, "");
#define FD_SLOTS_class_1465f87a0 FD_SLOTS_class_1465f9120
struct class_1465f87a0_vtbl { FD_SLOTS_class_1465f87a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f87a0_vtbl) == 240, "");
#define FD_SLOTS_class_1465f8e30 FD_SLOTS_class_1465f9120
struct class_1465f8e30_vtbl { FD_SLOTS_class_1465f8e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f8e30_vtbl) == 240, "");
#define FD_SLOTS_class_1465f9850 FD_SLOTS_class_1465f9120
struct class_1465f9850_vtbl { FD_SLOTS_class_1465f9850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9850_vtbl) == 240, "");
#define FD_SLOTS_class_1465f9ee0 FD_SLOTS_class_1465f9120
struct class_1465f9ee0_vtbl { FD_SLOTS_class_1465f9ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9ee0_vtbl) == 240, "");
#define FD_FIELDS_class_1465f7b50 FD_FIELDS_class_1465f9120 \
    uint8_t _pad_0x100[40]; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[24]; \
    uint32_t f0x144_32; \
    uint64_t f0x148_64; \
    uint64_t f0x150_64; \
    uint8_t f0x158_8; \
    uint8_t _pad_0x159[3]; \
    uint64_t f0x15c_64; \
    uint64_t f0x164_64; \
    uint8_t _pad_0x16c[18]; \
    uint64_t f0x17e_64; \
    uint8_t f0x186_8; \
    uint64_t f0x187_64; \
    uint8_t f0x18f_8; \
    uint8_t f0x190_8; \
    uint8_t _pad_0x191[7]; \
    uint32_t f0x198_32; \
    uint8_t f0x19c_8; \
    uint8_t f0x19d_8;
struct class_1465f7b50 { union { struct class_1465f7b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f7b50 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, void *a3); int32_t vf6(void *a2); struct class_1465f7b50 * ctor(); struct class_1465f7b50 * deleting_dtor(uint32_t a2); uint64_t vf13(uint32_t a2, void *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f7b50) == 414, "");
#define FD_FIELDS_class_1465f7d30 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64;  \
            uint8_t _pad_0x110[168]; \
            union { uint32_t f0x1b8_32; float f0x1b8_f32; }; \
            union { uint32_t f0x1bc_32; float f0x1bc_f32; }; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            uint32_t f0x1c4_32; \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint32_t f0x1d8_32; \
            uint8_t _pad_0x1dc[4]; \
            uint64_t f0x1e0_64;  \
            uint64_t f0x1e8_64;  \
            uint64_t f0x1f0_64;  \
            uint64_t f0x1f8_64;  \
            uint64_t f0x200_64;  \
            uint64_t f0x208_64;  \
            union { uint32_t f0x210_32; float f0x210_f32; }; \
            union { uint32_t f0x214_32; float f0x214_f32; }; \
            uint32_t f0x218_32; \
            uint32_t f0x21c_32; \
            uint16_t f0x220_16; \
            uint16_t f0x222_16; \
            uint16_t f0x224_16; \
            uint8_t f0x226_8; \
            uint8_t f0x227_8; \
            uint8_t f0x228_8; \
            uint8_t f0x229_8; \
            uint16_t f0x22a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[184]; \
            uint64_t f0x1b8_64; \
            uint8_t _pad1_0x1c0[20]; \
            uint64_t f0x1d4_64; \
            uint8_t _pad1_0x1dc[52]; \
            uint64_t f0x210_64; \
            uint8_t _pad1_0x218[15]; \
            uint16_t f0x227_16; \
            uint8_t _pad1_0x229[2]; \
            uint8_t f0x22b_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x100[188]; \
            uint64_t f0x1bc_64; \
        }; \
    };
struct class_1465f7d30 { union { struct class_1465f7d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f7d30 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, struct s_144fb9080_1 *a3); int32_t vf17(uint32_t a2, uint64_t a3, uint128_t a4); int32_t vf6(void *a2); int8_t vf18(); struct class_1465f7d30 * ctor(); struct class_1465f7d30 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint64_t a3); void dtor(); void vf13(uint32_t a2, struct s_144fb9080_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f7d30) == 556, "");
#define FD_FIELDS_class_1465f84d0 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x100[40]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[3]; \
            uint64_t f0x15c_64; \
            uint64_t f0x164_64; \
            uint8_t _pad_0x16c[18]; \
            uint64_t f0x17e_64; \
            uint8_t f0x186_8; \
            uint64_t f0x187_64; \
            uint8_t f0x18f_8; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
            uint16_t f0x198_16; \
            uint16_t f0x19a_16; \
            uint16_t f0x19c_16; \
            uint16_t f0x19e_16; \
            uint16_t f0x1a0_16; \
            uint8_t _pad_0x1a2[6]; \
            uint64_t f0x1a8_64;  \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint8_t f0x1c8_8; \
            uint8_t f0x1c9_8; \
            uint8_t f0x1ca_8; \
            uint8_t f0x1cb_8; \
            uint8_t f0x1cc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[141]; \
            uint32_t f0x18d_32; \
            uint8_t _pad1_0x191[31]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[8]; \
            uint64_t f0x1c0_64; \
            uint8_t _pad1_0x1c8[1]; \
            uint16_t f0x1c9_16; \
        }; \
    };
struct class_1465f84d0 { union { struct class_1465f84d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f84d0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint64_t a2, uint64_t a3, uint128_t a4); int32_t vf6(uint64_t a2); struct class_1465f84d0 * ctor(); struct class_1465f84d0 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint64_t a3); void dtor(); void vf13(uint32_t a2, uint64_t a3, uint128_t a4); void vf15(); void vf17(uint32_t a2, uint64_t a3, uint128_t a4); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f84d0) == 461, "");
#define FD_FIELDS_class_1465f87a0 FD_FIELDS_class_1465f9120 \
    uint32_t f0x100_32; \
    uint16_t f0x104_16; \
    uint8_t f0x106_8; \
    uint8_t f0x107_8;
struct class_1465f87a0 { union { struct class_1465f87a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f87a0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, struct s_140017050_2 *a3); int32_t vf15(); int32_t vf6(void *a2); int8_t vf19(); struct class_1465f87a0 * ctor(); struct class_1465f87a0 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint8_t a3, uint128_t a4); void dtor(); void vf13(uint32_t a2, struct s_140017050_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f87a0) == 264, "");
#define FD_FIELDS_class_1465f8e30 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x100[40]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[3]; \
            uint64_t f0x15c_64; \
            uint64_t f0x164_64; \
            uint8_t _pad_0x16c[18]; \
            uint64_t f0x17e_64; \
            uint8_t f0x186_8; \
            uint64_t f0x187_64; \
            uint8_t f0x18f_8; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint64_t f0x1d0_64; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            uint8_t _pad_0x1dc[4]; \
            uint64_t f0x1e0_64;  \
            uint64_t f0x1e8_64;  \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint64_t f0x200_64;  \
            uint8_t f0x208_8; \
            uint8_t f0x209_8; \
            uint8_t f0x20a_8; \
            uint8_t f0x20b_8; \
            uint8_t f0x20c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[141]; \
            uint32_t f0x18d_32; \
            uint8_t _pad1_0x191[55]; \
            uint64_t f0x1c8_64; \
            uint8_t _pad1_0x1d0[32]; \
            uint64_t f0x1f0_64; \
            uint8_t _pad1_0x1f8[16]; \
            uint16_t f0x208_16; \
        }; \
    };
struct class_1465f8e30 { union { struct class_1465f8e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f8e30 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4); int32_t vf14(uint32_t a2, void *a3, uint128_t a4); int32_t vf19(); int32_t vf6(void *a2); struct class_1465f8e30 * ctor(); struct class_1465f8e30 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint8_t a3); uint64_t vf17(uint32_t a2); void dtor(); void vf13(uint32_t a2, uint64_t a3); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f8e30) == 525, "");
#define FD_FIELDS_class_1465f9850 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[32]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[27]; \
            uint32_t f0x174_32; \
            uint64_t f0x178_64; \
            uint64_t f0x180_64; \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[4]; \
            uint32_t f0x18d_32; \
            uint8_t _pad_0x191[7]; \
            uint8_t f0x198_8; \
            uint8_t f0x199_8; \
            uint8_t _pad_0x19a[2]; \
            uint8_t f0x19c_8; \
            uint8_t _pad_0x19d[3]; \
            union { uint32_t f0x1a0_32; float f0x1a0_f32; }; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint8_t f0x1ac_8; \
            uint8_t f0x1ad_8; \
            uint8_t f0x1ae_8; \
            uint8_t f0x1af_8; \
            uint8_t f0x1b0_8; \
            uint8_t f0x1b1_8; \
            uint8_t f0x1b2_8; \
            uint8_t _pad_0x1b3[5]; \
            uint8_t f0x1b8_8; \
            uint8_t f0x1b9_8; \
            uint8_t f0x1ba_8; \
            uint8_t f0x1bb_8; \
            uint8_t f0x1bc_8; \
            uint32_t f0x1bd_32; \
            uint8_t _pad_0x1c1[23]; \
            uint32_t f0x1d8_32; \
            uint8_t _pad_0x1dc[12]; \
            uint64_t f0x1e8_64;  \
            uint8_t _pad_0x1f0[4]; \
            uint32_t f0x1f4_32; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint16_t f0x200_16; \
            uint8_t _pad_0x202[6]; \
            uint8_t f0x208_8; \
            uint8_t _pad_0x209[3]; \
            uint8_t f0x20c_8; \
            uint8_t _pad_0x20d[7]; \
            uint64_t f0x214_64; \
            uint8_t _pad_0x21c[1]; \
            uint8_t f0x21d_8; \
            uint8_t _pad_0x21e[16]; \
            uint64_t f0x22e_64; \
            uint8_t f0x236_8; \
            uint64_t f0x237_64; \
            uint8_t f0x23f_8; \
            uint8_t f0x240_8; \
            uint8_t _pad_0x241[7]; \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint8_t f0x250_8; \
            uint8_t f0x251_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[88]; \
            uint32_t f0x158_32; \
            uint8_t _pad1_0x15c[60]; \
            uint32_t f0x198_32; \
            uint8_t _pad1_0x19c[16]; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint8_t _pad1_0x1b4[68]; \
            uint64_t f0x1f8_64; \
            uint64_t f0x200_64; \
            uint8_t _pad1_0x208[4]; \
            uint64_t f0x20c_64; \
            uint8_t _pad1_0x214[41]; \
            uint32_t f0x23d_32; \
            uint8_t _pad1_0x241[7]; \
            uint64_t f0x248_64; \
            uint16_t f0x250_16; \
        }; \
    };
struct class_1465f9850 { union { struct class_1465f9850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9850 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint64_t a2, void *a3); int32_t vf23(struct s_14045f6e0_48 *a2); struct class_1465f9850 * ctor(); uint64_t vf26(struct s_1402232b0_2 *a2); void dtor(); void vf12(struct s_14520a650_1 *a2, struct s_14520a870_2 *a3); void vf13(uint32_t a2, void *a3); void vf21(struct s_14068c2c0_33 *a2, uint8_t a3, struct s_144ed6990_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9850) == 594, "");
#define FD_FIELDS_class_1465f9ee0 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x100[208]; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
            uint16_t f0x1e0_16; \
            uint16_t f0x1e2_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[216]; \
            uint64_t f0x1d8_64; \
            uint32_t f0x1e0_32; \
        }; \
    };
struct class_1465f9ee0 { union { struct class_1465f9ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9ee0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, void *a3); int8_t vf18(); struct class_1465f9ee0 * ctor(); struct class_1465f9ee0 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint8_t a3, uint128_t a4); uint64_t vf26(struct s_1402232b0_2 *a2); uint64_t vf8(uint32_t a2, uint32_t a3); void dtor(); void vf13(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9ee0) == 484, "");
struct s_1400179c0_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400179c0_32) == 432, "");
#define s_1400179c0_0 class_1465f7e20
#define s_140017dd0_0 class_1465f7e20
#define s_140017d00_0 class_1465f9850

struct class_1465f7b50;
struct class_1465f7d30;
struct class_1465f7e20;
struct class_1465f84d0;
struct class_1465f87a0;
struct class_1465f8e30;
struct class_1465f9ee0;
#define s_1400179c0_0 class_1465f7e20
struct class_1465f7e20;
struct s_1400095e0_32;
#define s_140017d00_0 class_1465f9850
struct class_1465f9850;

extern const uint8_t g_1465f7b50[];
extern const uint8_t g_1465f9ee0[];
extern uint64_t g_14764b5c0;

void sub_1400177b0(int32_t a1);
void sub_1400177c0(void *a1, void *a2, void *a3);
void sub_1400179c0(struct s_1400179c0_0 *a1, uint8_t a2);
int8_t sub_140017a60(struct class_1465f7e20 *a1, struct s_140017a60_1 *a2);
void sub_140017d00(struct s_140017d00_0 *a1, uint32_t a2, void *a3);
int32_t sub_140017dd0(struct class_1465f7d30 *a1, uint32_t a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
