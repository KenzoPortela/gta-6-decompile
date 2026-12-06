#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053ed20_0 s_1400554e0_0

struct s_14053ec50_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ec50_0) == 40, "");

struct s_14053ec50_0;
struct s_1400554e0_0;

uint64_t sub_14053ec50(struct s_14053ec50_0 *a1, void *a2, uint8_t a3);
struct s_14053ed20_0 *sub_14053ed20(struct s_14053ed20_0 *a1, uint32_t a2, uint8_t a3);
void sub_14053ed30(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
