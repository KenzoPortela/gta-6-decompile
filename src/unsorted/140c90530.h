#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c90550_32 s_14001b020_1
#define s_140c90550_34 s_1408c1cd0_44

struct s_140c90530_0 {
    uint8_t _pad_0x0[1656];
    uint8_t f0x678_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c90530_0) == 1657, "");
struct s_140c90550_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c90550_33) == 1096, "");

struct s_140c90530_0;

int8_t sub_140c90530(struct s_140c90530_0 *a1);
void sub_140c90550(void *a1);

#ifdef __cplusplus
}
#endif
