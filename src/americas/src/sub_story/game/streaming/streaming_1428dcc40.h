#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428dccb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dccb0_0) == 80, "");

struct s_1428dccb0_0;

struct s_1428dccb0_0 *sub_1428dcc40(void);
void sub_1428dcc70(uint64_t a1, struct s_1428dccb0_0 *a2);
uint64_t sub_1428dcc80(uint64_t a1, void *a2);
struct s_1428dccb0_0 *sub_1428dccb0(struct s_1428dccb0_0 *a1);

#ifdef __cplusplus
}
#endif
