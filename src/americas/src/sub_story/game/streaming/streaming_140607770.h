#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_140607850_32 s_1400016d0_33
#define s_140607d60_1 s_14023cbc0_0
#define s_1406077f0_0 s_140607770_0
#define s_140607f90_0 s_140607770_0
#define s_140607770_32 s_140051d40_34
#define s_140607770_33 s_1401aded0_32
#define s_1406077f0_32 s_1400019e0_34
#define s_140607850_33 s_1400019e0_34
#define s_140607980_0 s_140607910_32
#define s_140607980_33 s_1401fc5c0_97
#define s_140607980_35 s_140253c20_33
#define s_140607980_36 s_1401aded0_32
#define s_140607980_37 s_1402a4a80_32
#define s_140607980_38 s_1401fc5c0_97
#define s_140607980_40 s_1401aded0_32
#define s_140607d60_32 s_1400856c0_33
#define s_140607f90_1 s_1402a4a80_32
#define s_140607f90_32 s_140253c20_33
#define s_140607f90_33 s_1400019e0_34

#define FD_SLOTS_class_1466865e0 FD_SLOTS_class_146687200
struct class_1466865e0_vtbl { FD_SLOTS_class_1466865e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466865e0_vtbl) == 504, "");
#define FD_FIELDS_class_1466865e0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[8]; \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[7]; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[7]; \
            uint64_t f0x160_64; \
            uint8_t _pad_0x168[16]; \
            uint8_t f0x178_8; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[16]; \
            uint32_t f0x118_32; \
        }; \
    };
struct class_1466865e0 { union { struct class_1466865e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466865e0 
#ifdef __cplusplus
int32_t sub_145335f00(uint32_t a2); int32_t vf48(); int8_t sub_140661b80(); int8_t sub_140ca3dc0(); struct class_1466865e0 * ctor(uint64_t a2); struct class_1466865e0 * deleting_dtor(uint32_t a2); uint64_t sub_140664f40(uint8_t a2); uint64_t vf43(); void dtor(); void sub_140607850(struct s_140607850_1 *a2, uint32_t a3); void sub_140607910(); void sub_140666550(); void sub_140ca3d80(); void vf42(uint32_t a2, uint32_t a3); void vf44(); void vf49(); void vf5(); void vf50(uint128_t a2); void vf52(uint64_t a2, uint32_t a3); void vf53(uint64_t a2, uint32_t a3); void vf54(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466865e0) == 384, "");
struct s_140607770_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607770_0) == 17, "");
struct s_140607770_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[175];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607770_1) == 240, "");
struct s_140607850_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607850_1) == 20, "");
struct s_140607910_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607910_32) == 120, "");
struct s_140607910_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[25];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607910_33) == 34, "");
struct s_140607980_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607980_1) == 80, "");
struct s_140607980_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607980_32) == 17, "");
struct s_140607980_34 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607980_34) == 248, "");
struct s_140607980_39 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[17];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607980_39) == 250, "");
struct s_140607d60_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607d60_0) == 33, "");
#define s_140607850_0 class_1466865e0
#define s_140607910_0 class_1466865e0

struct class_1466865e0;
struct s_140607770_0;
struct s_140607770_1;
struct s_140607770_0;
struct s_140607850_1;
struct s_140607910_32;
struct s_140607980_1;
struct s_140607d60_0;
struct s_14023cbc0_0;
struct s_140607770_0;
struct s_1402a4a80_32;

extern uint32_t g_1492d7d78;
extern uint64_t g_149fd6650;
extern uint64_t g_14a9ec960;

struct s_140607770_0 *sub_140607770(struct s_140607770_0 *a1, struct s_140607770_1 *a2, uint32_t a3);
void sub_1406077f0(struct s_1406077f0_0 *a1, void *a2);
void sub_140607980(struct s_140607980_0 *a1, struct s_140607980_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_140607d60(struct s_140607d60_0 *a1, struct s_140607d60_1 *a2, void *a3);
void sub_140607f90(struct s_140607f90_0 *a1, struct s_140607f90_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
