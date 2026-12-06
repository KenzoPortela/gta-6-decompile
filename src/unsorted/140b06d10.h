#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b06d10_1 s_140001440_32
#define s_140b06d20_32 s_1404db220_41

struct s_140b06d20_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06d20_1) == 72, "");

struct s_140001440_32;
struct s_140b06d20_1;

int32_t sub_140b06d10(uint64_t a1, struct s_140b06d10_1 *a2, struct s_140b06d20_1 *a3);
int32_t sub_140b06d20(uint32_t a1, struct s_140b06d20_1 *a2);

#ifdef __cplusplus
}
#endif
