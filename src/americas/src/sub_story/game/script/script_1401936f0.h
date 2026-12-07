#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#define s_1401936f0_36 s_140003340_34
#define s_1401936f0_37 s_1400095a0_32
#define s_1401936f0_40 s_14012c050_35
#define s_1401936f0_41 s_140086830_45
#define s_1401936f0_42 s_140086830_45

#define FD_SLOTS_class_1463d21c0 FD_SLOTS_class_146699ce0
struct class_1463d21c0_vtbl { FD_SLOTS_class_1463d21c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d21c0_vtbl) == 344, "");
#define FD_FIELDS_class_1463d21c0 FD_FIELDS_class_146699ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[36]; \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
            uint8_t f0xca_8; \
            uint8_t _pad_0xcb[7]; \
            uint8_t f0xd2_8; \
            uint8_t _pad_0xd3[13]; \
            uint64_t f0xe0_64;  \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[3]; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint8_t f0xf8_8; \
            uint8_t _pad_0xf9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa0[72]; \
            uint32_t f0xe8_32; \
        }; \
    };
struct class_1463d21c0 { union { struct class_1463d21c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d21c0 
#ifdef __cplusplus
float vf22(); int32_t vf1(struct s_140605270_1 *a2); int32_t vf26(); int32_t vf27(); int32_t vf29(); int8_t vf15(); int8_t vf16(); int8_t vf18(); int8_t vf20(); int8_t vf21(); int8_t vf28(); struct class_1463d21c0 * deleting_dtor(uint32_t a2); struct s_14182a030_16 * vf3(); void sub_140c51540(); void vf11(struct s_141a143f0_1 *a2); void vf2(struct s_1431a14d0_1 *a2); void vf5(struct s_1401936f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d21c0) == 256, "");
struct s_1401936f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401936f0_1) == 24, "");
struct s_1401936f0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[11];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[27];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[25];
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[52];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401936f0_32) == 144, "");
struct s_1401936f0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[4];
            uint8_t f0x36_8;
            uint8_t _pad_0x37[9];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[9];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[24];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[18];
            uint16_t f0x84_16;
            uint8_t _pad_0x86[5];
            uint8_t f0x8b_8;
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t _pad_0x8e[14];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[44];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[8];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[16];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[69];
            uint8_t f0x156_8;
            uint8_t _pad_0x157[49];
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[8];
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[296];
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[40];
            uint64_t f0x308_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad1_0xe[30];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[24];
            uint32_t f0x4c_32;
            uint8_t _pad1_0x50[60];
            uint16_t f0x8c_16;
            uint8_t _pad1_0x8e[26];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[62];
            uint8_t f0xee_8;
            uint8_t _pad1_0xef[11];
            uint8_t f0xfa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad2_0x10[124];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401936f0_33) == 784, "");
struct s_1401936f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[855];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401936f0_35) == 1200, "");
struct s_1401936f0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401936f0_38) == 264, "");
struct s_1401936f0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401936f0_39) == 40, "");
#define s_1401936f0_34 class_14651ccc0

struct class_1463d21c0;
struct s_1401936f0_1;


#ifdef __cplusplus
}
#endif
