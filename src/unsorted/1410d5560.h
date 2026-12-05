#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410d5560_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5560_1) == 72, "");
struct s_1410d5570_0 {
    uint8_t _pad_0x0[302];
    uint8_t f0x12e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5570_0) == 303, "");

struct s_1410d5560_1;
struct s_1410d5570_0;

uint64_t sub_1410d5560(void *a1, struct s_1410d5560_1 *a2);
void sub_1410d5570(struct s_1410d5570_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
