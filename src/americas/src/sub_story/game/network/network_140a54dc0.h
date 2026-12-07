#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a550e0_32 s_14053c720_0
#define s_140a550e0_33 s_140082520_32
#define s_140a550e0_34 s_140001440_34
#define s_140a550e0_35 s_14053c720_0

struct s_140a54e70_0 {
    uint8_t _pad_0x0[36816];
    uint32_t f0x8fd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54e70_0) == 36820, "");
struct s_140a54fd0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[196];
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t _pad_0xda[22];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54fd0_0) == 249, "");
struct s_140a550e0_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a550e0_0) == 264, "");

struct s_140a54e70_0;
struct s_140a54fd0_0;
struct s_140a550e0_0;

extern uint8_t g_1476d54c8[];
extern uint32_t g_1476d54d0;
extern uint64_t g_14a4bbff8;

int8_t sub_140a54dc0(void);
void sub_140a54de0(struct s_140a54e70_0 *a1);
void sub_140a54e10(struct s_140a550e0_0 *a1);
void sub_140a54e20(void *a1);
void sub_140a54e70(struct s_140a54e70_0 *a1);
int8_t sub_140a54fd0(struct s_140a54fd0_0 *a1);
int8_t sub_140a550c0(uint32_t a1);
void sub_140a550e0(struct s_140a550e0_0 *a1);

#ifdef __cplusplus
}
#endif
