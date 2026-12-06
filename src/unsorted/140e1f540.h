#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1f540_0 s_1400016d0_33
#define s_140e1f540_35 s_1400b2bd0_32
#define s_140e1f540_34 s_1401d85a0_34

struct s_140e1f540_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1f540_32) == 152, "");
struct s_140e1f540_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1f540_33) == 40, "");

struct s_1400016d0_33;

int32_t sub_140e1f540(struct s_140e1f540_0 *a1);

#ifdef __cplusplus
}
#endif
