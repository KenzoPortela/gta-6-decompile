#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be0e40_1 s_1400b3550_32
#define s_140be0e40_32 s_14014e8f0_33
#define s_140be0f30_33 s_140001440_34
#define s_140be0f30_34 s_140001440_34
#define s_140be0f30_35 s_140001440_34
#define s_140be0f30_36 s_14000b5b0_33
#define s_14014da20_0 s_1400b3550_32

struct s_140be0e00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4312];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be0e00_0) == 4336, "");
struct s_140be0f30_32 {
    uint8_t _pad_0x0[3940];
    uint32_t f0xf64_32;
    uint64_t f0xf68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be0f30_32) == 3952, "");

struct s_1400b3550_32;
struct s_140be0e00_0;
struct s_1400b3550_32;

void sub_140be0e00(struct s_140be0e00_0 *a1);
void sub_140be0e40(uint64_t a1, struct s_140be0e40_1 *a2);
void sub_140be0ea0(uint64_t a1, struct s_14014da20_0 *a2);
void sub_140be0f30(void);

#ifdef __cplusplus
}
#endif
