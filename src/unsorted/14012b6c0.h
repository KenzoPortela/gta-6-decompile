#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14012b850_33 s_1400699b0_34
#define s_14012b8e0_0 s_140001550_33
#define s_14012b8e0_1 s_140025f40_2

struct s_14012b850_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012b850_32) == 40, "");

struct class_14667b290;
struct s_140001550_33;
struct s_140025f40_2;

int8_t sub_14012b850(uint64_t a1);
int32_t sub_14012b8e0(struct s_14012b8e0_0 *a1, struct s_14012b8e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
