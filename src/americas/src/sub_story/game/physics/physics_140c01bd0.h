#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_140c01d60_0 s_14003ac60_0
#define s_140c01cb0_33 s_1405b6780_0
#define s_140c01e20_32 s_1400682f0_33
#define s_140c01e20_33 s_140067d10_33
#define s_140c01e20_34 s_140003c30_33
#define s_140c02020_0 s_14007c4d0_32
#define s_140c020a0_32 s_1400df830_33
#define s_140c020a0_34 s_14002cc50_32

#define FD_SLOTS_class_14620e290 FD_SLOTS_class_1466c7160 \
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
struct class_14620e290_vtbl { FD_SLOTS_class_14620e290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620e290_vtbl) == 112, "");
#define FD_SLOTS_class_1463dbf88 FD_SLOTS_class_146187b70
struct class_1463dbf88_vtbl { FD_SLOTS_class_1463dbf88 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dbf88_vtbl) == 16, "");
#define FD_SLOTS_class_1463dc660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463dc660_vtbl { FD_SLOTS_class_1463dc660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc660_vtbl) == 40, "");
#define FD_FIELDS_class_14620e290 FD_FIELDS_class_1466c7160
struct class_14620e290 { union { struct class_14620e290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620e290 
#ifdef __cplusplus
struct class_14620e290 * ctor(uint32_t a2, uint32_t a3); struct class_14620e290 * ctor_2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620e290) == 1640, "");
#define FD_FIELDS_class_1463dbf88 FD_FIELDS_class_146187b70
struct class_1463dbf88 { union { struct class_1463dbf88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dbf88 
#ifdef __cplusplus
struct class_1463dbf88 * ctor(); struct class_1463dbf88 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140086830_43 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dbf88) == 4232, "");
#define FD_FIELDS_class_1463dc660 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[15]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            union { uint64_t f0x50_64; struct class_1463dbf88 *f0x50_p; }; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t f0x5a_8; \
            uint8_t f0x5b_8; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t f0x5e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1463dc660 { union { struct class_1463dc660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc660 
#ifdef __cplusplus
struct class_1463dc660 * deleting_dtor(uint32_t a2); uint64_t vf2(); void sub_140c01cb0(); void sub_14323eea0(struct s_1404a96f0_33 *a2); void vf1(uint8_t a2, uint32_t a3, uint8_t a4, uint64_t a5); void vf3(); void vf4(struct s_140005030_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc660) == 95, "");
struct s_140c01cb0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c01cb0_32) == 73, "");
struct s_140c020a0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[39];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[564];
            uint32_t f0x280_32;
            uint8_t _pad_0x284[4];
            uint64_t f0x288_64;
            uint16_t f0x290_16;
            uint8_t _pad_0x292[6];
            uint64_t f0x298_64;
            uint16_t f0x2a0_16;
            uint8_t _pad_0x2a2[6];
            uint32_t f0x2a8_32;
            uint8_t f0x2ac_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[648];
            uint32_t f0x290_32;
            uint8_t _pad1_0x294[12];
            uint32_t f0x2a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c020a0_33) == 685, "");
struct s_140c02310_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[27];
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c02310_32) == 92, "");
struct s_140c02310_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c02310_33) == 93, "");
#define s_140c01bd0_0 class_1463dbf88
#define s_140c01e20_0 class_1463dbf88
#define s_140c020a0_0 class_1463dbf88
#define s_140c02310_0 class_1463dbf88
#define s_140c01cb0_0 class_1463dc660

struct class_1463dbf88;
struct class_1463dc660;
struct s_14003ac60_0;
struct s_14007c4d0_32;

extern uint8_t g_146cb4908[];
extern uint64_t g_148018198;

void sub_140c01bd0(struct class_1463dbf88 *a1);
__regs_t sub_140c01d60(struct s_140c01d60_0 *a1);
void sub_140c01e20(struct class_1463dbf88 *a1);
int8_t sub_140c02000(uint32_t a1, int32_t a2);
int32_t sub_140c02020(struct s_140c02020_0 *a1);
uint64_t sub_140c020a0(struct class_1463dbf88 *a1);
void sub_140c02310(struct class_1463dbf88 *a1);

#ifdef __cplusplus
}
#endif
