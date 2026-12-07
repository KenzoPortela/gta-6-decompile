#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414325e0_32 s_140014650_34
#define s_1414325e0_33 s_140014650_34
#define s_1414325e0_34 s_140014650_34
#define s_141432870_0 s_140384c90_32
#define s_141432870_33 s_1400525e0_33

struct s_141432870_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432870_32) == 160, "");
#define s_1414325e0_1 class_14667eb80
#define s_1414325e0_0 class_146705a30

#define s_1414325e0_0 class_146705a30
struct class_146705a30;
#define s_1414325e0_1 class_14667eb80
struct class_14667eb80;
struct s_140384c90_32;

void sub_1414325e0(struct s_1414325e0_0 *a1, struct s_1414325e0_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_141432870(struct s_141432870_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
