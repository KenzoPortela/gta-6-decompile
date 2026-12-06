#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d7cd0_33 s_14001b020_1
#define s_1410d7e40_0 s_14004cb50_0
#define s_1410d7ed0_33 s_14004cba0_33
#define s_1410d7ed0_34 s_14001b020_1

struct s_1410d7ed0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7ed0_0) == 16, "");
struct s_1410d7ed0_32 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7ed0_32) == 352, "");
#define s_1410d7e40_2 class_146535420
#define s_1410d7cd0_32 class_146628a10

struct class_146535420;
struct s_14004cb50_0;
#define s_1410d7e40_2 class_146535420
struct class_146535420;
struct s_1410d7ed0_0;

extern const uint8_t g_146535420[];

uint64_t sub_1410d7cd0(void *a1, uint64_t a2, uint32_t a3, struct class_146535420 *a4);
uint64_t sub_1410d7e40(struct s_1410d7e40_0 *a1, uint64_t a2, struct s_1410d7e40_2 *a3);
void sub_1410d7ed0(struct s_1410d7ed0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
