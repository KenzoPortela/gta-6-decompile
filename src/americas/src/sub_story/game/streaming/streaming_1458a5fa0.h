#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a5fa0_32 s_140055dd0_32

struct s_1458a5fa0_0 {
    uint8_t _pad_0x0[3152];
    uint64_t f0xc50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a5fa0_0) == 3160, "");
struct s_1458a5fa0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3080];
    uint8_t f0xc14_8;
    uint8_t f0xc15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a5fa0_1) == 3094, "");

struct s_1458a5fa0_0;
struct s_1458a5fa0_1;

uint64_t sub_1458a5fa0(struct s_1458a5fa0_0 *a1, struct s_1458a5fa0_1 *a2);

#ifdef __cplusplus
}
#endif
