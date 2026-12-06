#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140470730_32 s_1401bd0b0_0
#define s_140470730_1 s_140132610_33

struct s_140470730_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470730_0) == 16, "");

struct s_140470730_0;
struct s_140132610_33;

uint64_t sub_140470730(struct s_140470730_0 *a1, struct s_140470730_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
