#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f40380_0 s_1401eae70_32
#define s_140f40380_36 s_14000bb80_34
#define s_140f40380_37 s_140050480_35

struct s_140f40380_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[104];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40380_1) == 236, "");
struct s_140f40380_32 {
    uint8_t _pad_0x0[5480];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40380_32) == 5488, "");
struct s_140f40380_33 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40380_33) == 490, "");
struct s_140f40380_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40380_34) == 17, "");
struct s_140f40380_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40380_35) == 4232, "");

struct s_1401eae70_32;
struct s_140f40380_1;

uint64_t sub_140f40380(struct s_140f40380_0 *a1, struct s_140f40380_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
