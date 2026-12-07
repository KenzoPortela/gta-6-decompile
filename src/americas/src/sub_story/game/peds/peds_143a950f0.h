#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a95160_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[28];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a95160_0) == 308, "");

struct s_143a95160_0;

struct s_143a95160_0 *sub_143a950f0(void);
void sub_143a95120(uint64_t a1, struct s_143a95160_0 *a2);
void sub_143a95130(uint64_t a1, void *a2);
struct s_143a95160_0 *sub_143a95160(struct s_143a95160_0 *a1);

#ifdef __cplusplus
}
#endif
