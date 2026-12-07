#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d1b40_0 s_140031a00_35
#define s_1451d1b40_1 s_140001830_35
#define s_1451d1b40_32 s_140001550_32
#define s_1451d1b40_34 s_140003a10_33
#define s_1451d1b40_35 s_140036bc0_0

struct s_1451d1b40_33 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d1b40_33) == 4800, "");

struct s_140031a00_35;
struct s_140001830_35;

uint64_t sub_1451d1b40(struct s_1451d1b40_0 *a1, struct s_1451d1b40_1 *a2);

#ifdef __cplusplus
}
#endif
