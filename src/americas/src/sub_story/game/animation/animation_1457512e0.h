#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457512e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[32];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[1];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457512e0_1) == 60, "");
#define s_1457512e0_0 class_1461a9480

#define s_1457512e0_0 class_1461a9480
struct class_1461a9480;
struct s_1457512e0_1;

int32_t sub_1457512e0(struct s_1457512e0_0 *a1, struct s_1457512e0_1 *a2);

#ifdef __cplusplus
}
#endif
