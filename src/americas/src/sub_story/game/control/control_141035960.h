#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_141036280_32 s_14014c3a0_33
#define s_141036350_33 s_14014c3a0_33
#define s_141036080_0 s_1405cb100_0
#define s_141036280_33 s_140df7e60_33
#define s_141036350_32 s_140df7e60_33
#define s_141035ac0_32 s_141035a10_32
#define s_141035ba0_33 s_141035a10_32
#define s_141035ba0_32 s_14003d350_38
#define s_141036000_32 s_1403573d0_32
#define s_141036000_33 s_1403573d0_32

#define FD_SLOTS_class_1465be960 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465be960_vtbl { FD_SLOTS_class_1465be960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be960_vtbl) == 112, "");
#define FD_SLOTS_class_146646f80 FD_SLOTS_class_146647b40
struct class_146646f80_vtbl { FD_SLOTS_class_146646f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646f80_vtbl) == 32, "");
#define FD_FIELDS_class_1465be960 FD_FIELDS_class_1466c7160
struct class_1465be960 { union { struct class_1465be960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be960 
#ifdef __cplusplus
struct class_1465be960 * ctor(struct class_146646f80 *a2); struct class_1465be960 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be960) == 1640, "");
#define FD_FIELDS_class_146646f80 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64;  \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[40]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[37]; \
            uint64_t f0x65_64; \
        }; \
    };
struct class_146646f80 { union { struct class_146646f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646f80 
#ifdef __cplusplus
struct class_1465b9c60 * vf1(); struct class_146646f80 * ctor(); struct class_146646f80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646f80) == 112, "");
struct s_141035a10_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[40];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035a10_32) == 109, "");
#define s_141036280_0 class_1465bdf50
#define s_141036350_0 class_1465bdf50
#define s_141035a10_0 class_1465bf4c0
#define s_141035ac0_0 class_1465bf4c0
#define s_141035b20_0 class_1465bf4c0
#define s_141035ba0_0 class_1465bf4c0
#define s_141036000_0 class_1465bf4c0
#define s_1410361a0_0 class_1465bf4c0

struct class_1465be960;
struct class_1466c7160;
struct s_1405cb100_0;

void sub_141035a10(struct class_1465be960 *a1);
int8_t sub_141035ac0(struct class_1465be960 *a1);
void sub_141035ba0(struct class_1465be960 *a1, uint8_t a2);
void sub_141036000(struct class_1465be960 *a1, void *a2, void *a3);
void *sub_141036080(struct s_141036080_0 *a1);
void sub_1410361a0(struct class_1465be960 *a1);
void sub_141036280(struct class_1465be960 *a1);
void sub_141036350(struct class_1465be960 *a1);

#ifdef __cplusplus
}
#endif
