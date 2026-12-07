#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f82c90_0 s_1409e3600_33
#define s_144f82d20_0 s_140456e90_0

struct s_144f82c90_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82c90_32) == 72, "");

struct s_1409e3600_33;
struct s_140456e90_0;

int8_t sub_144f82c90(struct s_144f82c90_0 *a1);
int8_t sub_144f82cf0(struct s_144f82d20_0 *a1, uint16_t a2);
int8_t sub_144f82d00(struct s_144f82d20_0 *a1, uint16_t a2);
int8_t sub_144f82d20(struct s_144f82d20_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
