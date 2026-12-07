#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145077b10_1 s_1401b9610_1
#define s_145077b10_33 s_1401b9610_34
#define s_145077b10_32 s_140003730_35

struct s_145077b10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145077b10_0) == 24, "");

struct s_145077b10_0;
struct s_1401b9610_1;

uint64_t sub_145077ac0(uint32_t a1, void *a2, struct s_145077b10_1 *a3);
int8_t sub_145077b10(struct s_145077b10_0 *a1, struct s_145077b10_1 *a2);

#ifdef __cplusplus
}
#endif
