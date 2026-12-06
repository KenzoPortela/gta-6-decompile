#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140325270_33 s_14005bce0_37
#define s_140325270_43 s_140325270_32
#define s_140325270_44 s_140325270_32
#define s_140325270_37 s_1401851d0_32
#define s_140325270_38 s_140007b80_0
#define s_140325270_40 s_1401851d0_32
#define s_140325270_41 s_140007b80_0
#define s_140325270_42 s_140096f50_44
#define s_140325270_45 s_140058f30_0

struct s_140325270_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325270_0) == 64, "");
struct s_140325270_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[3120];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[8];
    uint64_t f0xc98_64;
    uint8_t _pad_0xca0[93];
    uint8_t f0xcfd_8;
    uint8_t _pad_0xcfe[10];
    uint64_t f0xd08_64;
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325270_32) == 3348, "");
struct s_140325270_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325270_34) == 88, "");
struct s_140325270_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325270_35) == 13, "");
struct s_140325270_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[30];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325270_36) == 56, "");
struct s_140325270_39 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325270_39) == 56, "");

struct s_140325270_0;

extern uint64_t g_148fdc510;

void sub_140325270(struct s_140325270_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
