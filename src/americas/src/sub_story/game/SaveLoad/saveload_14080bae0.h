#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080bbd0_0 s_1400c69e0_33

#define FD_SLOTS_class_14639f400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24; \
    fn_t vf25__purecall; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_14639f400_vtbl { FD_SLOTS_class_14639f400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f400_vtbl) == 232, "");
#define FD_SLOTS_class_1463a0030 FD_SLOTS_class_14639f400
struct class_1463a0030_vtbl { FD_SLOTS_class_1463a0030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0030_vtbl) == 232, "");
#define FD_FIELDS_class_14639f400 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_14639f3e0 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint16_t f0x14_16; \
            uint8_t _pad1_0x16[18]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14639f400 { union { struct class_14639f400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f400 
#ifdef __cplusplus
int8_t vf15(uint32_t a2); int8_t vf27(); struct class_14639f400 * ctor_2(struct class_14639f3e0 *a2); uint64_t sub_1418abf00(uint64_t a2); uint64_t vf24(); uint64_t vf26(struct s_140031a00_38 *a2); uint64_t vf28(); uint64_t vf4(uint8_t a2); uint64_t vf5(); uint64_t vf8(); void ctor(); void sub_14080bbe0(); void vf1(); void vf3(struct s_140003340_34 *a2); void vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f400) == 44, "");
#define FD_FIELDS_class_1463a0030 FD_FIELDS_class_14639f400 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1463a0030 { union { struct class_1463a0030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0030 
#ifdef __cplusplus
float vf13(); int32_t vf18(void *a2, void *a3, void *a4); int32_t vf21(); struct class_1463a0030 * ctor(struct class_14639f3e0 *a2); struct class_1463a0030 * deleting_dtor(uint32_t a2); struct class_1463a7e00 * vf6(); uint64_t vf2(uint32_t a2); uint64_t vf25(uint32_t a2); uint64_t vf28(); uint64_t vf5(struct s_1400095e0_32 *a2); void dtor(); void vf1(); void vf19(struct s_140007b80_0 *a2); void vf3(struct s_140003c30_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0030) == 64, "");
struct s_14080bc40_32 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080bc40_32) == 212, "");
#define s_14080bae0_0 class_14639aa60
#define s_14080bbe0_0 class_14639f400

struct class_14639aa60;
struct class_14639f400;
struct class_1463a0030;
struct s_1400c69e0_33;

extern uint32_t g_147efccb4;
extern uint64_t g_147efccb8;

uint64_t sub_14080bb30(uint32_t a1, void *a2, uint32_t a3);
int16_t sub_14080bbd0(struct s_14080bbd0_0 *a1);
void sub_14080bc40(void);

#ifdef __cplusplus
}
#endif
