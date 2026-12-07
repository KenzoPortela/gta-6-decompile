#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141170f50_33 s_14001b020_1
#define s_141170f50_34 s_14000b810_32
#define s_141171080_0 s_14004cb50_0
#define s_141171100_33 s_14004cba0_33
#define s_141171100_34 s_14001b020_1

struct s_141171100_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171100_0) == 16, "");
struct s_141171100_32 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171100_32) == 832, "");
#define s_141171080_2 class_14651e2d0
#define s_141170f50_32 class_146628a10

struct class_14651e2d0;
struct s_14004cb50_0;
#define s_141171080_2 class_14651e2d0
struct class_14651e2d0;
struct s_141171100_0;

extern const uint8_t g_14651e2d0[];

uint64_t sub_141170f50(void *a1, uint64_t a2, uint32_t a3, struct class_14651e2d0 *a4);
void sub_141171080(struct s_141171080_0 *a1, uint64_t a2, struct s_141171080_2 *a3);
void sub_141171100(struct s_141171100_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
