#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e0dc0_32 s_140001550_32
#define s_1413e0dc0_33 s_140003a10_33
#define s_1413e0dc0_36 s_140101200_32
#define s_1413e0dc0_37 s_14000bb80_34
#define s_1413e0dc0_38 s_140001830_35
#define s_1413e0dc0_39 s_140026970_2

#define FD_SLOTS_class_146393690 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393690_vtbl { FD_SLOTS_class_146393690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393690_vtbl) == 48, "");
#define FD_FIELDS_class_146393690 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_146393690 { union { struct class_146393690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393690 
#ifdef __cplusplus
struct class_146393690 * ctor(uint32_t a2, uint32_t a3, struct s_1413e0dc0_35 *a4); struct class_146393690 * ctor_3(); struct class_146393690 * deleting_dtor(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393690) == 64, "");
struct s_1413e0dc0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0dc0_34) == 136, "");
struct s_1413e0dc0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0dc0_35) == 58, "");
struct s_1413e0dc0_40 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[58];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0dc0_40) == 75, "");

extern uint32_t g_149e40d68;
extern uint64_t g_149e40d70;
extern uint32_t g_149e40d78;
extern uint64_t g_149e40d80;
extern uint64_t g_14ab76f20;

void sub_1413e0dc0(void *a1);
void *sub_1413e14d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
