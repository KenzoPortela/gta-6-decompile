#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a18c0_33 s_1400076c0_35

struct s_1411a18c0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a18c0_32) == 136, "");
#define s_1411a18c0_0 class_146721410
#define s_1411a1a10_0 class_146721410

struct class_1462e6510;
struct class_146721410;

uint64_t sub_1411a18c0(struct class_146721410 *a1, struct class_1462e6510 *a2);
uint64_t sub_1411a1a10(struct class_146721410 *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
