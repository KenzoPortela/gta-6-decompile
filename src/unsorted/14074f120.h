#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074f120_37 s_140001440_32
#define s_1450718c0_0 s_1400016d0_33

struct s_14074f120_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[660];
    uint8_t f0x2a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_32) == 677, "");
struct s_14074f120_33 {
    uint8_t _pad_0x0[676];
    uint8_t f0x2a4_8;
    uint8_t _pad_0x2a5[3];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_33) == 684, "");
struct s_14074f120_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_34) == 160, "");
struct s_14074f120_35 {
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[3596];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_35) == 4288, "");
struct s_14074f120_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3544];
    uint64_t f0xde8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_36) == 3568, "");
struct s_14074f120_38 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_38) == 4288, "");
struct s_14074f120_39 {
    uint8_t _pad_0x0[3560];
    uint64_t f0xde8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f120_39) == 3568, "");

struct s_1400016d0_33;

extern uint32_t g_1499aaa34;
extern uint32_t g_14ab444f8;

void sub_14074f120(void);
int8_t sub_14074f2b0(struct s_1450718c0_0 *a1);
int8_t sub_14074f2d0(struct s_1450718c0_0 *a1);
int8_t sub_14074f300(struct s_1450718c0_0 *a1);

#ifdef __cplusplus
}
#endif
