#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157fdc0_0 s_140088f00_0
#define s_141580030_0 s_140303700_1
#define s_1415800c0_0 s_140196350_32
#define s_141580180_0 s_140196350_32

struct s_14157fdc0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fdc0_1) == 80, "");
struct s_141580130_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580130_1) == 44, "");

struct s_140088f00_0;
struct s_14157fdc0_1;
struct s_140303700_1;
struct s_140196350_32;
struct s_141580130_1;
struct s_140196350_32;

void sub_14157fdc0(struct s_14157fdc0_0 *a1, struct s_14157fdc0_1 *a2);
uint64_t sub_141580000(struct s_141580030_0 *a1, void *a2);
uint64_t sub_141580030(struct s_141580030_0 *a1);
int8_t sub_1415800c0(struct s_1415800c0_0 *a1, uint64_t a2);
int8_t sub_1415800f0(float a1, float a2);
uint64_t sub_141580130(struct s_141580030_0 *a1, struct s_141580130_1 *a2);
int8_t sub_141580180(struct s_141580180_0 *a1, uint64_t a2);
int8_t sub_1415801b0(float a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
