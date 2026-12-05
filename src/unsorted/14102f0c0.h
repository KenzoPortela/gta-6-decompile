#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102f460_35 s_1400016d0_33
#define s_14102fa60_0 s_1400016d0_33
#define s_14102f0c0_32 s_1400fb700_33
#define s_14102f0c0_33 s_1400fb700_33
#define s_14102f150_32 s_140001440_34
#define s_14102f280_32 s_140003a10_33
#define s_14102f280_34 s_14102f280_33
#define s_14102f280_35 s_140003a10_33
#define s_14102f460_33 s_140007210_32
#define s_14102f460_34 s_14003afa0_32
#define s_14102f460_37 s_14080e220_1
#define s_14102f460_38 s_14080e220_1
#define s_14102f460_39 s_140007210_32
#define s_14102fa60_32 s_1402525a0_32
#define s_14102fa60_33 s_140026960_0

#define FD_SLOTS_class_146526970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146526970_vtbl { FD_SLOTS_class_146526970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526970_vtbl) == 72, "");
#define FD_FIELDS_class_146526970 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[28]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[140]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[12]; \
            uint16_t f0xec_16; \
            uint8_t f0xee_8; \
            uint8_t _pad_0xef[1]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[24]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[189]; \
            uint8_t f0xed_8; \
        }; \
    };
struct class_146526970 { union { struct class_146526970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526970 
#ifdef __cplusplus
int32_t vf2(); int8_t vf5(); uint64_t vf4(uint64_t a2, uint64_t a3); void * sub_143a73f70(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526970) == 248, "");
struct s_14102f280_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[172];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[13];
    uint8_t f0xed_8;
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f280_33) == 239, "");
struct s_14102f460_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f460_32) == 41, "");
struct s_14102f8d0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[148];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[1];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f8d0_32) == 206, "");
struct s_14102fa00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[164];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[6];
            uint8_t f0xce_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint64_t f0xc5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fa00_0) == 207, "");
struct s_14102fa60_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fa60_1) == 44, "");
#define s_14102f460_36 class_1463e5de0

struct class_146526970;
struct s_14102fa00_0;
struct s_1400016d0_33;
struct s_14102fa60_1;

extern uint32_t g_1491c1bc0;
extern uint32_t g_1491c1bd0;
extern uint8_t g_1491c1be4;
extern uint32_t g_1491c7cb0;
extern uint64_t g_1491f9078;
extern uint64_t g_1491f9080;
extern uint32_t g_1491f9170;
extern uint32_t g_1491f9174;
extern uint32_t g_149247e1c;
extern uint64_t g_149247e20;
extern uint32_t g_14a9e88cc;

void sub_14102f0c0(void);
void sub_14102f150(void);
void sub_14102f280(void);
void sub_14102f460(void);
int32_t sub_14102f8d0(void);
int32_t sub_14102fa00(struct s_14102fa00_0 *a1);
uint64_t sub_14102fa60(struct s_14102fa60_0 *a1, struct s_14102fa60_1 *a2);

#ifdef __cplusplus
}
#endif
