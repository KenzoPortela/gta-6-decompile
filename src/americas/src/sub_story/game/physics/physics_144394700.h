#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144394700_32 s_140808190_1
#define s_144394700_33 s_140003730_35

struct s_144394700_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144394700_2) == 156, "");

struct s_144394700_2;
#define s_1447b3020_0 class_14667abc0
struct class_14667abc0;

void sub_144394700(struct s_1447b3020_0 *a1, uint32_t a2, struct s_144394700_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
