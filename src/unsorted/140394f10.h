#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140394f50_0 s_1401a8010_41
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140394f10_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394f10_1) == 88, "");

struct s_140394f10_1;
struct s_1401a8010_41;
struct s_140015390_0;

void sub_140394f10(struct s_144e62380_0 *a1, struct s_140394f10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_140394f50(struct s_140394f50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
