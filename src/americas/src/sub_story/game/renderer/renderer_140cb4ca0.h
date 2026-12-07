#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141826200.h"
#define s_140cb4cb0_33 s_140188290_32
#define s_140cb5690_33 s_140188290_32
#define s_140cb5690_0 s_140cb4cb0_0
#define s_140cb5690_32 s_140cb4cb0_35
#define s_140cb4cb0_37 s_1401a8fa0_52
#define s_140cb5220_32 s_1401648f0_34
#define s_140cb5250_32 s_140064f50_34
#define s_140cb5280_32 s_140001550_32
#define s_140cb5280_33 s_140003a10_33
#define s_140cb5280_34 s_140001140_32
#define s_140cb5280_36 s_1400cacd0_33
#define s_140cb5280_37 s_140003a10_33
#define s_140cb5280_38 s_140001140_32
#define s_140cb5690_36 s_140007de0_32
#define s_144c66c60_0 s_140067d10_33

#define FD_SLOTS_class_146706290 FD_SLOTS_class_146705c50
struct class_146706290_vtbl { FD_SLOTS_class_146706290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706290_vtbl) == 392, "");
#define FD_FIELDS_class_146706290 FD_FIELDS_class_146705c50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa0[12]; \
            uint64_t f0xac_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xa0[17]; \
            uint64_t f0xb1_64; \
        }; \
    };
struct class_146706290 { union { struct class_146706290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706290 
#ifdef __cplusplus
int32_t sub_140cb4cb0(struct class_1463cd830 *a2); int32_t sub_141a60ac0(struct class_1463cd830 *a2); int32_t sub_141a60b20(struct class_1463cd830 *a2, struct s_140cb4cb0_32 *a3); int32_t vf15(struct class_1463cd830 *a2); int32_t vf16(struct class_1463cd830 *a2); struct class_146706290 * ctor(uint64_t a2); struct class_146706290 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void sub_140cb5690(struct class_1463cd830 *a2, void *a3); void sub_144c66b10(struct class_1463cd830 *a2); void sub_144c9dfe0(); void sub_1457f5a60(); void sub_145bb98c0(void *a2, struct s_140cb4cb0_32 *a3); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf41(struct class_1463cd830 *a2, uint32_t a3); void vf42(struct class_1463cd830 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706290) == 192, "");
struct s_140cb4cb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[2];
            uint8_t f0x8b_8;
            uint8_t _pad_0x8c[20];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4cb0_0) == 184, "");
struct s_140cb4cb0_32 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[156];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4cb0_32) == 320, "");
struct s_140cb4cb0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4cb0_34) == 105, "");
struct s_140cb4cb0_35 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t f0x54_8;
    uint8_t _pad_0x55[1];
    uint8_t f0x56_8;
    uint8_t _pad_0x57[9];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[2];
    uint8_t f0x73_8;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4cb0_35) == 117, "");
struct s_140cb4cb0_36 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4cb0_36) == 168, "");
struct s_140cb5280_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5280_35) == 16, "");
struct s_140cb5690_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5690_34) == 32, "");
struct s_140cb5690_35 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5690_35) == 112, "");
#define s_140cb4cb0_1 class_1463cd830
#define s_140cb50b0_0 class_1463cd830
#define s_140cb5110_1 class_1463cd830
#define s_140cb5280_1 class_1463cd830
#define s_140cb5690_1 class_1463cd830

struct class_146706290;
#define s_140cb4cb0_1 class_1463cd830
struct class_1463cd830;
#define s_140cb50b0_0 class_1463cd830
struct class_1463cd830;
#define s_140cb5110_1 class_1463cd830
struct class_1463cd830;
#define s_140cb5280_1 class_1463cd830
struct class_1463cd830;
#define s_140cb5690_1 class_1463cd830
struct class_1463cd830;
struct s_140067d10_33;

extern uint64_t g_14ab43428;

void sub_140cb5060(void *a1, struct s_140cb5280_1 *a2, void *a3);
int8_t sub_140cb50b0(struct s_140cb50b0_0 *a1);
int32_t sub_140cb5110(struct s_144c66c60_0 *a1, struct s_140cb5110_1 *a2);
int8_t sub_140cb5190(float a1, float a2);
int8_t sub_140cb51b0(uint32_t a1, void *a2, void *a3, uint16_t a4);
int8_t sub_140cb5220(void *a1, uint16_t a2, uint32_t a3);
int8_t sub_140cb5250(void *a1, uint16_t a2, uint32_t a3);
void sub_140cb5280(void *a1, struct s_140cb5280_1 *a2);

#ifdef __cplusplus
}
#endif
