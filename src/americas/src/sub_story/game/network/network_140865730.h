#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140865760_0 s_14046d820_33
#define s_140865760_33 s_1400c3e00_32

struct s_140865760_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865760_32) == 24, "");
struct s_140865760_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865760_34) == 24, "");

struct s_14046d820_33;

void sub_140865730(struct s_140865760_0 *a1);
void sub_140865740(struct s_140865760_0 *a1);
void sub_140865760(struct s_140865760_0 *a1);

#ifdef __cplusplus
}
#endif
