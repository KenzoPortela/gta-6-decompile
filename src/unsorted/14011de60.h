#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011de60_33 s_140059f30_0
#define s_14011dfd0_0 s_140059f30_0

struct s_14011de60_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[82];
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011de60_32) == 155, "");
#define s_14011de60_34 class_146628a10

struct s_140059f30_0;

void sub_14011de60(uint32_t a1, void *a2);
void sub_14011dfd0(struct s_14011dfd0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
