#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c13a90_0 s_140c13960_0
#define s_140c13b20_33 s_140003340_34
#define s_140c13b20_35 s_140003340_34
#define s_140c140e0_1 s_1400682f0_33
#define s_140c140e0_32 s_140001550_32
#define s_140c140e0_33 s_140003a10_33
#define s_140c140e0_34 s_140003fc0_33
#define s_140c140e0_35 s_140003a10_33

#define FD_SLOTS_class_1466630b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466630b0_vtbl { FD_SLOTS_class_1466630b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466630b0_vtbl) == 64, "");
#define FD_FIELDS_class_1466630b0 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16;
struct class_1466630b0 { union { struct class_1466630b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466630b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466630b0) == 20, "");
struct s_140c13960_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13960_0) == 176, "");
struct s_140c13ae0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[36];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13ae0_0) == 88, "");
struct s_140c13b20_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13b20_0) == 136, "");
#define s_140c13b20_32 class_146628a10
#define s_140c13b20_34 class_146628a10

struct class_1466630b0;
struct s_140c13960_0;
struct s_140c13960_0;
struct s_140c13ae0_0;
struct s_140c13b20_0;

extern uint8_t g_14928d850[];
extern uint32_t g_14928d854;
extern uint64_t g_14928d858;
extern uint8_t g_14ab7728c[];
extern uint32_t g_14ab77290;
extern uint32_t g_14ab7731c;
extern uint32_t g_14ab77320;

void sub_140c13960(struct s_140c13960_0 *a1);
void sub_140c13a90(struct s_140c13a90_0 *a1);
void sub_140c13ae0(struct s_140c13ae0_0 *a1);
uint64_t sub_140c13b20(struct s_140c13b20_0 *a1);
void sub_140c140e0(void *a1, struct class_1466630b0 *a2);

#ifdef __cplusplus
}
#endif
