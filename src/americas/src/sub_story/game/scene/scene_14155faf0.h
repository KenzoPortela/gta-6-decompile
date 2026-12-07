#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14155faf0_32 s_140001440_32
#define s_14155fe50_0 s_14155faf0_32
#define s_14155faf0_34 s_1400720b0_37
#define s_14155faf0_35 s_14079f860_32
#define s_14155fe50_34 s_140040480_32
#define s_14155fe50_36 s_1400eedf0_33

struct s_14155faf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[272];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155faf0_0) == 545, "");
struct s_14155faf0_33 {
    uint8_t _pad_0x0[373];
    uint8_t f0x175_8;
    uint8_t _pad_0x176[27898];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155faf0_33) == 28280, "");
struct s_14155fe50_32 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[10];
    uint8_t f0x3c6_8;
    uint8_t _pad_0x3c7[649];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_32) == 1640, "");
struct s_14155fe50_33 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[257];
    uint8_t f0x175_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_33) == 374, "");
struct s_14155fe50_35 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_35) == 4592, "");

struct s_14155faf0_0;
struct s_140001440_32;

void sub_14155faf0(struct s_14155faf0_0 *a1);
int32_t sub_14155fe50(struct s_14155fe50_0 *a1);

#ifdef __cplusplus
}
#endif
