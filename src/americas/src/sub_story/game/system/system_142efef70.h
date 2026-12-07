#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efef70_0 s_140004ce0_1
#define s_142efef70_32 s_140003730_35

struct s_142efef70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efef70_1) == 24, "");

struct s_140004ce0_1;
struct s_142efef70_1;

int8_t sub_142efef70(struct s_142efef70_0 *a1, struct s_142efef70_1 *a2);

#ifdef __cplusplus
}
#endif
