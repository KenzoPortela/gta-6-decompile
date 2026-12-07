#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cfbc00_33 s_1400016d0_33
#define s_142cfbc00_0 s_1402112f0_0
#define s_142cfbc00_1 s_14003d350_38
#define s_142cfbc00_32 s_140001550_32
#define s_142cfbc00_34 s_14001cf20_0
#define s_142cfbc00_36 s_1401774e0_33
#define s_142cfbc00_37 s_140003a10_33

struct s_142cfbc00_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbc00_35) == 88, "");

struct s_1402112f0_0;
struct s_14003d350_38;

int32_t sub_142cfbc00(struct s_142cfbc00_0 *a1, struct s_142cfbc00_1 *a2);

#ifdef __cplusplus
}
#endif
