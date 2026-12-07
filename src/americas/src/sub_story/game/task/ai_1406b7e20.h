#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b7e20_0 s_1406b7ae0_0
#define s_1406b7e20_32 s_1400095a0_32
#define s_1406b7e20_35 s_140066dc0_40

struct s_1406b7e20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7e20_33) == 16, "");
struct s_1406b7e20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7e20_34) == 40, "");

struct s_1406b7ae0_0;

uint64_t sub_1406b7e20(struct s_1406b7e20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
