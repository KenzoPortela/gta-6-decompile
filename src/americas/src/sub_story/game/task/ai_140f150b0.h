#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f15130_33 s_140d76970_0
#define s_140f150c0_32 s_1401338a0_32
#define s_140f15130_32 s_140001440_32
#define s_140f15130_34 s_14000b5b0_33

struct s_140f15130_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10838];
    uint32_t f0x2a78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15130_0) == 10876, "");

struct s_140f15130_0;

int8_t sub_140f150b0(void);
void sub_140f150c0(void);
void sub_140f15130(struct s_140f15130_0 *a1);

#ifdef __cplusplus
}
#endif
