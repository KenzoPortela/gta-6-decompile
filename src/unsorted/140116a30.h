#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140116a30_36 s_140004430_0
#define s_140116a30_32 s_140001550_32
#define s_140116a30_33 s_14002eb40_36
#define s_140116a30_34 s_140003a10_33
#define s_140116a30_37 s_140003a10_33
#define s_140116a30_38 s_140003a10_33
#define s_140116a30_39 s_140003a10_33
#define s_140116a30_40 s_140031a00_38
#define s_140116a30_41 s_140003a10_33
#define s_140116a30_42 s_140003a10_33

struct s_140116a30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116a30_1) == 21, "");
struct s_140116a30_35 {
    uint8_t _pad_0x0[4744];
    uint64_t f0x1288_64;
    uint8_t _pad_0x1290[24];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116a30_35) == 4784, "");

struct s_140116a30_1;

extern uint64_t g_14a9253c8;
extern uint64_t g_14a92c420;

void sub_140116a30(void *a1, struct s_140116a30_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
