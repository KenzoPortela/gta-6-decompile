#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456aa010_0 s_140007c20_0
#define s_1456aa010_32 s_140455620_33
#define s_1456aa0b0_33 s_140003730_35

struct s_1456aa0b0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456aa0b0_32) == 416, "");

struct s_140007c20_0;

void sub_1456aa010(struct s_1456aa010_0 *a1);
float sub_1456aa0b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
