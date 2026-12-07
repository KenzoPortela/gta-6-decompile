#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142003ef0_1 s_14004d3c0_1
#define s_142003ef0_32 s_140001550_32
#define s_142003ef0_33 s_140003a10_33
#define s_142003ef0_34 s_140003a10_33

struct s_142003ef0_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142003ef0_0) == 284, "");

struct class_1463d7c58;
struct s_142003ef0_0;
struct s_14004d3c0_1;

void sub_142003ef0(struct s_142003ef0_0 *a1, struct s_142003ef0_1 *a2, struct class_1463d7c58 *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
