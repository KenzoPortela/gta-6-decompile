#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eebea0_32 s_140003fc0_36
#define s_143eebf40_33 s_140450a80_32

struct s_143eebea0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eebea0_0) == 24, "");
struct s_143eebf40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eebf40_0) == 16, "");
struct s_143eebf40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eebf40_32) == 20, "");

struct s_143eebea0_0;
struct s_143eebf40_0;

uint64_t sub_143eebea0(struct s_143eebea0_0 *a1, void *a2, uint32_t a3);
int8_t sub_143eebf40(struct s_143eebf40_0 *a1);

#ifdef __cplusplus
}
#endif
