#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a88e20_0 s_140a88df0_0
#define s_140a88e20_33 s_140045f20_0
#define s_140a88ec0_32 s_140007210_32

struct s_140a88df0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88df0_0) == 109, "");
struct s_140a88e20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88e20_32) == 16, "");
struct s_140a88ec0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88ec0_0) == 20, "");
struct s_140a88ec0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88ec0_1) == 16, "");

struct s_140a88df0_0;
struct s_140a88df0_0;
struct s_140a88ec0_0;
struct s_140a88ec0_1;

extern uint8_t g_14ab4e7d0[];
extern uint8_t g_14ab4e860[];
extern uint32_t g_14ab4e880;
extern uint8_t g_14ab50930[];

void sub_140a88df0(struct s_140a88df0_0 *a1, void *a2);
void sub_140a88e20(struct s_140a88e20_0 *a1, void *a2);
uint64_t sub_140a88eb0(void *a1);
void sub_140a88ec0(struct s_140a88ec0_0 *a1, struct s_140a88ec0_1 *a2);

#ifdef __cplusplus
}
#endif
