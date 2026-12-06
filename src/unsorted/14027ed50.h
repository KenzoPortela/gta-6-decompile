#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14027ed50_39 s_140007c20_0
#define s_14027ed50_40 s_140007c20_0
#define s_14027ed50_32 s_140001550_32
#define s_14027ed50_34 s_140057810_32
#define s_14027ed50_35 s_140003a10_33
#define s_14027ed50_36 s_140003a10_33
#define s_14027ed50_37 s_140003a10_33
#define s_14027ed50_38 s_140003a10_33

struct s_14027ed50_0 {
    uint8_t _pad_0x0[6644];
    uint32_t f0x19f4_32;
    uint8_t _pad_0x19f8[8];
    uint32_t f0x1a00_32;
    uint32_t f0x1a04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ed50_0) == 6664, "");
struct s_14027ed50_33 {
    uint8_t _pad_0x0[4712];
    uint16_t f0x1268_16;
    uint8_t _pad_0x126a[280];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[28];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint8_t _pad_0x13a4[148];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ed50_33) == 5185, "");

struct s_14027ed50_0;

extern uint32_t g_14a95de00;

uint64_t sub_14027ed50(struct s_14027ed50_0 *a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
