#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b8240_0 s_1406cb9d0_32
#define s_1450b8240_32 s_140001550_32
#define s_1450b8240_39 s_1450b8240_35
#define s_1450b8240_41 s_1450b8240_35
#define s_1450b8240_45 s_1450b8240_35
#define s_1450b8240_46 s_14098d0c0_41
#define s_1450b8240_47 s_14098d0c0_41
#define s_1450b8240_48 s_140003a10_33
#define s_1450b8240_49 s_140003a10_33
#define s_1450b8240_50 s_1400095e0_35
#define s_1450b8240_51 s_140003a10_33
#define s_1450b8240_52 s_140003a10_33
#define s_1450b8240_53 s_140003a10_33
#define s_1450b8940_0 s_14269a910_32

struct s_1450b8240_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[50];
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[154];
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_33) == 5185, "");
struct s_1450b8240_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_34) == 64, "");
struct s_1450b8240_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_35) == 40, "");
struct s_1450b8240_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_36) == 176, "");
struct s_1450b8240_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_37) == 168, "");
struct s_1450b8240_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_38) == 16, "");
struct s_1450b8240_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_40) == 64, "");
struct s_1450b8240_42 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_42) == 176, "");
struct s_1450b8240_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_43) == 168, "");
struct s_1450b8240_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8240_44) == 16, "");

struct s_1406cb9d0_32;
struct s_14269a910_32;

void sub_1450b8240(struct s_1450b8240_0 *a1);
int32_t sub_1450b8940(struct s_1450b8940_0 *a1);

#ifdef __cplusplus
}
#endif
