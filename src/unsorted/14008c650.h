#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14008d280_0 s_14008b750_0
#define s_14008d700_0 s_14008b750_0
#define s_14008c7a0_0 s_14008c650_0
#define s_14008c7a0_1 s_14006eb50_1
#define s_14008c830_32 s_14008c830_2
#define s_14008ce40_3 s_140003fc0_0
#define s_14008d280_1 s_14006eb50_1
#define s_14008d280_32 s_14008ace0_2
#define s_14008d700_32 s_14008ace0_2
#define s_14008d700_33 s_14008ace0_2

struct s_14008c650_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[148];
            uint16_t f0xac_16;
            uint8_t _pad_0xae[2];
            uint64_t f0xb0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint32_t f0xac_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008c650_0) == 184, "");
struct s_14008c830_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[6];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008c830_2) == 68, "");
struct s_14008d700_34 {
    uint8_t _pad_0x0[74];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008d700_34) == 76, "");

struct s_14008c650_0;
struct s_14008c650_0;
struct s_14006eb50_1;
struct s_14008c830_2;
struct s_140003fc0_0;
struct s_14008b750_0;
struct s_14006eb50_1;
struct s_14008b750_0;

void sub_14008c650(struct s_14008c650_0 *a1, uint32_t a2, uint32_t a3);
void sub_14008c7a0(struct s_14008c7a0_0 *a1, struct s_14008c7a0_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_14008c830(void *a1, void *a2, struct s_14008c830_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_14008ce40(uint64_t a1, uint32_t a2, uint64_t a3, struct s_14008ce40_3 *a4);
void sub_14008d280(struct s_14008d280_0 *a1, struct s_14008d280_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5, uint64_t a6);
int8_t sub_14008d700(struct s_14008d700_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14008db40(void *a1, void *a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
