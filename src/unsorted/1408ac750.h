#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ac750_0 s_1408ac640_0
#define s_1408ac990_0 s_1408ac640_0
#define s_1408aca50_0 s_1408ac640_0
#define s_1408ace40_0 s_1408ac640_0
#define s_1408ac850_32 s_140060340_1
#define s_1408ac850_33 s_140003340_34
#define s_1408ac850_34 s_14003bf10_33
#define s_1408ac850_35 s_14003bf10_33
#define s_1408ac850_36 s_14003bf10_33
#define s_1408ac850_37 s_14003bf10_33
#define s_1408ac9e0_1 s_14005d3e0_42
#define s_1408aca50_33 s_14000bb80_33
#define s_1408aca50_34 s_1400065c0_32
#define s_1408aca50_35 s_140247060_32
#define s_1408ace40_1 s_140003ab0_36
#define s_1408ace40_32 s_140002320_36

struct s_1408aca50_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[52];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[32];
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            union { uint32_t f0x74_32; float f0x74_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint32_t f0x64_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aca50_1) == 120, "");
struct s_1408aca50_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aca50_32) == 60, "");

struct s_1408ac640_0;
struct s_1408ac640_0;
struct s_14005d3e0_42;
struct s_1408ac640_0;
struct s_1408aca50_1;
struct s_1408ac640_0;
struct s_140003ab0_36;

extern uint64_t g_1499ab310;
extern uint64_t g_1499ab350;

void sub_1408ac750(struct s_1408ac750_0 *a1);
int8_t sub_1408ac830(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4);
int32_t sub_1408ac850(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4);
uint128_t sub_1408ac900(void *a1, void *a2);
float sub_1408ac990(struct s_1408ac990_0 *a1);
int32_t sub_1408ac9e0(struct s_1408ace40_0 *a1, struct s_1408ac9e0_1 *a2);
void sub_1408aca50(struct s_1408aca50_0 *a1, struct s_1408aca50_1 *a2, uint32_t a3);
int32_t sub_1408ace40(struct s_1408ace40_0 *a1, struct s_1408ace40_1 *a2, uint32_t a3);
int32_t sub_1408ad000(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
