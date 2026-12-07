#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142510dc0_33 s_14002ca80_1
#define s_142510dc0_32 s_14002cd70_0
#define s_142510ca0_1 s_14136d2e0_35
#define s_142510d30_1 s_14136d2e0_35
#define s_142510ca0_32 s_14136d2e0_41
#define s_142510ca0_33 s_140001440_34
#define s_142510d30_32 s_140001440_34
#define s_142510d30_33 s_140001440_32
#define s_142510dc0_34 s_1400095a0_32
#define s_142510dc0_37 s_140066dc0_40
#define s_142510dc0_39 s_14004cb50_0

struct s_142510dc0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142510dc0_35) == 16, "");
struct s_142510dc0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142510dc0_36) == 40, "");
struct s_142510dc0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[27];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142510dc0_38) == 376, "");
#define s_142510dc0_2 class_1462e6510

struct s_14136d2e0_35;
struct s_14136d2e0_35;
#define s_142510dc0_2 class_1462e6510
struct class_1462e6510;

uint64_t sub_142510ca0(uint64_t a1, struct s_142510ca0_1 *a2);
void sub_142510d30(void *a1, struct s_142510d30_1 *a2);
uint64_t sub_142510dc0(uint64_t a1, void *a2, struct s_142510dc0_2 *a3);

#ifdef __cplusplus
}
#endif
