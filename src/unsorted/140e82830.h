#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e83c10_32 s_14005c700_36
#define s_140e83c10_33 s_14005c700_37
#define s_140e83a20_0 s_140304f40_1
#define s_140e82830_32 s_140001550_32
#define s_140e82830_33 s_140003a10_33
#define s_140e82830_34 s_140003fc0_33
#define s_140e82830_35 s_14035af40_32
#define s_140e82830_36 s_140045f20_0
#define s_140e840b0_0 s_140e83d20_32
#define s_140e83d20_33 s_140906100_0
#define s_140e840b0_32 s_140e83d20_33
#define s_140e83d20_34 s_140906100_0
#define s_140e840b0_33 s_140e83d20_34
#define s_140e83d20_35 s_140906100_0
#define s_140e840b0_34 s_140e83d20_35
#define s_140e83d20_36 s_140906100_0
#define s_140e840b0_35 s_140e83d20_36
#define s_140e83d20_37 s_140906100_0
#define s_140e840b0_39 s_140e83d20_37
#define s_140e83d20_38 s_140906100_0
#define s_140e840b0_40 s_140e83d20_38
#define s_140e83d20_39 s_140906100_0
#define s_140e840b0_36 s_140e83d20_39
#define s_140e83d20_40 s_140906100_0
#define s_140e840b0_37 s_140e83d20_40
#define s_140e83d20_41 s_140906100_0
#define s_140e840b0_38 s_140e83d20_41
#define s_140e84700_32 s_140196350_32
#define s_140e850c0_32 s_1400e0280_47
#define s_140e850c0_33 s_1400e0280_47
#define s_140e850c0_34 s_1400e0280_47
#define s_140e850c0_35 s_1400e0280_47
#define s_140e850c0_36 s_1400e0280_47
#define s_140e850c0_37 s_1400e0280_47
#define s_140e850c0_38 s_1400e0280_47
#define s_140e850c0_39 s_1400e0280_47
#define s_140e856f0_0 s_140e85320_2
#define s_140e856f0_33 s_14059f250_1
#define s_140e856f0_34 s_14059f250_1
#define s_140e856f0_35 s_140261fe0_0
#define s_140304f40_1 s_1400095e0_32

struct s_140e83d20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83d20_32) == 72, "");
struct s_140e84040_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[128];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84040_0) == 208, "");
struct s_140e84700_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84700_2) == 32, "");
struct s_140e85320_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[40];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[12];
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[44];
            uint64_t f0x54_64;
            uint8_t _pad1_0x5c[20];
            uint16_t f0x70_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85320_0) == 114, "");
struct s_140e85320_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[44];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[20];
            uint32_t f0x6c_32;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[46];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[72];
            uint16_t f0xf0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[120];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85320_2) == 242, "");
struct s_140e856f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[44];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[24];
            uint16_t f0x70_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e856f0_32) == 114, "");

struct s_1400095e0_32;
struct s_140e84040_0;
struct s_140e83d20_32;
struct s_140e84700_2;
struct s_140e85320_0;
struct s_140e85320_2;
struct s_140e85320_2;

extern uint8_t g_1491c1940[];
extern uint32_t g_1491c1b50;
extern v128_t g_1491c1b60;
extern uint8_t g_1491c1b70[];
extern uint32_t g_1491c1b74;
extern uint32_t g_1491c1b78;
extern uint32_t g_1491c1b7c;
extern uint32_t g_1491c1b80;
extern uint8_t g_149e8dca8[];
extern uint8_t g_149e8dcb4;
extern uint8_t g_149e8dcb8[];
extern uint8_t g_149e8dcc4;
extern uint8_t g_149e8dcc8[];
extern uint8_t g_149e8dcd4;
extern uint8_t g_149e8dcd8[];
extern uint8_t g_149e8dce4;
extern uint8_t g_149e8dce8[];
extern uint32_t g_149e8dd68;
extern uint8_t g_149ed7c30[];
extern uint8_t g_149ed7c38[];
extern uint8_t g_149ed7c40[];
extern uint32_t g_149ed7d0c;
extern uint64_t g_149ed7d10;
extern uint64_t g_149ed8468;
extern uint8_t g_14a9f3558[];
extern uint32_t g_14a9f355c;
extern uint64_t g_14a9f3560;
extern uint8_t g_14a9f3568[];
extern uint32_t g_14a9f356c;
extern uint64_t g_14a9f3570;
extern uint8_t g_14a9f3580[];
extern uint64_t g_14a9f3598;

void sub_140e82830(void);
int32_t sub_140e83940(uint32_t a1);
void sub_140e83960(void *a1);
void sub_140e83970(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_140e839a0(void *a1);
void sub_140e83a20(struct s_140e83a20_0 *a1, uint8_t a2);
uint64_t sub_140e83ac0(void *a1, float a2, float a3, float a4, uint32_t a5);
void sub_140e83b60(void);
int32_t sub_140e83c10(void *a1);
void *sub_140e83d20(void *a1, uint128_t a2);
__regs_t sub_140e84040(struct s_140e84040_0 *a1, void *a2, uint128_t a3, uint8_t a4);
int32_t sub_140e840b0(struct s_140e840b0_0 *a1);
void sub_140e841a0(void *a1, void *a2, uint64_t a3);
void sub_140e84700(uint128_t a1, uint128_t a2, struct s_140e84700_2 *a3);
uint64_t sub_140e84d50(uint64_t a1);
uint128_t sub_140e85040(void *a1);
int8_t sub_140e850c0(void *a1);
void sub_140e85320(struct s_140e85320_0 *a1, uint32_t a2, struct s_140e85320_2 *a3, void *a4);
void sub_140e856f0(struct s_140e856f0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
