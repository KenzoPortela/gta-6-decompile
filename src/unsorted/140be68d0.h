#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be68d0_33 s_140166af0_37
#define s_140be68d0_34 s_14001a900_38
#define s_140be68d0_35 s_14002cc50_32

struct s_140be68d0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be68d0_0) == 9, "");
struct s_140be68d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be68d0_32) == 56, "");

struct s_140be68d0_0;

void sub_140be68d0(struct s_140be68d0_0 *a1, void *a2);
uint64_t sub_140be6a60(void *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
