#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b717b0_36 s_14002cd70_0
#define s_140b71780_0 s_140001440_32
#define s_140b717b0_32 s_140001550_32
#define s_140b717b0_33 s_140003a10_33
#define s_140b717b0_34 s_140557080_33
#define s_140b717b0_35 s_140384c90_32
#define s_140b717b0_37 s_140003a10_33
#define s_140b718b0_32 s_1400b87a0_0

struct s_140b717b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[508];
    uint64_t f0x20c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b717b0_0) == 532, "");

struct s_140001440_32;
struct s_140b717b0_0;

void sub_140b71780(struct s_140b71780_0 *a1);
void sub_140b717b0(struct s_140b717b0_0 *a1, uint32_t a2);
void sub_140b718b0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
