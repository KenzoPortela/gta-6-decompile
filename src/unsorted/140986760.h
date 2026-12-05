#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140986760_0 s_14000e2a0_36
#define s_140986760_1 s_1400fe9c0_0
#define s_140986760_33 s_140004850_16
#define s_140986800_32 s_140001550_32
#define s_140986800_33 s_1401506a0_32
#define s_140986800_34 s_140003a10_33
#define s_140986880_0 s_1401b6170_1
#define s_140986880_32 s_140001550_32
#define s_140986880_33 s_140001550_33
#define s_140986880_34 s_140001550_33
#define s_140986880_35 s_140003a10_33
#define s_140986880_36 s_140003a10_33
#define s_140986880_37 s_140003a10_33
#define s_140986880_38 s_140003a10_33

struct s_140986760_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986760_32) == 236, "");

struct s_14000e2a0_36;
struct s_1400fe9c0_0;
struct s_1401b6170_1;

extern uint8_t g_147c73a98;
extern uint32_t g_147c73a9c;
extern uint8_t g_147c73aa0;
extern uint32_t g_147c73aa4;

int32_t sub_140986760(struct s_140986760_0 *a1, struct s_140986760_1 *a2);
void sub_140986800(uint32_t a1, void *a2);
void sub_140986880(struct s_140986880_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
