#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e7e40_32 s_1400016d0_33
#define s_1407e81b0_34 s_1400016d0_33
#define s_1407e81b0_35 s_1400016d0_33
#define s_1407e81b0_0 s_1407e7e40_33
#define s_1407e81b0_32 s_1402f3050_36
#define s_1407e81b0_33 s_14003be70_32
#define s_1407e81b0_36 s_1400019e0_34
#define s_1407e81b0_37 s_1400019e0_34
#define s_1407e85d0_34 s_140057c80_38
#define s_1453e2880_1 s_1400016d0_33

struct s_1407e7e40_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2];
            uint64_t f0x1a_64;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[20];
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7e40_1) == 36, "");
struct s_1407e7e40_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7e40_2) == 16, "");
struct s_1407e7e40_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7e40_33) == 20, "");
struct s_1407e8440_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e8440_32) == 16, "");
struct s_1407e85d0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e85d0_1) == 34, "");
struct s_1407e85d0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e85d0_2) == 16, "");
struct s_1407e85d0_32 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e85d0_32) == 7, "");
struct s_1407e85d0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e85d0_33) == 12, "");
#define s_1407e7e40_0 class_1461ddad0
#define s_1407e85d0_0 class_1461ddad0

struct class_1461ddad0;
struct s_1407e7e40_1;
struct s_1407e7e40_2;
struct s_1407e7e40_33;
struct s_1407e85d0_1;
struct s_1407e85d0_2;
struct s_1400016d0_33;

void sub_1407e81b0(struct s_1407e81b0_0 *a1, struct s_1453e2880_1 *a2, uint32_t a3);
uint64_t sub_1407e8440(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
