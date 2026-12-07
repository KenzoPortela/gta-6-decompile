#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141037730_33 s_140049600_0
#define s_1410377e0_33 s_140049600_0
#define s_141037730_32 s_140271470_45
#define s_1410377e0_32 s_1402570f0_32
#define s_1410378d0_32 s_14024a9a0_32
#define s_1410378d0_36 s_1400b70d0_34
#define s_1410378d0_37 s_140203c40_32

struct s_1410376e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410376e0_0) == 36, "");
struct s_141037730_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037730_0) == 32, "");
struct s_1410377e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410377e0_0) == 56, "");
struct s_1410378d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410378d0_0) == 32, "");
struct s_1410378d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410378d0_33) == 16, "");
struct s_1410378d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410378d0_34) == 32, "");
struct s_1410378d0_35 {
    uint8_t _pad_0x0[266];
    uint8_t f0x10a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410378d0_35) == 267, "");

struct class_146705830;
struct s_1410376e0_0;
struct s_141037730_0;
struct s_1410377e0_0;
struct s_1410378d0_0;

void sub_1410376e0(struct s_1410376e0_0 *a1);
void sub_141037730(struct s_141037730_0 *a1);
void sub_1410377e0(struct s_1410377e0_0 *a1);
void sub_1410378d0(struct s_1410378d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
