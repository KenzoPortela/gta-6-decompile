#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2f040_32 s_1400016d0_33
#define s_140f2e680_0 s_140188290_32
#define s_140f2e7a0_0 s_140188290_32
#define s_140f2eb70_0 s_140188290_32
#define s_140f2ebe0_0 s_140188290_32
#define s_140f2e680_32 s_1407cb700_1
#define s_140f2e7a0_32 s_14000b5b0_33
#define s_140f2e7a0_34 s_14001b020_1
#define s_140f2e7a0_35 s_14001b020_1
#define s_140f2e7a0_36 s_14001b020_1
#define s_140f2ea50_32 s_140002320_36
#define s_140f2eb10_32 s_140001440_34
#define s_140f2eb70_32 s_1400bf940_16
#define s_140f2eb70_33 s_140002320_36
#define s_140f2ebe0_32 s_140050480_35
#define s_140f2ebe0_33 s_140050480_35
#define s_140f2ebe0_34 s_140050480_35
#define s_140f2f040_33 s_140082570_33
#define s_140f2f040_36 s_140057c80_38
#define s_140f2f040_37 s_1400095e0_35
#define s_140f2f040_38 s_140014650_34
#define s_140f2f040_39 s_1400095e0_35
#define s_140f2f040_40 s_140014650_34
#define s_1407cd510_0 s_140188290_32
#define s_145213ad0_0 s_1400016d0_33

struct s_140f2e7a0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e7a0_33) == 148, "");
struct s_140f2ea50_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea50_1) == 132, "");
struct s_140f2f040_34 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f040_34) == 1224, "");
struct s_140f2f040_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f040_35) == 72, "");

struct s_140188290_32;
struct s_140188290_32;
struct s_140188290_32;
struct s_140f2ea50_1;
struct s_140188290_32;
struct s_140188290_32;
struct s_1400016d0_33;

extern uint8_t g_147bc8070[];
extern uint8_t g_147bc807c;
extern uint32_t g_14aaf2fc4;

void sub_140f2e680(struct s_140f2e680_0 *a1);
void sub_140f2e770(struct s_1407cd510_0 *a1);
void sub_140f2e7a0(struct s_140f2e7a0_0 *a1);
int32_t sub_140f2ea50(struct s_140f2eb70_0 *a1, struct s_140f2ea50_1 *a2);
void *sub_140f2eb10(uint64_t a1, uint32_t a2, uint8_t a3);
uint64_t sub_140f2eb70(struct s_140f2eb70_0 *a1);
void sub_140f2ebe0(struct s_140f2ebe0_0 *a1);
int8_t sub_140f2f040(struct s_145213ad0_0 *a1);

#ifdef __cplusplus
}
#endif
