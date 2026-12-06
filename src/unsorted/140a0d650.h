#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0dee0_1 s_1400525e0_35
#define s_140a0d650_2 s_140001550_33
#define s_140a0d650_33 s_140001440_32
#define s_140a0d650_34 s_1400ca9a0_35
#define s_140a0d650_35 s_1402018a0_1
#define s_140a0d650_36 s_1402018a0_1
#define s_140a0d650_37 s_1402018a0_1
#define s_140a0d650_38 s_1402018a0_1
#define s_140a0d650_39 s_1402018a0_1
#define s_140a0d8c0_32 s_140019090_34
#define s_140a0e020_0 s_140a0d9b0_1
#define s_140a0d9b0_32 s_140057c80_38
#define s_140a0d9b0_33 s_1400095e0_35
#define s_140a0d9b0_34 s_140057c80_38
#define s_140a0d9b0_35 s_1400095e0_35
#define s_140a0d9b0_36 s_140014650_34
#define s_140a0d9b0_37 s_1400095e0_35
#define s_140a0e020_32 s_140014650_34
#define s_140a0e020_33 s_140014c20_0
#define s_140394890_0 s_1403946c0_0
#define s_1403946c0_0 s_1400ff730_0
#define s_1453de340_3 s_1403c8e30_32

struct s_140a0d650_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d650_32) == 68, "");
struct s_140a0d9b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d9b0_1) == 72, "");
struct s_140a0dee0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0dee0_0) == 52, "");
#define s_140a0d870_0 class_14633aab0
#define s_140a0d650_0 class_1466a58a0
#define s_140a0d890_0 class_1466a58a0
#define s_140a0d9b0_0 class_1466a58a0

struct s_1400ff730_0;
#define s_140a0d650_0 class_1466a58a0
struct class_1466a58a0;
struct s_140001550_33;
#define s_140a0d870_0 class_14633aab0
struct class_14633aab0;
#define s_140a0d890_0 class_1466a58a0
struct class_1466a58a0;
#define s_140a0d9b0_0 class_1466a58a0
struct class_1466a58a0;
struct s_140a0d9b0_1;
struct s_140a0dee0_0;
struct s_1400525e0_35;
struct s_140a0d9b0_1;
struct s_1403c8e30_32;

extern const uint8_t g_1466a69bc[];
extern uint32_t g_149feeeb4;
extern uint8_t g_149feeeb8[];

void sub_140a0d650(struct s_140a0d650_0 *a1, uint32_t a2, struct s_140a0d650_2 *a3);
void sub_140a0d870(struct s_140a0d870_0 *a1, uint32_t a2, struct s_1453de340_3 *a3);
float sub_140a0d890(struct s_140a0d890_0 *a1, float a2);
void *sub_140a0d8c0(struct s_140394890_0 *a1);
void sub_140a0d9b0(struct s_140a0d9b0_0 *a1, struct s_140a0d9b0_1 *a2, uint8_t a3);
int8_t sub_140a0dee0(struct s_140a0dee0_0 *a1, struct s_140a0dee0_1 *a2);
int8_t sub_140a0e020(struct s_140a0e020_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
