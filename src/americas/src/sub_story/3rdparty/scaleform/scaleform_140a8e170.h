#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8e1d0_1 s_1400016d0_33
#define s_140a8e170_0 s_1405295c0_0

struct s_140a8e1d0_32 {
    uint8_t _pad_0x0[5904];
    uint64_t f0x1710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e1d0_32) == 5912, "");
struct s_140a8e1d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e1d0_33) == 40, "");
struct s_140a8e1d0_34 {
    uint8_t _pad_0x0[1254];
    uint8_t f0x4e6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e1d0_34) == 1255, "");

struct s_1405295c0_0;
struct s_1400016d0_33;

extern uint32_t g_149aa3614;

int8_t sub_140a8e170(struct s_140a8e170_0 *a1);
int8_t sub_140a8e1d0(uint8_t a1, struct s_140a8e1d0_1 *a2);

#ifdef __cplusplus
}
#endif
