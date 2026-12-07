#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ff0.h"
#define s_14276f3b0_0 s_140008d40_0
#define s_14276f460_0 s_140008d40_0
#define s_14276f610_0 s_140008d40_0
#define s_14276fda0_16 s_141581de0_0
#define s_14276f240_32 s_142724980_1
#define s_14276f340_1 s_142724980_1
#define s_14276f770_1 s_14230ad70_0
#define s_14276f7d0_16 s_1417c8ab0_0
#define s_14276f820_1 s_1417c8ab0_0
#define s_14276f950_1 s_14276f8f0_16
#define s_14276fac0_1 s_14276fa70_16
#define s_14276fba0_1 s_14276fb50_16
#define s_14276fcc0_16 s_141fa9100_1
#define s_14276fe90_1 s_14276fe50_16
#define s_142770cc0_34 s_140117760_1
#define s_142770f70_34 s_140064f50_2
#define s_1403c9020_0 s_140008d40_0
#define s_140f43000_0 s_1402e3040_0
#define s_1416e8990_0 s_14001b020_1
#define s_1416e8ba0_0 s_14006aff0_33
#define s_141922a40_0 s_141922410_0
#define s_1456b0ca0_0 s_142d02de0_0
#define s_142d02de0_0 s_140238170_38
#define s_1458205e0_0 s_141dc1700_32
#define s_145820750_0 s_142651cd0_1

#define FD_SLOTS_class_1462eaec0 \
    fn_t vf0_deleting_dtor;
struct class_1462eaec0_vtbl { FD_SLOTS_class_1462eaec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eaec0_vtbl) == 8, "");
#define FD_SLOTS_class_1462eb130 FD_SLOTS_class_1462eae00
struct class_1462eb130_vtbl { FD_SLOTS_class_1462eb130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb130_vtbl) == 24, "");
#define FD_FIELDS_class_1462eaec0 \
    uint8_t _pad_0x8[200]; \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64; \
    uint8_t _pad_0xe0[72216]; \
    uint64_t f0x11af8_64;  \
    uint32_t f0x11b00_32; \
    uint8_t _pad_0x11b04[4]; \
    uint32_t f0x11b08_32; \
    uint8_t _pad_0x11b0c[4]; \
    uint64_t f0x11b10_64;  \
    uint32_t f0x11b18_32; \
    uint8_t _pad_0x11b1c[4]; \
    uint32_t f0x11b20_32; \
    uint8_t _pad_0x11b24[4]; \
    uint32_t f0x11b28_32; \
    uint32_t f0x11b2c_32; \
    uint64_t f0x11b30_64;
struct class_1462eaec0 { union { struct class_1462eaec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eaec0 
#ifdef __cplusplus
struct class_1462eaec0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eaec0) == 72504, "");
#define FD_FIELDS_class_1462eb130 FD_FIELDS_class_1462eae00 \
    uint8_t _pad_0x28[32]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[252]; \
    uint64_t f0x188_64;  \
    uint8_t _pad_0x190[2]; \
    uint16_t f0x192_16;
struct class_1462eb130 { union { struct class_1462eb130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb130 
#ifdef __cplusplus
struct class_1462eb130 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb130) == 404, "");
struct s_14276f240_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276f240_1) == 32, "");
struct s_14276f4e0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276f4e0_1) == 16, "");
struct s_14276f4e0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276f4e0_32) == 56, "");
struct s_14276f660_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276f660_0) == 16, "");
struct s_14276f8f0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276f8f0_16) == 92, "");
struct s_14276f990_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276f990_1) == 92, "");
struct s_14276fa40_1 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[2];
    uint16_t f0xfa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fa40_1) == 252, "");
struct s_14276fa70_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fa70_16) == 50, "");
struct s_14276fb50_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fb50_16) == 84, "");
struct s_14276fc00_16 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fc00_16) == 44, "");
struct s_14276fd10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fd10_1) == 72, "");
struct s_14276fe50_16 {
    uint8_t _pad_0x0[30];
    uint64_t f0x1e_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fe50_16) == 38, "");
struct s_14276fec0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fec0_32) == 16, "");
struct s_14276fec0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276fec0_33) == 16, "");
struct s_142770040_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770040_32) == 24, "");
struct s_142770040_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770040_33) == 16, "");
struct s_142770150_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_32) == 32, "");
struct s_142770150_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_33) == 40, "");
struct s_142770150_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_34) == 88, "");
struct s_142770150_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_35) == 136, "");
struct s_142770150_36 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_36) == 112, "");
struct s_142770150_37 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[2];
    uint16_t f0x102_16;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_37) == 272, "");
struct s_142770150_38 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770150_38) == 512, "");
struct s_142770660_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770660_32) == 16, "");
struct s_142770660_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770660_33) == 16, "");
struct s_142770ab0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770ab0_32) == 16, "");
struct s_142770ab0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770ab0_33) == 16, "");
struct s_142770ab0_34 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770ab0_34) == 216, "");
struct s_142770c10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770c10_32) == 24, "");
struct s_142770cc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770cc0_32) == 24, "");
struct s_142770cc0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770cc0_33) == 24, "");
struct s_142770f70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770f70_32) == 24, "");
struct s_142770f70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142770f70_33) == 24, "");

struct class_1462eade0;
struct class_1462eae00;
struct class_1462eaec0;
struct class_1462eb0f0;
struct class_1462eb110;
struct class_1462eb130;
struct class_14659e650;
struct s_140008d40_0;
struct s_1402e3040_0;
struct s_141500f50_0;
struct s_141582040_0;
struct s_14001b020_1;
struct s_14006aff0_33;
struct s_141922410_0;
struct s_14276f240_1;
struct s_142724980_1;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_14276f4e0_1;
struct s_140008d40_0;
struct s_14276f660_0;
struct s_14230ad70_0;
struct s_1417c8ab0_0;
struct s_1417c8ab0_0;
struct s_14276f8f0_16;
struct s_14276f8f0_16;
struct s_14276f990_1;
struct s_14276fa40_1;
struct s_14276fa70_16;
struct s_14276fa70_16;
struct s_14276fb50_16;
struct s_14276fb50_16;
struct s_14276fc00_16;
struct s_141fa9100_1;
struct s_14276fd10_1;
struct s_141581de0_0;
struct s_14276fe50_16;
struct s_14276fe50_16;
struct s_140238170_38;
struct s_145810790_0;
struct s_141dc1700_32;
struct s_145820620_0;
struct s_145820690_0;
struct s_142651cd0_1;

extern const uint8_t g_1462eade0[];
extern const uint8_t g_1462eaec0[];
extern const uint8_t g_1462eb0f0[];
extern const uint8_t g_1462eb110[];
extern const uint8_t g_1462eb130[];
extern uint64_t g_146912ad8;
extern uint64_t g_146913028;
extern uint64_t g_146913310;
extern uint64_t g_1469135c0;
extern uint64_t g_146913878;
extern uint64_t g_146913908;
extern uint64_t g_146913ad0;
extern uint64_t g_146913e18;
extern uint64_t g_146914280;
extern uint64_t g_146914430;
extern uint64_t g_146914740;
extern uint64_t g_146914a00;
extern uint64_t g_146914a80;
extern uint64_t g_146914d20;
extern uint64_t g_146914de0;
extern uint64_t g_146915120;
extern uint64_t g_146915468;
extern uint64_t g_146915680;
extern uint64_t g_1469157f0;
extern uint64_t g_1469158f0;
extern uint64_t g_146915a78;
extern uint64_t g_146915b48;
extern uint64_t g_146915bf8;
extern uint64_t g_146915d88;
extern uint64_t g_146915f18;
extern uint64_t g_146916018;

void sub_14276f220(void);
struct class_14659e650 *sub_14276f230(void);
uint64_t sub_14276f240(uint64_t a1, struct s_14276f240_1 *a2);
struct class_14659e650 *sub_14276f2f0(void);
struct s_14276f3b0_0 *sub_14276f300(void);
void sub_14276f330(uint64_t a1, struct s_14276f3b0_0 *a2);
uint64_t sub_14276f340(uint64_t a1, struct s_14276f340_1 *a2);
struct s_14276f3b0_0 *sub_14276f3b0(struct s_14276f3b0_0 *a1);
struct class_14659e650 *sub_14276f3f0(void);
struct s_14276f460_0 *sub_14276f400(void);
void sub_14276f430(uint64_t a1, struct s_14276f460_0 *a2);
uint64_t sub_14276f440(uint64_t a1, struct s_1403c9020_0 *a2);
struct s_14276f460_0 *sub_14276f460(struct s_14276f460_0 *a1);
struct class_14659e650 *sub_14276f4b0(void);
void sub_14276f4c0(uint64_t a1, void *a2);
struct class_14659e650 *sub_14276f4d0(void);
void sub_14276f4e0(uint64_t a1, struct s_14276f4e0_1 *a2);
struct class_14659e650 *sub_14276f590(void);
struct s_14276f610_0 *sub_14276f5a0(void);
void sub_14276f5d0(uint64_t a1, struct s_14276f610_0 *a2);
uint64_t sub_14276f5e0(uint64_t a1, struct s_1403c9020_0 *a2);
struct s_14276f610_0 *sub_14276f610(struct s_14276f610_0 *a1);
struct s_14276f660_0 *sub_14276f660(struct s_14276f660_0 *a1);
struct class_14659e650 *sub_14276f680(void);
struct s_14276f660_0 *sub_14276f690(void);
void sub_14276f6c0(uint64_t a1, struct s_14276f660_0 *a2);
struct class_14659e650 *sub_14276f6d0(void);
struct s_1456b0ca0_0 *sub_14276f6e0(void);
void sub_14276f710(uint64_t a1, struct s_1456b0ca0_0 *a2);
void sub_14276f720(uint64_t a1, struct s_1458205e0_0 *a2);
struct class_14659e650 *sub_14276f730(void);
struct s_141922a40_0 *sub_14276f740(void);
void sub_14276f770(uint64_t a1, struct s_14276f770_1 *a2);
struct class_14659e650 *sub_14276f780(void);
struct s_145810790_0 *sub_14276f790(void);
struct class_14659e650 *sub_14276f7c0(void);
struct s_14276f7d0_16 *sub_14276f7d0(void);
void sub_14276f820(uint64_t a1, struct s_14276f820_1 *a2);
void sub_14276f860(uint64_t a1, struct s_145820620_0 *a2);
struct class_14659e650 *sub_14276f870(void);
void *sub_14276f880(void);
void sub_14276f8c0(uint64_t a1, void *a2);
struct class_14659e650 *sub_14276f8e0(void);
struct s_14276f8f0_16 *sub_14276f8f0(void);
void sub_14276f950(uint64_t a1, struct s_14276f950_1 *a2);
void sub_14276f990(uint64_t a1, struct s_14276f990_1 *a2);
struct class_14659e650 *sub_14276f9b0(void);
struct class_14659e650 *sub_14276f9c0(void);
struct s_1416e8990_0 *sub_14276f9d0(void);
struct class_14659e650 *sub_14276fa00(void);
struct s_141500f50_0 *sub_14276fa10(void);
void sub_14276fa40(uint64_t a1, struct s_14276fa40_1 *a2);
struct class_14659e650 *sub_14276fa60(void);
struct s_14276fa70_16 *sub_14276fa70(void);
void sub_14276fac0(uint64_t a1, struct s_14276fac0_1 *a2);
struct class_14659e650 *sub_14276fb00(void);
struct s_1416e8ba0_0 *sub_14276fb10(void);
struct class_14659e650 *sub_14276fb40(void);
struct s_14276fb50_16 *sub_14276fb50(void);
void sub_14276fba0(uint64_t a1, struct s_14276fba0_1 *a2);
void sub_14276fbe0(uint64_t a1, struct s_145820690_0 *a2);
struct class_14659e650 *sub_14276fbf0(void);
struct s_14276fc00_16 *sub_14276fc00(void);
void sub_14276fc50(uint64_t a1, struct s_145820750_0 *a2);
struct class_14659e650 *sub_14276fc60(void);
void *sub_14276fc70(void);
struct class_14659e650 *sub_14276fcb0(void);
struct s_14276fcc0_16 *sub_14276fcc0(void);
void sub_14276fd10(uint64_t a1, struct s_14276fd10_1 *a2);
struct class_14659e650 *sub_14276fd50(void);
struct s_140f43000_0 *sub_14276fd60(void);
struct class_14659e650 *sub_14276fd90(void);
struct s_14276fda0_16 *sub_14276fda0(void);
struct class_14659e650 *sub_14276fe00(void);
struct s_141582040_0 *sub_14276fe10(void);
struct class_14659e650 *sub_14276fe40(void);
struct s_14276fe50_16 *sub_14276fe50(void);
uint128_t sub_14276fe90(uint128_t a1, struct s_14276fe90_1 *a2);

#ifdef __cplusplus
}
#endif
