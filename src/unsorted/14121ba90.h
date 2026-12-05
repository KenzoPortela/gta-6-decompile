#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121bae0_1 s_140005030_32
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14121ba90_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ba90_1) == 72, "");
struct s_14121bae0_0 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bae0_0) == 372, "");

struct s_14121ba90_1;
struct s_14121bae0_0;
struct s_140005030_32;
struct s_140015390_0;

void sub_14121ba90(struct s_144f1f360_0 *a1, struct s_14121ba90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
float sub_14121bae0(struct s_14121bae0_0 *a1, struct s_14121bae0_1 *a2);

#ifdef __cplusplus
}
#endif
