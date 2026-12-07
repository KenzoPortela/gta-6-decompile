#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"

#define FD_SLOTS_class_1465f1cc0 FD_SLOTS_class_1465f20b0 \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1465f1cc0_vtbl { FD_SLOTS_class_1465f1cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f1cc0_vtbl) == 120, "");
#define FD_FIELDS_class_1465f1cc0 FD_FIELDS_class_1465f20b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[7]; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[2]; \
            uint64_t f0x2b_64; \
            uint32_t f0x33_32; \
            uint8_t _pad_0x37[1]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint32_t f0x40_32; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t _pad_0x50[208]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[144]; \
            uint32_t f0x1b4_32; \
            uint8_t _pad_0x1b8[24]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[16]; \
            uint32_t f0x1e4_32; \
            uint8_t _pad_0x1e8[136]; \
            uint32_t f0x270_32; \
            uint8_t _pad_0x274[144]; \
            uint32_t f0x304_32; \
            uint8_t _pad_0x308[144]; \
            uint32_t f0x398_32; \
            uint8_t _pad_0x39c[144]; \
            uint32_t f0x42c_32; \
            uint8_t _pad_0x430[7]; \
            uint32_t f0x437_32; \
            uint8_t _pad_0x43b[16]; \
            uint64_t f0x44b_64; \
            uint8_t _pad_0x453[1]; \
            uint64_t f0x454_64; \
            uint8_t f0x45c_8; \
            uint8_t _pad_0x45d[2]; \
            uint8_t f0x45f_8; \
            uint8_t f0x460_8; \
            uint8_t _pad_0x461[2]; \
            uint8_t f0x463_8; \
            uint8_t _pad_0x464[3]; \
            uint32_t f0x467_32; \
            uint8_t f0x46b_8; \
            uint8_t f0x46c_8; \
            uint8_t _pad_0x46d[3]; \
            uint32_t f0x470_32; \
            uint32_t f0x474_32; \
            uint32_t f0x478_32; \
            uint32_t f0x47c_32; \
            uint32_t f0x480_32; \
            uint32_t f0x484_32; \
            uint32_t f0x488_32; \
            uint32_t f0x48c_32; \
            union { uint32_t f0x490_32; float f0x490_f32; }; \
            union { uint32_t f0x494_32; float f0x494_f32; }; \
            uint32_t f0x498_32; \
            uint32_t f0x49c_32; \
            uint32_t f0x4a0_32; \
            uint32_t f0x4a4_32; \
            uint32_t f0x4a8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[12]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[1059]; \
            uint64_t f0x45b_64; \
            uint8_t _pad1_0x463[44]; \
            uint64_t f0x48f_64; \
        }; \
    };
struct class_1465f1cc0 { union { struct class_1465f1cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f1cc0 
#ifdef __cplusplus
int32_t class_1465f1c40__vf14_off1(); int32_t vf13(); int32_t vf14(); int32_t vf8(struct s_140001550_33 *a2); int8_t vf7(); struct class_1465f1cc0 * class_1465f1c40__deleting_dtor(uint64_t a2); struct class_1465f1cc0 * ctor(); struct class_1465f1cc0 * deleting_dtor(uint64_t a2); uint64_t vf9(uint32_t a2, void *a3); void vf10(); void vf2(); void vf6(struct s_140004ce0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f1cc0) == 1196, "");
#define s_1401fec90_0 class_1465f1cc0

struct class_1465f1cc0;

void sub_1401fec90(struct class_1465f1cc0 *a1, uint128_t a2, uint128_t a3);
uint128_t sub_1401fed20(uint128_t a1, uint128_t a2);
uint128_t sub_1401fed40(uint128_t a1, uint128_t a2);
void sub_1401fed50(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_1401fedb0(void *a1, void *a2, uint128_t a3, float a4);
void sub_1401fede0(void *a1, void *a2, void *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
