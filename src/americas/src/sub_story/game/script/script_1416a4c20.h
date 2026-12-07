#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#define s_1416a50e0_33 s_1401acbb0_33
#define s_1416a4d90_32 s_140809480_39
#define s_1416a4fd0_0 s_1416a4e80_0
#define s_1416a4ef0_33 s_140003fc0_36
#define s_1416a4ef0_34 s_140003fc0_36
#define s_1416a50b0_0 s_1416a5010_32
#define s_1416a5010_33 s_140003fc0_36
#define s_1416a5010_34 s_140003fc0_36

#define FD_SLOTS_class_1463d8f28 FD_SLOTS_class_146640048
struct class_1463d8f28_vtbl { FD_SLOTS_class_1463d8f28 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8f28_vtbl) == 16, "");
#define FD_SLOTS_class_1466406c0 FD_SLOTS_class_146640800
struct class_1466406c0_vtbl { FD_SLOTS_class_1466406c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466406c0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d8f28 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[75]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[20]; \
            uint64_t f0x90_64;  \
            uint8_t _pad_0x98[80]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[20]; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[8]; \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            union { uint32_t f0x128_32; float f0x128_f32; }; \
            union { uint32_t f0x12c_32; float f0x12c_f32; }; \
            uint32_t f0x130_32; \
            uint8_t f0x134_8; \
            uint8_t f0x135_8; \
            uint8_t f0x136_8; \
            uint8_t _pad_0x137[1]; \
            union { uint32_t f0x138_32; float f0x138_f32; }; \
            uint8_t _pad_0x13c[4]; \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64;  \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[3]; \
            uint32_t f0x154_32; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[3]; \
            uint32_t f0x15c_32; \
            uint8_t f0x160_8; \
            uint8_t _pad_0x161[19]; \
            uint16_t f0x174_16; \
            uint8_t _pad_0x176[26]; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint8_t f0x198_8; \
            uint8_t _pad_0x199[3]; \
            uint32_t f0x19c_32; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[3]; \
            uint8_t f0x1a4_8; \
            uint8_t _pad_0x1a5[3]; \
            uint64_t f0x1a8_64; \
            uint16_t f0x1b0_16; \
            uint8_t _pad_0x1b2[6]; \
            uint64_t f0x1b8_64;  \
            uint8_t _pad_0x1c0[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[263]; \
            uint16_t f0x134_16; \
            uint8_t _pad1_0x136[2]; \
            uint64_t f0x138_64; \
            uint8_t _pad1_0x140[92]; \
            uint64_t f0x19c_64; \
        }; \
    };
struct class_1463d8f28 { union { struct class_1463d8f28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8f28 
#ifdef __cplusplus
struct class_1463d8f28 * ctor(); struct class_1463d8f28 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8f28) == 464, "");
#define FD_FIELDS_class_1466406c0 FD_FIELDS_class_146640800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x35[139]; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[2]; \
            uint16_t f0xca_16; \
            uint8_t _pad_0xcc[4]; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t _pad_0xd5[3]; \
            uint64_t f0xd8_64;  \
            uint8_t _pad_0xe0[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x35[169]; \
            uint64_t f0xde_64; \
        }; \
    };
struct class_1466406c0 { union { struct class_1466406c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466406c0 
#ifdef __cplusplus
struct class_1465b14e0 * vf2(); struct class_1466406c0 * ctor(); struct class_1466406c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466406c0) == 240, "");
struct s_1416a4cf0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4cf0_0) == 56, "");
struct s_1416a4e80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[18];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4e80_0) == 104, "");
struct s_1416a4ef0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4ef0_0) == 104, "");
struct s_1416a4ef0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4ef0_32) == 32, "");
struct s_1416a4fd0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[184];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint16_t f0xd8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4fd0_32) == 218, "");
struct s_1416a5010_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[384];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[12];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a5010_32) == 441, "");
struct s_1416a50e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[8];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a50e0_0) == 41, "");
#define s_1416a4f90_0 class_1463d8f28
#define s_1416a5010_0 class_1463d8f28
#define s_1416a4d90_0 class_1463d8f38
#define s_1416a50e0_32 class_14655f2f0

struct class_1463d8f28;
struct class_1463d8f38;
struct class_1466406c0;
struct s_1416a4cf0_0;
#define s_1416a4d90_0 class_1463d8f38
struct class_1463d8f38;
struct s_1416a4e80_0;
struct s_1416a4ef0_0;
#define s_1416a4f90_0 class_1463d8f28
struct class_1463d8f28;
struct s_1416a4e80_0;
#define s_1416a5010_0 class_1463d8f28
struct class_1463d8f28;
struct s_1416a5010_32;
struct s_1416a50e0_0;

extern const uint8_t g_1463d8f28[];
extern const uint8_t g_1463d8f38[];
extern const uint8_t g_146510a80[];
extern const uint8_t g_1466406c0[];

void sub_1416a4cf0(struct s_1416a4cf0_0 *a1);
void sub_1416a4d90(struct s_1416a4d90_0 *a1);
uint64_t sub_1416a4e80(struct s_1416a4e80_0 *a1);
void sub_1416a4ef0(struct s_1416a4ef0_0 *a1);
void sub_1416a4f90(struct s_1416a4f90_0 *a1);
void sub_1416a4fd0(struct s_1416a4fd0_0 *a1);
void sub_1416a5010(struct s_1416a5010_0 *a1);
uint64_t sub_1416a50b0(struct s_1416a50b0_0 *a1);
void sub_1416a50e0(struct s_1416a50e0_0 *a1);

#ifdef __cplusplus
}
#endif
