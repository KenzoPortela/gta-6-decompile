#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aab250_0 s_1400016d0_33
#define s_140aab250_1 s_1400016d0_33
#define s_140aab2e0_0 s_1403dfed0_0
#define s_140aab2e0_33 s_1403dfed0_0

struct s_140aab250_32 {
    uint8_t _pad_0x0[7376];
    uint64_t f0x1cd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab250_32) == 7384, "");
struct s_140aab2e0_32 {
    uint8_t _pad_0x0[7376];
    uint64_t f0x1cd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab2e0_32) == 7384, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403dfed0_0;

int8_t sub_140aab250(struct s_140aab250_0 *a1, struct s_140aab250_1 *a2);
int8_t sub_140aab2e0(struct s_140aab2e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
