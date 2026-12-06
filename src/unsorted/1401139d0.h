#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401139d0_1 s_1400016d0_33
#define s_1401139d0_35 s_140036d30_32

struct s_1401139d0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[204];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401139d0_32) == 350, "");
struct s_1401139d0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401139d0_33) == 234, "");
struct s_1401139d0_34 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401139d0_34) == 216, "");
#define s_1401139d0_36 class_1463e5de0

struct s_1400016d0_33;

void sub_1401139d0(void *a1, struct s_1401139d0_1 *a2);

#ifdef __cplusplus
}
#endif
