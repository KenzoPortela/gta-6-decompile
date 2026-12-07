#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e5f70_2 s_140040120_33

struct s_1404e5f70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e5f70_0) == 52, "");

struct class_14667ed10;
struct s_1404e5f70_0;
struct s_140040120_33;

int32_t sub_1404e5f70(struct s_1404e5f70_0 *a1, uint32_t a2, struct s_1404e5f70_2 *a3);

#ifdef __cplusplus
}
#endif
