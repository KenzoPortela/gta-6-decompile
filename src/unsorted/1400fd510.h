#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fd520_32 s_140085e10_32

struct s_1400fd5e0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd5e0_32) == 122, "");

uint64_t sub_1400fd510(uint32_t a1, uint32_t a2);
uint64_t sub_1400fd520(uint32_t a1, uint32_t a2);
uint64_t sub_1400fd590(uint32_t a1, uint32_t a2);
int8_t sub_1400fd5a0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_1400fd5e0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
