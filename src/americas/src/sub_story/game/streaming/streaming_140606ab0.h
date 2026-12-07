#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140606ac0_0 s_1400016d0_33
#define s_140606b40_0 s_140456e90_0

struct s_140606ac0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606ac0_32) == 72, "");

struct s_1400016d0_33;
struct s_140456e90_0;

int8_t sub_140606ab0(struct s_140606ac0_0 *a1);
int8_t sub_140606ac0(struct s_140606ac0_0 *a1);
int8_t sub_140606b10(struct s_140606b40_0 *a1, uint16_t a2);
int8_t sub_140606b20(struct s_140606b40_0 *a1, uint16_t a2);
int8_t sub_140606b40(struct s_140606b40_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
