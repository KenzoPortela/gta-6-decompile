#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14093dc20_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[70];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093dc20_32) == 90, "");

uint64_t sub_14093dc20(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int8_t sub_14093dd50(uint16_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
