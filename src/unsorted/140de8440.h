#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de8440_0 s_140095400_0
#define s_140de8460_32 s_140057c80_38
#define s_140de8460_34 s_140de8460_33

struct s_140de8460_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8460_0) == 40, "");
struct s_140de8460_33 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8460_33) == 688, "");

struct s_140095400_0;
struct s_140de8460_0;

uint64_t sub_140de8440(struct s_140de8440_0 *a1);
uint64_t sub_140de8460(struct s_140de8460_0 *a1);

#ifdef __cplusplus
}
#endif
