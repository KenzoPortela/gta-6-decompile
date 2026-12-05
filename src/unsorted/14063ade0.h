#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14063ae10_32 s_14003bf10_33
#define s_14063aea0_0 s_14063ae90_0

struct s_14063ae90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ae90_0) == 73, "");

struct s_14063ae90_0;
struct s_14063ae90_0;

extern uint32_t g_146a9c630;
extern uint16_t g_1477b1638;

void sub_14063ade0(void);
void sub_14063ae10(void);
void sub_14063ae50(struct s_14063ae90_0 *a1, uint128_t a2);
int32_t sub_14063ae90(struct s_14063ae90_0 *a1);
uint128_t sub_14063aea0(struct s_14063aea0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
