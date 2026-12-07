#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458dcd20_2 s_141187ca0_2
#define s_1458dcd60_32 s_140355ca0_46
#define s_141187ca0_1 s_1400016d0_33

struct s_1458dcd60_1 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1260];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458dcd60_1) == 1480, "");

struct class_146216120;
struct s_1400016d0_33;
struct s_141187ca0_2;
struct s_1458dcd60_1;

int8_t sub_1458dcd60(uint32_t a1, struct s_1458dcd60_1 *a2);

#ifdef __cplusplus
}
#endif
