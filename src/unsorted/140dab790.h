#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dab850_0 s_14001ae10_0
#define s_140dab850_1 s_14001b040_33
#define s_140dab8e0_32 s_14019c3e0_33
#define s_140dab850_33 s_14001a900_38
#define s_140dabaa0_0 s_140dab9c0_0
#define s_140dab9c0_1 s_14001de10_33
#define s_140dab9c0_32 s_1400f9050_37
#define s_140dabaa0_33 s_14001bdc0_34
#define s_140dabff0_32 s_140dabaa0_32
#define s_140dabff0_33 s_14001bdc0_34

struct s_140dab850_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[664];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dab850_32) == 696, "");
struct s_140dab8e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dab8e0_1) == 56, "");
struct s_140dab9c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[60];
            uint8_t f0x78_8;
            uint8_t f0x79_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint16_t f0x78_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dab9c0_0) == 122, "");
struct s_140dabaa0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dabaa0_1) == 24, "");
struct s_140dabaa0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dabaa0_32) == 136, "");
struct s_140dabff0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dabff0_0) == 120, "");
struct s_140dabff0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dabff0_1) == 24, "");
#define s_140dab9b0_0 class_1465e5e40

struct class_1465e5e40;
struct s_14001ae10_0;
struct s_14001b040_33;
struct s_140dab8e0_1;
#define s_140dab9b0_0 class_1465e5e40
struct class_1465e5e40;
struct s_140dab9c0_0;
struct s_14001de10_33;
struct s_140dab9c0_0;
struct s_140dabaa0_1;
struct s_140dabff0_0;
struct s_140dabff0_1;

int8_t sub_140dab790(struct class_1465e5e40 *a1, struct s_140dab9c0_1 *a2);
void *sub_140dab810(struct class_1465e5e40 *a1);
int8_t sub_140dab850(struct s_140dab850_0 *a1, struct s_140dab850_1 *a2, void *a3, struct s_140dab9c0_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_140dab9b0(struct s_140dab9b0_0 *a1);
int32_t sub_140dab9c0(struct s_140dab9c0_0 *a1, struct s_140dab9c0_1 *a2);
void sub_140dabaa0(struct s_140dabaa0_0 *a1, struct s_140dabaa0_1 *a2, uint8_t a3);
int32_t sub_140dabff0(struct s_140dabff0_0 *a1, struct s_140dabff0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
