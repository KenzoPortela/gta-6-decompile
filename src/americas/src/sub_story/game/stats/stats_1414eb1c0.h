#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414eb1c0_32 s_140145b90_0
#define s_1414eb1c0_33 s_140145b90_0
#define s_1414eb440_0 s_140609a20_1

struct s_1414eb3a0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eb3a0_0) == 10, "");
struct s_1414eb4b0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eb4b0_1) == 28, "");
struct s_1414eb4b0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eb4b0_32) == 12, "");
struct s_1414eb4b0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eb4b0_33) == 26, "");
struct s_1414eb4b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eb4b0_34) == 12, "");

struct s_1414eb3a0_0;
struct s_140609a20_1;
struct s_1414eb4b0_1;

extern uint64_t g_1498ad7c0;

int32_t sub_1414eb1c0(void *a1);
uint64_t class_1462045d0__vf8(void);
uint64_t class_146204870__vf8(void);
uint64_t class_146397350__vf8(void);
int32_t sub_1414eb3a0(struct s_1414eb3a0_0 *a1, uint16_t a2, void *a3);
int8_t sub_1414eb3f0(struct s_1414eb440_0 *a1, uint16_t a2, void *a3);
int8_t sub_1414eb440(struct s_1414eb440_0 *a1, void *a2);
int32_t sub_1414eb4b0(uint32_t a1, struct s_1414eb4b0_1 *a2);

#ifdef __cplusplus
}
#endif
