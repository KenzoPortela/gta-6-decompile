#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547cb70_0 s_143382c60_2
#define s_14547cb70_32 s_1452b0ec0_32
#define s_14547cb70_33 s_1401c2540_0

struct s_14547cb70_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547cb70_1) == 41, "");

struct s_143382c60_2;
struct s_14547cb70_1;

int8_t sub_14547cb70(struct s_14547cb70_0 *a1, struct s_14547cb70_1 *a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
