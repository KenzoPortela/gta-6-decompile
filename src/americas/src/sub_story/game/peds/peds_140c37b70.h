#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c37b70_32 s_140001550_32
#define s_140c37b70_33 s_140c37720_34
#define s_140c37b70_34 s_14098cf70_32
#define s_140c37b70_35 s_140054df0_33

struct s_140c37b70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c37b70_0) == 18, "");

struct s_140c37b70_0;

void sub_140c37b70(struct s_140c37b70_0 *a1);

#ifdef __cplusplus
}
#endif
