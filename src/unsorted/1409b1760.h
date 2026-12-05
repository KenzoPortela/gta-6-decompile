#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409b1760_32 s_1401338a0_32
#define s_1409b17e0_0 s_140001440_32
#define s_1409b1860_32 s_140007210_32
#define s_1409b1860_35 s_140691a00_35
#define s_1409b1970_32 s_140007210_32
#define s_1409b1970_33 s_1409b1860_33
#define s_1409b1970_36 s_140691a00_35

struct s_1409b1860_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1860_0) == 52, "");
struct s_1409b1860_33 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1860_33) == 328, "");
struct s_1409b1860_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1860_34) == 32, "");
struct s_1409b1970_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1970_0) == 52, "");
struct s_1409b1970_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1970_34) == 32, "");
struct s_1409b1970_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1970_35) == 32, "");

struct s_140001440_32;
struct s_1409b1860_0;
struct s_1409b1970_0;

void sub_1409b1760(void *a1);
void sub_1409b17e0(struct s_1409b17e0_0 *a1, uint64_t a2);
void sub_1409b1860(struct s_1409b1860_0 *a1, uint64_t a2);
void sub_1409b1970(struct s_1409b1970_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
