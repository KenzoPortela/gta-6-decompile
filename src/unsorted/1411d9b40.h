#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d9b40_32 s_1405e8300_33
#define s_1411da100_0 s_1411d9b40_35
#define s_1411da310_0 s_1411d9b40_35
#define s_1411d9b40_36 s_1409ecc10_32
#define s_1411d9b40_37 s_1404502a0_32
#define s_1411d9b40_38 s_1400682f0_33
#define s_1411da070_32 s_1404da860_0
#define s_1411da500_0 s_140073030_34
#define s_1411da540_0 s_14080e220_1
#define s_141dc1610_0 s_141d97b50_32
#define s_143dd07f0_0 s_141bbae40_0
#define s_141bbae40_0 s_140123730_33

struct s_1411d9b40_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9b40_33) == 24, "");
struct s_1411d9b40_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint8_t f0x17_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9b40_34) == 24, "");
struct s_1411d9b40_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9b40_35) == 40, "");

struct s_1411d9b40_35;
struct s_1411d9b40_35;
struct s_140073030_34;
struct s_14080e220_1;
struct s_141d97b50_32;
struct s_140123730_33;

extern uint8_t g_146c31da0[];
extern uint64_t g_149a36c00;

void class_1463dc760__vf4(void);
void sub_1411da030(struct s_143dd07f0_0 *a1, uint32_t a2, uint16_t a3);
int8_t sub_1411da040(void);
void *sub_1411da050(void *a1, uint16_t a2, uint32_t a3);
void *sub_1411da070(struct s_141dc1610_0 *a1, uint32_t a2);
void *sub_1411da0d0(void *a1, uint16_t a2, uint32_t a3);
void *sub_1411da100(struct s_1411da100_0 *a1, uint32_t a2, uint64_t a3);
void sub_1411da310(struct s_1411da310_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1411da500(struct s_1411da500_0 *a1, uint32_t a2);
void sub_1411da540(struct s_1411da540_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
