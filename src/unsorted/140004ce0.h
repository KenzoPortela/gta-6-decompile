#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140004ce0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004ce0_1) == 12, "");
struct s_140004ce0_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004ce0_32) == 7, "");

struct s_140004ce0_1;

void sub_140004ce0(void *a1, struct s_140004ce0_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
