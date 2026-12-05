#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411019d0_39 s_140004430_0
#define s_1411019d0_42 s_140004430_0
#define s_1411019d0_53 s_140006660_38
#define s_1411019d0_35 s_140032520_39
#define s_1411019d0_36 s_140032520_39
#define s_1411019d0_34 s_140032520_50
#define s_1411018c0_32 s_140001550_32
#define s_141101930_32 s_14036b6e0_35
#define s_1411019d0_32 s_140001550_32
#define s_1411019d0_33 s_140124760_0
#define s_1411019d0_37 s_140003a10_33
#define s_1411019d0_38 s_1400313f0_36
#define s_1411019d0_40 s_140003a10_33
#define s_1411019d0_41 s_140003a10_33
#define s_1411019d0_43 s_140003a10_33
#define s_1411019d0_44 s_140003a10_33
#define s_1411019d0_45 s_140003a10_33
#define s_1411019d0_46 s_140003a10_33
#define s_1411019d0_47 s_140003a10_33
#define s_1411019d0_48 s_140003a10_33
#define s_1411019d0_49 s_140003a10_33
#define s_1411019d0_50 s_1402aa5c0_1
#define s_1411019d0_51 s_140003a10_33
#define s_1411019d0_52 s_140003a10_33
#define s_1411019d0_54 s_140003a10_33
#define s_1411019d0_55 s_140003a10_33
#define s_1411019d0_56 s_140003a10_33
#define s_1411019d0_57 s_140003a10_33
#define s_1411019d0_58 s_140003a10_33
#define s_1411019d0_59 s_140003a10_33
#define s_1411019d0_60 s_140003a10_33
#define s_1411019d0_61 s_140003a10_33
#define s_1411019d0_62 s_140003a10_33
#define s_1411019d0_63 s_140003a10_33
#define s_1411019d0_64 s_140003a10_33

struct s_1411018c0_33 {
    uint8_t _pad_0x0[2419];
    uint8_t f0x973_8;
    uint32_t f0x974_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411018c0_33) == 2424, "");
struct s_141101930_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141101930_0) == 37, "");
struct s_1411019d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411019d0_0) == 37, "");

struct s_141101930_0;
struct s_1411019d0_0;

extern uint64_t g_149ab3970;
extern uint8_t g_149ab3980[];

void sub_1411018c0(void);
struct s_141101930_0 *sub_141101930(struct s_141101930_0 *a1);
void sub_1411019d0(struct s_1411019d0_0 *a1);

#ifdef __cplusplus
}
#endif
