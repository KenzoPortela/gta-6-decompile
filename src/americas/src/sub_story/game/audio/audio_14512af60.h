#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512afb0_32 s_1400c7c00_0
#define s_14512b070_0 s_1400c7c00_0
#define s_14512afb0_0 s_14034c520_0
#define s_14512b070_2 s_141b39760_1
#define s_14512b070_32 s_1400095a0_32

struct s_14512af60_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512af60_0) == 145, "");

struct s_14512af60_0;
struct s_14034c520_0;
struct s_1400c7c00_0;
struct s_141b39760_1;

void sub_14512af60(struct s_14512af60_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4);
void sub_14512afb0(struct s_14512afb0_0 *a1);
void sub_14512b070(struct s_14512b070_0 *a1, uint32_t a2, struct s_14512b070_2 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
