#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b2aef0_33 s_14034a970_35
#define s_140b2b040_33 s_14034a970_35
#define s_140b2aef0_0 s_140b2ae50_0
#define s_140b2b040_0 s_140b2ae50_0
#define s_140b2aef0_32 s_140001440_34
#define s_140b2b040_32 s_140001440_34
#define s_14037cfd0_1 s_1400016d0_33

struct s_140b2ae50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[87];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2ae50_0) == 248, "");

struct s_1400016d0_33;
struct s_140b2ae50_0;
struct s_140b2ae50_0;
struct s_140b2ae50_0;

int32_t sub_140b2ae50(struct s_140b2ae50_0 *a1, struct s_14037cfd0_1 *a2);
int8_t sub_140b2aef0(struct s_140b2aef0_0 *a1, struct s_14037cfd0_1 *a2);
int8_t sub_140b2b040(struct s_140b2b040_0 *a1, struct s_14037cfd0_1 *a2);

#ifdef __cplusplus
}
#endif
