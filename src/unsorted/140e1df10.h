#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1df40_0 s_140450a80_32
#define s_140e1df40_1 s_140450a80_32

struct s_140e1df10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1df10_0) == 16, "");
struct s_140e1df10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1df10_32) == 16, "");

struct s_140e1df10_0;
struct s_140450a80_32;
struct s_140450a80_32;

int8_t sub_140e1df10(struct s_140e1df10_0 *a1);
int8_t sub_140e1df40(struct s_140e1df40_0 *a1, struct s_140e1df40_1 *a2);

#ifdef __cplusplus
}
#endif
