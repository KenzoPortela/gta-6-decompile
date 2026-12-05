#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044ed60_0 s_14044ed30_0
#define s_14044edf0_0 s_14044ed30_0
#define s_14044ed60_1 s_140005030_32
#define s_14044ef80_1 s_140294130_33
#define s_14044ef80_32 s_140040120_33

struct s_14044ef80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ef80_0) == 48, "");
struct s_14044ef80_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[14];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ef80_33) == 36, "");

struct s_14044ed30_0;
struct s_140005030_32;
struct s_14044ed30_0;
struct s_14044ef80_0;
struct s_140294130_33;

void sub_14044ed60(struct s_14044ed60_0 *a1, struct s_14044ed60_1 *a2, uint64_t a3);
int8_t sub_14044ede0(uint64_t a1);
void *sub_14044edf0(struct s_14044edf0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14044ef80(struct s_14044ef80_0 *a1, struct s_14044ef80_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
