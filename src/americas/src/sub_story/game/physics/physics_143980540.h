#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143980540_34 s_14029af50_1

struct s_143980540_32 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143980540_32) == 3800, "");
struct s_143980540_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143980540_33) == 88, "");

int8_t sub_143980540(uint32_t a1);

#ifdef __cplusplus
}
#endif
