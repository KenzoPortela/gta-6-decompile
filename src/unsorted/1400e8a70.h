#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400e8a70_32 s_140006c10_32
#define s_1400e8a70_33 s_140006c10_32
#define s_1400e9520_33 s_1400e8c20_0
#define s_1400e8f70_0 s_1400e8c30_0
#define s_1400e8f70_32 s_140001550_32
#define s_1400e8f70_33 s_140003a10_33
#define s_1400e8f70_34 s_140003fc0_33
#define s_1400e8f70_35 s_140003a10_33
#define s_1400e8f70_36 s_140003340_34
#define s_1400e9520_32 s_140001550_32
#define s_1400e9520_34 s_140054df0_33

struct s_1400e8c20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint16_t f0x1a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e8c20_0) == 28, "");
struct s_1400e8c30_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e8c30_0) == 12, "");
struct s_1400e8f70_37 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e8f70_37) == 12, "");
struct s_1400e9520_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[80484];
    uint32_t f0x13a80_32;
    uint8_t _pad_0x13a84[36];
    uint32_t f0x13aa8_32;
    uint8_t _pad_0x13aac[11292];
    uint32_t f0x166c8_32;
    uint8_t _pad_0x166cc[4];
    uint32_t f0x166d0_32;
    uint8_t _pad_0x166d4[12];
    uint64_t f0x166e0_64;
    uint32_t f0x166e8_32;
    uint8_t _pad_0x166ec[4];
    uint64_t f0x166f0_64;
    uint64_t f0x166f8_64;
    uint16_t f0x16700_16;
    uint16_t f0x16702_16;
    uint8_t _pad_0x16704[8];
    uint32_t f0x1670c_32;
    uint64_t f0x16710_64;
    uint8_t _pad_0x16718[136];
    uint64_t f0x167a0_64;
    uint64_t f0x167a8_64;
    uint8_t _pad_0x167b0[104];
    uint64_t f0x16818_64;
    uint8_t _pad_0x16820[24];
    uint32_t f0x16838_32;
    uint32_t f0x1683c_32;
    uint64_t f0x16840_64;
    uint64_t f0x16848_64;
    uint64_t f0x16850_64;
    uint8_t _pad_0x16858[136];
    uint64_t f0x168e0_64;
    uint32_t f0x168e8_32;
    uint8_t _pad_0x168ec[4];
    uint32_t f0x168f0_32;
    uint8_t _pad_0x168f4[32];
    uint8_t f0x16914_8;
    uint8_t _pad_0x16915[3];
    uint32_t f0x16918_32;
    uint8_t _pad_0x1691c[100];
    uint32_t f0x16980_32;
    uint8_t f0x16984_8;
    uint8_t _pad_0x16985[3];
    uint8_t f0x16988_8;
    uint8_t f0x16989_8;
    uint8_t _pad_0x1698a[6];
    uint64_t f0x16990_64;
    uint64_t f0x16998_64;
    uint8_t _pad_0x169a0[8];
    uint64_t f0x169a8_64;
    uint64_t f0x169b0_64;
    uint64_t f0x169b8_64;
    uint64_t f0x169c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e9520_0) == 92616, "");
struct s_1400e9520_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[17];
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[14];
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e9520_35) == 161, "");

struct s_1400e8c20_0;
struct s_1400e8c30_0;
struct s_1400e8c30_0;
struct s_1400e9520_0;

extern uint64_t g_146c5b050;
extern uint32_t g_14764b248;
extern uint64_t g_14764b250;
extern uint64_t g_14764b258;
extern uint64_t g_14764b3f8;
extern uint64_t g_147bc5d90;
extern uint64_t g_14aad3da0;
extern uint32_t g_14aad3da8;
extern uint64_t g_14aad3dd8;
extern uint32_t g_14aad3de4;
extern uint64_t g_14aad3e00;

uint64_t sub_1400e8a70(void);
void sub_1400e8c20(struct s_1400e8c20_0 *a1, uint8_t a2);
void sub_1400e8c30(struct s_1400e8c30_0 *a1);
uint64_t sub_1400e8f70(struct s_1400e8f70_0 *a1, uint32_t a2);
int32_t sub_1400e9520(struct s_1400e9520_0 *a1, uint32_t a2, void *a3);
int32_t sub_1400e9ba0(uint32_t a1);

#ifdef __cplusplus
}
#endif
