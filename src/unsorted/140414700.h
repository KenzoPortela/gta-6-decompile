#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140414700_0 s_140095710_0
#define s_140414700_33 s_140411110_33
#define s_140414700_32 s_140001550_32
#define s_140414700_37 s_140003340_34
#define s_140414700_38 s_1400095a0_32
#define s_140414700_39 s_14002d130_34
#define s_140414700_40 s_140014c60_34
#define s_140414700_41 s_140014c60_34
#define s_140414700_42 s_14001cf20_0
#define s_140414700_43 s_14001cf20_0

struct s_140414700_34 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414700_34) == 82352, "");
struct s_140414700_35 {
    uint8_t _pad_0x0[4712];
    uint16_t f0x1268_16;
    uint8_t _pad_0x126a[126];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[16];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[28];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414700_35) == 5185, "");
struct s_140414700_36 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414700_36) == 88, "");

struct s_140095710_0;

int32_t sub_140414700(struct s_140414700_0 *a1);

#ifdef __cplusplus
}
#endif
