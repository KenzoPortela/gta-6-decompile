#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424d36a0_0 s_1404f1710_32
#define s_1424d35b0_32 s_14123c390_32
#define s_1424d3650_32 s_1400c0460_34
#define s_1409ecfb0_1 s_1400016d0_33

struct s_1424d3650_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d3650_0) == 44, "");

struct s_1400016d0_33;
struct s_1424d3650_0;
struct s_1404f1710_32;

int32_t sub_1424d35b0(void *a1, struct s_1409ecfb0_1 *a2);
int8_t sub_1424d3650(struct s_1424d3650_0 *a1, uint32_t a2);
int8_t sub_1424d36a0(struct s_1424d36a0_0 *a1);

#ifdef __cplusplus
}
#endif
