#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140313580_0 s_140014c20_0
#define s_140313580_32 s_140001550_32
#define s_140313580_34 s_140003a10_33
#define s_140313580_35 s_140001140_32
#define s_140313580_38 s_140001140_32
#define s_140313580_39 s_140003a10_33

struct s_140313580_33 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1158];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2364];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313580_33) == 3621, "");
struct s_140313580_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313580_36) == 16, "");
struct s_140313580_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1160];
    uint8_t f0x4d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313580_37) == 1241, "");

struct s_140014c20_0;

extern uint8_t g_147667180[];
extern uint8_t g_1476671b0[];
extern uint8_t g_1476671d0[];
extern uint8_t g_1476671dc[];
extern uint8_t g_1476671fc[];
extern uint8_t g_147667204[];
extern uint8_t g_147667214[];
extern uint8_t g_147667220[];
extern uint8_t g_147667360[];
extern uint8_t g_147667370[];
extern uint8_t g_147667380[];
extern uint8_t g_147667390[];
extern uint8_t g_1476673b0[];
extern uint8_t g_1476673d0[];
extern uint8_t g_1476673f0[];
extern uint8_t g_147667410[];
extern uint8_t g_147667414[];
extern uint8_t g_147667430[];
extern uint8_t g_147667450[];
extern uint8_t g_147667454[];

void sub_140313580(struct s_140313580_0 *a1);

#ifdef __cplusplus
}
#endif
