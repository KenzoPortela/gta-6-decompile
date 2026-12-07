#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f81380_33 s_14014bcc0_33
#define s_142f81380_32 s_1403c7ca0_33
#define s_142f81380_35 s_140003fc0_36
#define s_142f81380_36 s_142f81380_34

struct s_142f81380_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f81380_34) == 24, "");

void sub_142f81380(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
