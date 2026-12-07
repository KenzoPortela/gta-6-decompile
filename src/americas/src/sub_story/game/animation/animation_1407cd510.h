#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cd510_0 s_140188290_32
#define s_1407cd550_32 s_14060bd40_32
#define s_1408b19b0_0 s_1402249b0_0
#define s_14546afb0_0 s_1403222f0_0

struct s_1407cd580_32 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd580_32) == 464, "");
struct s_1407cd580_33 {
    uint8_t _pad_0x0[2692];
    uint32_t f0xa84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd580_33) == 2696, "");

struct s_140188290_32;
struct s_1402249b0_0;
struct s_1403222f0_0;

int32_t sub_1407cd510(struct s_1407cd510_0 *a1);
int32_t sub_1407cd550(struct s_1408b19b0_0 *a1, int32_t a2);
int32_t sub_1407cd580(struct s_14546afb0_0 *a1);

#ifdef __cplusplus
}
#endif
