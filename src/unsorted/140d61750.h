#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d61d40_33 s_1400016d0_33
#define s_140d61d40_42 s_140372fc0_0
#define s_140d61d40_43 s_140372fc0_0
#define s_140d61d40_1 s_1407ecf30_1
#define s_140d61c00_0 s_140d61870_32
#define s_140d61b80_0 s_140001550_33
#define s_140d61c00_32 s_1400095a0_32
#define s_140d61c00_36 s_1400095a0_32
#define s_140d61c00_39 s_14085a0f0_35
#define s_140d61d40_32 s_1400095a0_32
#define s_140d61d40_34 s_1400095a0_32
#define s_140d61d40_35 s_14093f4a0_0
#define s_140d61d40_36 s_1406d2230_34
#define s_140d61d40_37 s_140001550_33
#define s_140d61d40_38 s_140001440_34
#define s_140d61d40_40 s_140302490_32
#define s_140d61d40_41 s_1406d2230_34
#define s_140d61d40_44 s_1400c69e0_33
#define s_140d61d40_45 s_1400095a0_32
#define s_140d61d40_46 s_1400095a0_32
#define s_140d61d40_47 s_14003d350_38
#define s_140d61d40_48 s_14003d350_38

struct s_140d61870_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[12];
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[20];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[8];
            uint8_t f0x7c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[64];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61870_32) == 125, "");
struct s_140d61c00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61c00_33) == 16, "");
struct s_140d61c00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61c00_34) == 40, "");
struct s_140d61c00_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[91];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61c00_35) == 156, "");
struct s_140d61c00_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61c00_37) == 16, "");
struct s_140d61c00_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61c00_38) == 40, "");
struct s_140d61d40_39 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[248];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[340];
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[12];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61d40_39) == 685, "");
#define s_140d617f0_0 class_1465fc0b0
#define s_140d61870_0 class_1465fc0b0
#define s_140d61d40_0 class_1465fc0b0

struct class_1465fc0b0;
struct s_140001550_33;
struct s_140d61870_32;
#define s_140d61d40_0 class_1465fc0b0
struct class_1465fc0b0;
struct s_1407ecf30_1;

extern uint8_t g_149d171d4[];
extern uint8_t g_149d171d5;
extern uint8_t g_149d171d6;
extern uint8_t g_149d171d7;
extern uint8_t g_149d171d8[];
extern uint8_t g_149d171dc;
extern uint8_t g_149d171dd;
extern uint8_t g_149d171e2;
extern uint8_t g_149d17330[];
extern uint8_t g_149d1733c;
extern uint64_t g_149dbbd78;

void sub_140d617b0(uint8_t a1);
int32_t sub_140d617f0(struct class_1465fc0b0 *a1);
void sub_140d61870(struct class_1465fc0b0 *a1);
int32_t sub_140d61b80(struct s_140d61b80_0 *a1, void *a2);
float sub_140d61c00(struct s_140d61c00_0 *a1);
void sub_140d61d40(struct s_140d61d40_0 *a1, struct s_140d61d40_1 *a2);

#ifdef __cplusplus
}
#endif
