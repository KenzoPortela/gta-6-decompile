#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d89740_0 s_1400fabc0_1

struct s_140d896e0_32 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d896e0_32) == 264, "");
#define s_140d896e0_0 class_1462e6510

#define s_140d896e0_0 class_1462e6510
struct class_1462e6510;
struct s_1400fabc0_1;

void sub_140d896e0(struct s_140d896e0_0 *a1);
void sub_140d89740(struct s_140d89740_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
