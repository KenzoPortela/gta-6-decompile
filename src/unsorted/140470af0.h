#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140470dc0_0 s_140062b50_0
#define s_140470e60_0 s_140062b50_0
#define s_140470fa0_0 s_140470b80_0
#define s_140470b80_1 s_14001a900_38
#define s_140470fa0_32 s_140004850_16
#define s_145298520_0 s_140471510_0

struct s_140470b80_0 {
    uint8_t _pad_0x0[188];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[49];
    uint8_t f0xee_8;
    uint8_t _pad_0xef[17];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[12];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
    uint8_t _pad_0x112[2];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470b80_0) == 277, "");
struct s_140470d40_0 {
    uint8_t _pad_0x0[296];
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470d40_0) == 298, "");
struct s_140470d50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[190];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[33];
            uint16_t f0xed_16;
            uint8_t _pad_0xef[1];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[24];
            uint32_t f0x10c_32;
            uint16_t f0x110_16;
            uint8_t _pad_0x112[1];
            uint32_t f0x113_32;
            uint8_t f0x117_8;
            uint64_t f0x118_64;
            uint8_t _pad_0x120[2];
            uint64_t f0x122_64;
            uint8_t f0x12a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[238];
            uint8_t f0xee_8;
            uint8_t _pad1_0xef[37];
            uint16_t f0x114_16;
            uint8_t f0x116_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470d50_0) == 299, "");
struct s_140470ed0_0 {
    uint8_t _pad_0x0[236];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[23];
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470ed0_0) == 268, "");

struct class_1463ccc10;
struct s_140470b80_0;
struct s_14001a900_38;
struct s_140470d40_0;
struct s_140470d50_0;
struct s_140062b50_0;
struct s_140062b50_0;
struct s_140470ed0_0;
struct s_140470b80_0;
struct s_140471510_0;

extern uint8_t g_14a951c98[];
extern uint32_t g_14a951cbc;
extern uint64_t g_14a951cc0;
extern uint32_t g_14ab56fa4;
extern uint8_t g_14ab56fd0[];

void sub_140470af0(uint32_t a1);
void sub_140470b80(struct s_140470b80_0 *a1, struct s_140470b80_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6);
int8_t sub_140470d20(struct s_145298520_0 *a1);
int16_t sub_140470d40(struct s_140470d40_0 *a1);
uint64_t sub_140470d50(struct s_140470d50_0 *a1);
uint64_t sub_140470dc0(struct s_140470dc0_0 *a1);
void sub_140470e60(struct s_140470e60_0 *a1, void *a2);
int32_t sub_140470ed0(struct s_140470ed0_0 *a1, float a2);
void sub_140470fa0(struct s_140470fa0_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
