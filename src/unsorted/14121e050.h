#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121e050_0 s_140bdbaf0_0
#define s_14121e050_32 s_140bdbaf0_32
#define s_14121e050_34 s_140bdbaf0_34
#define s_14121e050_33 s_140bdbaf0_35
#define s_14121e1f0_0 s_140bdbee0_0
#define s_14121e1d0_16 s_140057970_32
#define s_14121e1d0_32 s_140057970_32
#define s_140bdbee0_0 s_1400032a0_0
#define s_1445e5d50_0 s_140bdbff0_33

struct s_14121e1d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e1d0_1) == 16, "");
struct s_14121e1f0_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e1f0_2) == 104, "");
struct s_14121e2b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e2b0_0) == 112, "");

struct s_140bdbaf0_0;
struct s_14121e1d0_1;
struct s_140057970_32;
struct s_1400032a0_0;
struct s_14121e1f0_2;
struct s_14121e2b0_0;
struct s_140bdbff0_33;

void sub_14121e050(struct s_14121e050_0 *a1, uint32_t a2, void *a3, int32_t a4);
struct s_14121e1d0_16 *sub_14121e1d0(struct s_1445e5d50_0 *a1, struct s_14121e1d0_1 *a2);
struct s_14121e2b0_0 *sub_14121e1f0(struct s_14121e1f0_0 *a1, uint32_t a2, struct s_14121e1f0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);
struct s_14121e2b0_0 *sub_14121e2b0(struct s_14121e2b0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
