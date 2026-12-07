#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127a8a0_2 s_1400056a0_0

struct s_14127a770_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a770_0) == 112, "");

struct s_14127a770_0;
struct s_1400056a0_0;

void sub_14127a770(struct s_14127a770_0 *a1, uint32_t a2, struct s_14127a8a0_2 *a3);
void sub_14127a8a0(uint32_t a1, void *a2, struct s_14127a8a0_2 *a3);
int32_t sub_14127aa80(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
