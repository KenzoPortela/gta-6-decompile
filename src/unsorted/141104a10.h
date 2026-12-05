#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_141104a10_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104a10_1) == 72, "");
struct s_141104a50_0 {
    uint8_t _pad_0x0[3484];
    uint8_t f0xd9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104a50_0) == 3485, "");

struct s_141104a10_1;
struct s_141104a50_0;
struct s_140015390_0;

__regs_t sub_141104a10(struct s_144e62380_0 *a1, struct s_141104a10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_141104a50(struct s_141104a50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
