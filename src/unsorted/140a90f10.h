#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a90f30_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint16_t f0x120_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a90f30_32) == 290, "");

uint64_t sub_140a90f10(uint32_t a1, uint32_t a2);
uint64_t sub_140a90f20(uint32_t a1, uint32_t a2);
uint64_t sub_140a90f30(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
