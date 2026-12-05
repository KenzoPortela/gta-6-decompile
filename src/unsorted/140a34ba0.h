#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a34bb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34bb0_0) == 20, "");
struct s_140a34bb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34bb0_32) == 12, "");

struct s_140a34bb0_0;

uint64_t sub_140a34ba0(struct s_140a34bb0_0 *a1, uint32_t a2);
uint64_t sub_140a34bb0(struct s_140a34bb0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
