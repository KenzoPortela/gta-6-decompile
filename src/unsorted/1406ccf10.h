#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ccf10_0 s_1400bdeb0_32
#define s_1406ccfe0_1 s_1400bdeb0_32

struct s_1406ccfe0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[36];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ccfe0_0) == 86, "");
struct s_1406ccfe0_32 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ccfe0_32) == 16, "");

struct s_1400bdeb0_32;
struct s_1406ccfe0_0;
struct s_1400bdeb0_32;

extern uint32_t g_14ab78814;
extern uint8_t g_14ab78818[];

int32_t sub_1406ccf10(struct s_1406ccf10_0 *a1);
int32_t sub_1406ccfb0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4);
int8_t sub_1406ccfd0(uint32_t a1, int32_t a2);
int32_t sub_1406ccfe0(struct s_1406ccfe0_0 *a1, struct s_1406ccfe0_1 *a2);

#ifdef __cplusplus
}
#endif
