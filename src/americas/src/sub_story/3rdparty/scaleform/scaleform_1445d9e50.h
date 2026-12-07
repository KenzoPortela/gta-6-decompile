#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d9e50_33 s_1402bc1e0_32
#define s_1445d9e50_34 s_140596330_39
#define s_1445d9e50_32 s_140bd5d80_36

struct s_1445d9e50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9e50_0) == 152, "");
#define s_1445d9e50_35 class_146634c98
#define s_1445d9e50_1 class_14672e790

struct class_14672e790;
struct s_1445d9e50_0;

struct s_1445d9e50_0 *sub_1445d9e50(struct s_1445d9e50_0 *a1, struct class_14672e790 *a2, void *a3);

#ifdef __cplusplus
}
#endif
