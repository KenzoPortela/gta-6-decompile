#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14108dd30_33 s_1400ca9a0_35
#define s_14108dd30_34 s_1402cd330_0
#define s_14108dd30_35 s_140045f20_0
#define s_14108ddf0_35 s_140b8a5d0_36
#define s_14108ddf0_36 s_1401ff050_39
#define s_14108ddf0_37 s_140c77580_36

struct s_14108dd30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108dd30_32) == 16, "");
struct s_14108ddf0_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ddf0_32) == 400, "");
struct s_14108ddf0_33 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ddf0_33) == 392, "");
struct s_14108ddf0_34 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ddf0_34) == 400, "");

extern uint32_t g_14ab5d198;
extern uint32_t g_14ab5d19c;
extern uint64_t g_14ab5d1a0;
extern uint8_t g_14ab5d1a8[];
extern uint64_t g_14ab5d1b0;
extern uint64_t g_14ab5d1b8;
extern uint32_t g_14ab6c7d4;
extern uint64_t g_14ab6c7d8;
extern uint32_t g_14ab6c7e4;
extern uint64_t g_14ab6c7e8;

int8_t sub_14108dd20(void);
void sub_14108dd30(void);
void sub_14108dde0(void *a1, uint8_t a2);
uint64_t sub_14108ddf0(void *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
