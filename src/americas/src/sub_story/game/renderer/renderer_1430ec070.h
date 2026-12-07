#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430ec130_0 s_14166af20_0
#define s_1430ec130_32 s_140001550_32
#define s_1430ec130_33 s_140003a10_33
#define s_1430ec130_34 s_140003fc0_33

struct s_1430ec130_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[56];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ec130_1) == 113, "");

struct s_14166af20_0;
struct s_1430ec130_1;

void sub_1430ec070(void);
struct s_1430ec130_0 *sub_1430ec130(struct s_1430ec130_0 *a1, struct s_1430ec130_1 *a2);

#ifdef __cplusplus
}
#endif
