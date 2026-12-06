#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ec120_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140229380_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140229380_1) == 72, "");
struct s_1402293d0_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[88];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402293d0_0) == 268, "");

struct s_140229380_1;
struct s_1402293d0_0;
struct s_140015390_0;

void sub_140229380(struct s_1450ec120_0 *a1, struct s_140229380_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int32_t sub_1402293d0(struct s_1402293d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
