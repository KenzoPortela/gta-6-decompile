#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140312470_1 s_1400016d0_33
#define s_140312470_36 s_140100c00_39
#define s_140312470_37 s_1401004e0_33
#define s_140312470_38 s_1401004e0_38
#define s_140312470_39 s_14006bd80_33

struct s_140312470_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312470_32) == 32, "");
struct s_140312470_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4505];
    uint8_t f0x11c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312470_33) == 4554, "");
struct s_140312470_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312470_34) == 48, "");
struct s_140312470_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312470_35) == 24, "");
struct s_140312470_40 {
    uint8_t _pad_0x0[27];
    uint8_t f0x1b_8;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312470_40) == 32, "");

struct s_1400016d0_33;

void sub_140312470(void *a1, struct s_140312470_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
