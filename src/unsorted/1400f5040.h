#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f5040_0 s_1400f4bb0_0
#define s_1400f5090_0 s_14002dec0_2

struct s_1400f5090_2 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[48];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f5090_2) == 393, "");

struct s_1400f4bb0_0;
struct s_14002dec0_2;
struct s_1400f5090_2;

void sub_1400f5040(struct s_1400f5040_0 *a1, struct s_1400f5090_0 *a2, void *a3);
struct s_1400f5090_0 *sub_1400f5090(struct s_1400f5090_0 *a1, void *a2, struct s_1400f5090_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
