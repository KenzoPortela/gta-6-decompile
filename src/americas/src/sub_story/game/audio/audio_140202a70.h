#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#define s_140203450_2 s_140140740_2
#define s_140202a70_32 s_140001550_32
#define s_140202a70_33 s_140003a10_33
#define s_140202a70_35 s_140110880_37
#define s_140202a70_36 s_140003a10_33
#define s_140202a70_37 s_140003a10_33
#define s_140202a70_38 s_140003a10_33
#define s_140202a70_39 s_140003a10_33
#define s_140202a70_40 s_140003a10_33
#define s_140203360_0 s_14006c4f0_35
#define s_140203360_1 s_140198950_1
#define s_140203450_32 s_140001550_32
#define s_140203450_33 s_14003eee0_32
#define s_140203450_34 s_140017050_34

#define FD_SLOTS_class_1465f86b0 FD_SLOTS_class_1465f9120
struct class_1465f86b0_vtbl { FD_SLOTS_class_1465f86b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f86b0_vtbl) == 240, "");
#define FD_FIELDS_class_1465f86b0 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            uint16_t f0x118_16; \
            uint16_t f0x11a_16; \
            uint16_t f0x11c_16; \
            uint8_t f0x11e_8; \
            uint8_t f0x11f_8; \
            uint8_t f0x120_8; \
            uint8_t f0x121_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[26]; \
            uint64_t f0x11a_64; \
        }; \
    };
struct class_1465f86b0 { union { struct class_1465f86b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f86b0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140202a70_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, void *a3, uint128_t a4); int32_t vf16(uint64_t a2, uint8_t a3); int32_t vf17(uint32_t a2, uint64_t a3, uint128_t a4); struct class_1465f86b0 * ctor(); struct class_1465f86b0 * deleting_dtor(uint32_t a2); void dtor(); void vf13(uint32_t a2, void *a3, uint128_t a4); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f86b0) == 290, "");
struct s_140202a70_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[24];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[48];
            uint8_t f0x89_8;
            uint8_t f0x8a_8;
            uint8_t _pad_0x8b[2];
            uint32_t f0x8d_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[143];
            uint8_t f0x8f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140202a70_3) == 145, "");
struct s_140202a70_34 {
    uint8_t _pad_0x0[15];
    uint32_t f0xf_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140202a70_34) == 19, "");
struct s_140203450_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[24];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint16_t f0x7c_16;
            uint16_t f0x7e_16;
            uint8_t _pad_0x80[2];
            uint16_t f0x82_16;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[141];
            uint32_t f0x8d_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140203450_3) == 145, "");
struct s_140203450_35 {
    uint8_t _pad_0x0[10642];
    uint16_t f0x2992_16;
    uint16_t f0x2994_16;
    uint8_t _pad_0x2996[8846];
    uint16_t f0x4c24_16;
    uint8_t _pad_0x4c26[2];
    uint16_t f0x4c28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140203450_35) == 19498, "");
struct s_140203740_32 {
    uint8_t _pad_0x0[33];
    uint32_t f0x21_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140203740_32) == 37, "");

struct class_1465f7e20;
struct class_1465f86b0;
struct s_140140740_2;
struct s_140202a70_3;
struct s_14006c4f0_35;
struct s_140198950_1;
struct s_140140740_2;
struct s_140203450_3;

extern uint8_t g_149c60d00;
extern uint8_t g_149c60e10[];
extern uint16_t g_149c60e16;
extern uint8_t g_149c60e18[];
extern uint32_t g_149c60e24;

uint64_t sub_140203350(uint64_t a1, uint32_t a2);
void sub_140203360(struct s_140203360_0 *a1, struct s_140203360_1 *a2);
uint64_t sub_1402033c0(uint64_t a1, uint32_t a2);
int32_t class_1465f7e20__vf11(struct class_1465f7e20 *self, uint64_t a2, struct s_140203450_2 *a3, struct s_140203450_3 *a4);
int32_t sub_140203740(uint32_t a1);

#ifdef __cplusplus
}
#endif
