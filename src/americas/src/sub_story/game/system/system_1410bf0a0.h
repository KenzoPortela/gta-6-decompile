#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410bf0b0_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf0b0_32) == 400, "");
#define s_1410bf0b0_0 class_1462e6510

#define s_1410bf0b0_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_1410bf0a0(struct s_1410bf0b0_0 *a1, uint32_t a2);
uint64_t sub_1410bf0b0(struct s_1410bf0b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
