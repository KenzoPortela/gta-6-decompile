#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141099970_32 s_1403030f0_0
#define s_141099dd0_0 s_1403030f0_0
#define s_1410992c0_0 s_1410131b0_0
#define s_1410989d0_34 s_1410989d0_32
#define s_1410993b0_0 s_1410989d0_32
#define s_141099450_0 s_1410989d0_32
#define s_1410989d0_33 s_140001440_34
#define s_1410989d0_35 s_140001440_34
#define s_1410989d0_36 s_140001440_34
#define s_1410989d0_37 s_140001440_34
#define s_1410989d0_38 s_1400019e0_34
#define s_1410989d0_39 s_140001440_34
#define s_141099030_32 s_14001a900_38
#define s_141099140_0 s_140664f40_34
#define s_141099260_1 s_141013330_32
#define s_1410992c0_32 s_14001a900_38
#define s_1410993b0_32 s_140001440_34
#define s_1410993b0_33 s_140004850_16
#define s_141099850_0 s_14002dec0_2
#define s_141099910_33 s_141099590_33
#define s_141099970_1 s_140007b80_0
#define s_141099ab0_32 s_14003bf10_33
#define s_141099b40_32 s_14001a900_38
#define s_141099ba0_0 s_140005a50_0
#define s_141099ba0_1 s_1400095e0_32
#define s_141099ba0_32 s_140001550_33
#define s_141099dd0_32 s_1401a3360_32
#define s_141099dd0_33 s_140007b80_0

struct s_1410989d0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410989d0_32) == 52, "");
struct s_141099510_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099510_32) == 16, "");
struct s_141099510_33 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[15];
    uint8_t f0xc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099510_33) == 194, "");
struct s_141099590_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099590_32) == 16, "");
struct s_141099590_33 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099590_33) == 178, "");
struct s_141099590_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099590_34) == 16, "");
struct s_141099610_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[40];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099610_0) == 208, "");
struct s_141099910_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099910_32) == 16, "");
#define s_141099140_32 class_1462e77d0
#define s_141099140_33 class_146628a10
#define s_141099610_32 class_146628a10
#define s_141099610_33 class_146628a10

struct class_1462e77d0;
struct s_140664f40_34;
struct s_141013330_32;
struct s_1410131b0_0;
struct s_1410989d0_32;
struct s_1410989d0_32;
struct s_141099610_0;
struct s_14002dec0_2;
struct s_140007b80_0;
struct s_140005a50_0;
struct s_1400095e0_32;
struct s_1403030f0_0;

extern uint64_t g_14788f8b0;
extern uint8_t g_14788f8b8[];
extern uint64_t g_14788f8c0;
extern uint8_t g_14788fba8[];
extern uint32_t g_14788fbac;
extern uint64_t g_14788fbb0;
extern uint32_t g_14788fbec;
extern uint64_t g_14788fbf0;
extern uint32_t g_1498e6384;
extern uint64_t g_1498e6388;

void sub_1410989d0(uint64_t a1, uint64_t a2);
int8_t sub_141099010(void);
uint64_t sub_141099030(void);
void sub_141099120(void);
void sub_141099140(struct s_141099140_0 *a1);
void sub_1410992c0(struct s_1410992c0_0 *a1);
void sub_1410993b0(struct s_1410993b0_0 *a1);
int8_t sub_141099450(struct s_141099450_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_141099510(void);
void sub_141099560(void *a1);
void sub_141099590(void);
uint64_t sub_141099610(struct s_141099610_0 *a1);
void sub_141099850(struct s_141099850_0 *a1);
void sub_141099910(void);
void sub_141099970(void *a1, struct s_141099970_1 *a2);
void sub_141099a60(struct s_141099dd0_0 *a1, void *a2, uint16_t a3, void *a4, uint8_t a5);
void sub_141099ab0(void *a1, int32_t a2);
void sub_141099b40(void);
void sub_141099ba0(struct s_141099ba0_0 *a1, struct s_141099ba0_1 *a2);
void sub_141099dd0(struct s_141099dd0_0 *a1, void *a2, uint16_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
