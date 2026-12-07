#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b18e50_1 s_140adf960_34
#define s_145b18e70_0 s_140b6a680_32
#define s_145b18e70_1 s_144d4f780_2

struct s_145b18e50_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b18e50_2) == 24, "");
struct s_145b18e50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b18e50_32) == 24, "");

struct s_140adf960_34;
struct s_145b18e50_2;
struct s_140b6a680_32;
struct s_144d4f780_2;

void sub_145b18e50(uint64_t a1, struct s_145b18e50_1 *a2, struct s_145b18e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_145b18e70(struct s_145b18e70_0 *a1, struct s_145b18e70_1 *a2);

#ifdef __cplusplus
}
#endif
