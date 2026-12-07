#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f20600_32 s_140001550_32
#define s_142f20600_33 s_1401808c0_33
#define s_142f20600_34 s_140003a10_33
#define s_141ce5450_0 s_1410c5bb0_0

struct s_142f205f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f205f0_0) == 16, "");
struct s_142f20600_0 {
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[14];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f20600_0) == 122, "");

struct s_1410c5bb0_0;
struct s_142f205f0_0;
struct s_142f20600_0;

void sub_142f205f0(struct s_142f205f0_0 *a1, uint32_t a2, uint8_t a3);
void sub_142f20600(struct s_142f20600_0 *a1, uint32_t a2, uint64_t a3, struct s_141ce5450_0 *a4);

#ifdef __cplusplus
}
#endif
