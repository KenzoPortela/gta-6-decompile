#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd1b20_32 s_140b0b380_0
#define s_140bd19d0_0 s_1400f9670_36
#define s_140bd1a40_0 s_14001de10_33
#define s_140bd1b20_0 s_140bd1aa0_0

struct s_140bd1aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1aa0_0) == 136, "");

struct s_1400f9670_36;
struct s_14001de10_33;
struct s_140bd1aa0_0;
struct s_140bd1aa0_0;

void sub_140bd19d0(struct s_140bd19d0_0 *a1, uint32_t a2);
void sub_140bd1a40(struct s_140bd1a40_0 *a1, uint8_t a2);
void sub_140bd1aa0(struct s_140bd1aa0_0 *a1);
void sub_140bd1b20(struct s_140bd1b20_0 *a1);

#ifdef __cplusplus
}
#endif
