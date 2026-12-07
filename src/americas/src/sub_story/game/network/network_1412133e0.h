#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141213460_32 s_140034e90_1
#define s_141213520_32 s_140034e90_1
#define s_141213430_0 s_1409e51b0_35

struct s_141213520_0 {
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[368];
    uint64_t f0x540_64;
    uint8_t f0x548_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213520_0) == 1353, "");
#define s_141213460_0 class_1466508f0

struct s_1409e51b0_35;
#define s_141213460_0 class_1466508f0
struct class_1466508f0;
struct s_141213520_0;

void sub_1412133e0(struct s_141213430_0 *a1, void *a2);
uint64_t sub_141213430(struct s_141213430_0 *a1);
uint64_t sub_141213460(struct s_141213460_0 *a1);
uint64_t sub_141213520(struct s_141213520_0 *a1);

#ifdef __cplusplus
}
#endif
