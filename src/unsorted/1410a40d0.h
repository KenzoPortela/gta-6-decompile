#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a40d0_0 s_1402c1e80_36
#define s_1410a4110_0 s_140070800_0
#define s_1410a4110_32 s_14001b020_1

struct s_1410a40d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a40d0_32) == 1096, "");
struct s_1410a40d0_33 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a40d0_33) == 472, "");

struct s_1402c1e80_36;
struct s_140070800_0;

int32_t sub_1410a40d0(struct s_1410a40d0_0 *a1);
void sub_1410a4110(struct s_1410a4110_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
