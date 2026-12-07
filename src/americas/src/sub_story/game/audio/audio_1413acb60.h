#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413acb70_32 s_1401616d0_32
#define s_1413acbe0_32 s_140001440_34

struct s_1413acbe0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[2684];
    uint8_t f0xb04_8;
    uint8_t f0xb05_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acbe0_0) == 2822, "");

struct s_1413acbe0_0;

int8_t sub_1413acb60(void);
void sub_1413acb70(void);
void sub_1413acbe0(struct s_1413acbe0_0 *a1);

#ifdef __cplusplus
}
#endif
