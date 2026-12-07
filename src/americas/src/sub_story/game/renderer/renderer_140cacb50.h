#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cacb50_32 s_1400548c0_2

struct s_140cacb50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cacb50_0) == 32, "");
struct s_140cacb50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cacb50_33) == 24, "");

struct s_140cacb50_0;

uint64_t sub_140cacb50(struct s_140cacb50_0 *a1);

#ifdef __cplusplus
}
#endif
