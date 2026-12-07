#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140476f20_0 s_14006bfa0_0
#define s_14047a810_33 s_14006bfa0_0
#define s_1404733c0_32 s_140001550_32
#define s_1404733c0_35 s_140003340_34
#define s_1404733c0_36 s_140001440_32
#define s_1404733c0_37 s_140096f50_193
#define s_1404733c0_38 s_140003a10_33
#define s_1404733c0_39 s_140315c00_34
#define s_140473f10_32 s_1400019e0_34
#define s_140473fd0_0 s_140001550_33
#define s_140473fd0_2 s_1400044d0_16
#define s_140474150_32 s_14000a5e0_32
#define s_140474150_33 s_140007210_32
#define s_140474150_35 s_140001440_32
#define s_140474150_36 s_1401148f0_33
#define s_140474150_37 s_14006a130_0
#define s_140474150_38 s_140001440_32
#define s_140474150_39 s_1401148f0_33
#define s_140474150_40 s_14006a130_0
#define s_1404742d0_32 s_140001550_32
#define s_1404742d0_33 s_140003a10_33
#define s_1404742d0_34 s_140315c00_34
#define s_1404748d0_2 s_140014c20_0
#define s_1404748d0_32 s_140003c30_33
#define s_1404748d0_34 s_1400778c0_32
#define s_140475160_0 s_1404750c0_0
#define s_140479b60_0 s_1404750c0_0
#define s_140479df0_0 s_1404750c0_0
#define s_14047a2e0_0 s_1404750c0_0
#define s_14047b1a0_0 s_1404750c0_0
#define s_1404750c0_32 s_1402f7630_32
#define s_140479b60_32 s_1404750c0_32
#define s_140479df0_32 s_1404750c0_32
#define s_14047a2e0_32 s_1404750c0_32
#define s_140475260_32 s_140001550_32
#define s_140475260_33 s_140004330_32
#define s_140475260_34 s_140003a10_33
#define s_140475260_35 s_140038eb0_34
#define s_140475810_32 s_140474150_34
#define s_140475890_2 s_14005c700_1
#define s_140475890_32 s_140001440_32
#define s_140475890_34 s_140475890_33
#define s_14047ad50_35 s_140475890_34
#define s_140475890_35 s_14000bb80_34
#define s_140475890_36 s_1400065c0_32
#define s_140476f40_32 s_140001440_34
#define s_14047ab00_32 s_1404771d0_32
#define s_1404771d0_33 s_14003aff0_32
#define s_1404771d0_34 s_14003aff0_32
#define s_1404771d0_36 s_1400044d0_16
#define s_1404771d0_38 s_1404771d0_35
#define s_1404771d0_41 s_14000bb80_34
#define s_1404771d0_42 s_14000bb80_34
#define s_1404771d0_43 s_14000bb80_34
#define s_1404771d0_44 s_14000bb80_34
#define s_1404771d0_46 s_1401774e0_33
#define s_140479720_33 s_14001cf20_0
#define s_140479760_32 s_14000bb80_33
#define s_140479760_33 s_140014c60_34
#define s_1404797d0_32 s_140479720_32
#define s_1404797d0_33 s_14001cf20_0
#define s_140479840_32 s_140001440_32
#define s_140479a40_0 s_140003340_34
#define s_140479a40_32 s_140002320_36
#define s_140479a40_33 s_140003a10_33
#define s_14047a2e0_33 s_140001440_32
#define s_14047a700_0 s_140005a50_0
#define s_14047a810_35 s_1403bee70_1
#define s_14047ad50_32 s_14000bb80_34
#define s_14047ad50_33 s_1400065c0_32
#define s_14047ad50_34 s_140096f50_193

struct s_1404733c0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[575];
    union { uint32_t f0x250_32; float f0x250_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404733c0_33) == 596, "");
struct s_1404733c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint8_t f0x16_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404733c0_34) == 64, "");
struct s_140473f10_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473f10_33) == 56, "");
struct s_140474150_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474150_34) == 260, "");
struct s_1404748d0_16 {
    uint8_t _pad_0x0[4276];
    union { uint32_t f0x10b4_32; float f0x10b4_f32; };
    uint8_t _pad_0x10b8[1];
    uint8_t f0x10b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404748d0_16) == 4282, "");
struct s_1404748d0_33 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[4235];
    union { uint32_t f0x10b4_32; float f0x10b4_f32; };
    uint8_t _pad_0x10b8[1];
    uint8_t f0x10b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404748d0_33) == 4282, "");
struct s_1404750c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404750c0_0) == 112, "");
struct s_140475260_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[14];
            uint8_t f0x224_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140475260_36) == 549, "");
struct s_140475890_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140475890_33) == 42, "");
struct s_140476260_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[196];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[240];
    uint32_t f0x224_32;
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140476260_32) == 556, "");
struct s_140476f40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[64];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[60];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140476f40_0) == 136, "");
struct s_1404771d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint16_t f0x96_16;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
    uint16_t f0xbe_16;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404771d0_32) == 196, "");
struct s_1404771d0_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404771d0_35) == 36, "");
struct s_1404771d0_37 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404771d0_37) == 48, "");
struct s_1404771d0_39 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404771d0_39) == 41, "");
struct s_1404771d0_40 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[9];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404771d0_40) == 41, "");
struct s_1404771d0_45 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[65];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404771d0_45) == 97, "");
struct s_140479720_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[48];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140479720_32) == 481, "");
struct s_1404797d0_34 {
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404797d0_34) == 604, "");
struct s_14047a810_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a810_16) == 56, "");
struct s_14047a810_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[196];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a810_32) == 308, "");
struct s_14047a810_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a810_34) == 104, "");
struct s_14047a930_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[19];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[19];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[19];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint16_t f0x9c_16;
            uint16_t f0x9e_16;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[19];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a930_32) == 205, "");
#define s_1404732d0_32 class_1461f7650
#define s_1404733c0_1 class_1461f7650
#define s_1404742d0_2 class_1461f7650
#define s_1404748d0_1 class_1461f7650
#define s_140475890_1 class_1461f7650
#define s_140476260_1 class_1461f7650
#define s_140476f40_1 class_1461f7650
#define s_1404771d0_1 class_1461f7650
#define s_140479650_1 class_1461f7650
#define s_14047a810_1 class_1461f7650
#define s_14047ad50_1 class_1461f7650
#define s_140479650_32 class_14632f570
#define s_140479650_0 class_1463ca1c0
#define s_1404771c0_0 class_1466aadb0
#define s_14047a810_0 class_1466aadb0
#define s_14047a930_0 class_1466aadb0
#define s_14047ad50_0 class_1466aadb0
#define s_1404733c0_0 class_1466adb10
#define s_140474150_0 class_1466adb10
#define s_1404742d0_0 class_1466adb10
#define s_1404745d0_0 class_1466adb10
#define s_1404748d0_0 class_1466adb10
#define s_140475890_0 class_1466adb10
#define s_140476260_0 class_1466adb10
#define s_1404771d0_0 class_1466adb10
#define s_14047a6b0_0 class_1466adb10
#define s_14047ab00_0 class_1466adb10

struct class_1461f7650;
struct class_1466aadb0;
struct class_1466c1a00;
#define s_1404733c0_1 class_1461f7650
struct class_1461f7650;
struct s_140001550_33;
struct s_1400044d0_16;
#define s_1404742d0_2 class_1461f7650
struct class_1461f7650;
#define s_1404748d0_1 class_1461f7650
struct class_1461f7650;
struct s_140014c20_0;
struct s_1404750c0_0;
struct s_1404750c0_0;
#define s_140475890_1 class_1461f7650
struct class_1461f7650;
struct s_14005c700_1;
#define s_140476260_1 class_1461f7650
struct class_1461f7650;
struct s_14006bfa0_0;
struct s_140476f40_0;
#define s_140476f40_1 class_1461f7650
struct class_1461f7650;
#define s_1404771d0_1 class_1461f7650
struct class_1461f7650;
#define s_140479650_1 class_1461f7650
struct class_1461f7650;
struct s_140003340_34;
struct s_1404750c0_0;
struct s_1404750c0_0;
struct s_1404750c0_0;
struct s_140005a50_0;
#define s_14047a810_1 class_1461f7650
struct class_1461f7650;
#define s_14047ad50_1 class_1461f7650
struct class_1461f7650;
struct s_1404750c0_0;

extern const uint8_t g_1466c7008[];
extern uint32_t g_149fefec8;
extern uint32_t g_149fefecc;
extern uint32_t g_149fefed0;
extern uint32_t g_149fefed4;
extern uint32_t g_149fefed8;
extern uint32_t g_149fefee0;
extern uint32_t g_149feff04;
extern uint32_t g_149feff08;
extern uint32_t g_149feff0c;
extern uint32_t g_149feff14;
extern uint32_t g_149feff20;
extern uint32_t g_149feff24;
extern uint32_t g_14a01e7fc;
extern uint64_t g_14a01e800;
extern uint8_t g_14abc3b78;

int32_t sub_1404733c0(struct class_1466aadb0 *a1, struct s_1404733c0_1 *a2, uint64_t a3, uint128_t a4);
int32_t sub_140473f00(struct class_1466aadb0 *a1);
void sub_140473f10(void *a1, void *a2);
int8_t sub_140473fd0(struct s_140473fd0_0 *a1, void *a2, struct s_140473fd0_2 *a3, uint8_t a4);
int32_t sub_140474150(struct class_1466aadb0 *a1);
void sub_1404742d0(struct class_1466aadb0 *a1, void *a2, struct s_1404742d0_2 *a3, void *a4);
void sub_1404745d0(struct class_1466aadb0 *a1, struct class_1461f7650 *a2);
void sub_1404748d0(struct class_1466aadb0 *a1, struct s_1404748d0_1 *a2, struct s_1404748d0_2 *a3, uint8_t a4);
int8_t sub_1404750c0(struct s_1404750c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_140475160(struct s_140475160_0 *a1, void *a2);
int32_t class_1461f7650__vf144(struct class_1461f7650 *self, uint64_t a2);
int8_t sub_140475810(uint32_t a1);
int8_t sub_140475860(uint32_t a1);
void sub_140475890(struct class_1466aadb0 *a1, struct s_140475890_1 *a2, struct s_140475890_2 *a3);
void sub_140476260(struct class_1466aadb0 *a1, struct s_140476260_1 *a2, void *a3, uint8_t a4, uint64_t a5);
int8_t sub_140476f20(struct s_140476f20_0 *a1);
void sub_140476f40(struct s_140476f40_0 *a1, struct s_140476f40_1 *a2, void *a3);
void sub_1404771c0(struct class_1466aadb0 *a1);
void sub_1404771d0(struct class_1466aadb0 *a1, struct s_1404771d0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6);
int32_t sub_140479650(struct class_1466aadb0 *a1, struct s_140479650_1 *a2);
int8_t sub_140479720(uint32_t a1);
void *sub_140479760(uint64_t a1);
void *sub_1404797a0(uint32_t a1);
int32_t sub_1404797d0(uint32_t a1);
int8_t sub_140479840(void *a1);
void sub_140479a40(struct s_140479a40_0 *a1, struct class_1466c1a00 *a2);
void sub_140479ae0(struct s_14047a700_0 *a1, void *a2, void *a3, void *a4);
void sub_140479b20(struct s_14047a700_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_140479b60(struct s_140479b60_0 *a1, void *a2);
void sub_140479df0(struct s_140479df0_0 *a1);
int32_t sub_14047a0f0(void *a1, void *a2, void *a3, void *a4, uint32_t a5);
int8_t sub_14047a250(void *a1, struct class_1461f7650 *a2);
int32_t sub_14047a2e0(struct s_14047a2e0_0 *a1, uint64_t a2);
__regs_t sub_14047a6b0(struct class_1466aadb0 *a1, void *a2);
void sub_14047a700(struct s_14047a700_0 *a1, void *a2, void *a3, void *a4);
void sub_14047a810(struct class_1466aadb0 *a1, struct s_14047a810_1 *a2);
void sub_14047a930(struct class_1466aadb0 *a1);
void sub_14047ab00(struct class_1466aadb0 *a1);
void sub_14047ad50(struct class_1466aadb0 *a1, struct s_14047ad50_1 *a2);
void sub_14047b1a0(struct s_14047b1a0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
