#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418691a0_36 s_140096f50_37
#define s_141869230_2 s_14109a370_1
#define s_141869230_32 s_140014250_35

struct s_1418691a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418691a0_32) == 24, "");
struct s_1418691a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418691a0_33) == 24, "");
struct s_1418691a0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418691a0_34) == 48, "");
struct s_1418691a0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418691a0_35) == 64, "");

struct s_14109a370_1;

void *sub_1418691a0(void *a1);
void *sub_141869230(void *a1, uint32_t a2, struct s_141869230_2 *a3);

#ifdef __cplusplus
}
#endif
