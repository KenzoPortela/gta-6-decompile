#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#define s_14100aec0_33 s_14004bc60_32
#define s_140650730_32 s_140001550_32
#define s_140650730_33 s_140003a10_33
#define s_140650730_34 s_140004390_34
#define s_14100aec0_3 s_140005030_32
#define s_14100b2e0_33 s_140077fc0_33
#define s_14100b330_1 s_140233cc0_35
#define s_14100b400_1 s_140063cc0_0
#define s_14100b560_3 s_140063cc0_0
#define s_14100b600_33 s_140001830_35
#define s_14100b600_34 s_1400065c0_32
#define s_14100b750_32 s_140057c80_38
#define s_14100b810_33 s_140001830_35
#define s_14100b810_34 s_1400065c0_32
#define s_14100bbe0_1 s_140037f30_1

#define FD_SLOTS_class_1461ab020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_1461ab020_vtbl { FD_SLOTS_class_1461ab020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab020_vtbl) == 232, "");
#define FD_SLOTS_class_1461ab6c0 FD_SLOTS_class_1461ab020 \
    fn_t vf29__purecall;
struct class_1461ab6c0_vtbl { FD_SLOTS_class_1461ab6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab6c0_vtbl) == 240, "");
#define FD_SLOTS_class_1461ab580 FD_SLOTS_class_1461ab6c0
struct class_1461ab580_vtbl { FD_SLOTS_class_1461ab580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab580_vtbl) == 240, "");
#define FD_SLOTS_class_1461abab0 FD_SLOTS_class_1461ab6c0
struct class_1461abab0_vtbl { FD_SLOTS_class_1461abab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461abab0_vtbl) == 240, "");
#define FD_SLOTS_class_146501920 FD_SLOTS_class_146501880
struct class_146501920_vtbl { FD_SLOTS_class_146501920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146501920_vtbl) == 80, "");
#define FD_FIELDS_class_1461ab020 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[192]; \
    uint32_t f0xe0_32;
struct class_1461ab020 { union { struct class_1461ab020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab020 
#ifdef __cplusplus
int32_t sub_14100b0c0(void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6); int32_t vf23(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); struct class_1461ab020 * ctor(uint64_t a2, struct s_1403873b0_32 *a3); uint64_t vf1(void *a2); uint64_t vf24(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab020) == 228, "");
#define FD_FIELDS_class_1461ab6c0 FD_FIELDS_class_1461ab020 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint8_t f0x110_8; \
            uint8_t f0x111_8; \
            uint8_t f0x112_8; \
            uint8_t f0x113_8; \
            uint8_t f0x114_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xe4[40]; \
            uint64_t f0x10c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xe4[45]; \
            uint32_t f0x111_32; \
        }; \
    };
struct class_1461ab6c0 { union { struct class_1461ab6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab6c0 
#ifdef __cplusplus
int32_t vf11(); int32_t vf23(uint64_t a2, uint32_t a3); int8_t vf12(); struct class_1461ab6c0 * ctor_2(void *a2, struct s_1403873b0_32 *a3); struct class_1461ab6c0 * ctor_3(struct class_1461ab580 *a2); struct s_140063cc0_0 * vf13(struct s_140063cc0_0 *a2); uint64_t ctor(); uint64_t ctor(uint64_t x1); uint64_t sub_1406507f0(); uint64_t vf1(void *a2); uint64_t vf19(); uint64_t vf26();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab6c0) == 277, "");
#define FD_FIELDS_class_1461ab580 FD_FIELDS_class_1461ab6c0 \
    uint8_t _pad_0x115[3]; \
    uint64_t f0x118_64;
struct class_1461ab580 { union { struct class_1461ab580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab580 
#ifdef __cplusplus
struct class_1461ab580 * ctor(struct class_1461ab580 *a2); struct class_1461ab6c0 * vf7(); uint64_t vf10(); uint64_t vf28(); uint64_t vf29(); uint64_t vf8(); void * vf15(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab580) == 288, "");
#define FD_FIELDS_class_1461abab0 FD_FIELDS_class_1461ab6c0 \
    uint8_t _pad_0x115[3]; \
    uint32_t f0x118_32; \
    uint8_t _pad_0x11c[4]; \
    uint64_t f0x120_64;
struct class_1461abab0 { union { struct class_1461abab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461abab0 
#ifdef __cplusplus
int8_t vf9(uint64_t a2); struct class_1461abab0 * ctor(void *a2, struct s_1403873b0_32 *a3); struct class_1461abab0 * ctor_2(struct class_1461abab0 *a2); struct class_1461abab0 * ctor_3(struct class_1461ab580 *a2); struct class_1461abab0 * vf0(uint32_t a2); struct class_1461abab0 * vf7(); uint64_t vf10(); uint64_t vf28(); uint64_t vf29(); uint64_t vf8(); void * vf15(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461abab0) == 296, "");
#define FD_FIELDS_class_146501920 FD_FIELDS_class_146501880 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[1]; \
            uint8_t f0x2e_8; \
            uint8_t f0x2f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa[22]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint16_t f0x2c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xa[33]; \
            uint32_t f0x2b_32; \
        }; \
    };
struct class_146501920 { union { struct class_146501920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146501920 
#ifdef __cplusplus
int32_t vf7(struct class_146501920 *a2); int32_t vf8(uint8_t a2); int32_t vf9(); struct class_146501920 * ctor(uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7); struct class_146501920 * ctor_2(); struct class_146501920 * vf6(uint32_t a2); uint64_t vf3(uint8_t a2); uint64_t vf4(struct s_140008d40_0 *a2, uint8_t a3); uint64_t vf5(void *a2, uint32_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146501920) == 48, "");
struct s_14100aec0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100aec0_32) == 16, "");
struct s_14100b2e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b2e0_32) == 16, "");
struct s_14100b4d0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b4d0_0) == 120, "");
struct s_14100b600_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b600_32) == 20, "");
struct s_14100b6f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[85];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b6f0_32) == 110, "");
struct s_14100b810_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b810_32) == 48, "");
struct s_14100b910_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b910_0) == 40, "");
struct s_14100b910_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b910_32) == 76, "");
struct s_14100bba0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bba0_0) == 24, "");
#define s_14100b6d0_0 class_1461ab580
#define s_1406507f0_0 class_1461ab970
#define s_1406506f0_0 class_1461abab0

struct class_1461ab6c0;
struct class_1461abab0;

int8_t sub_1406506e0(uint8_t a1);
uint64_t sub_1406506f0(struct class_1461abab0 *a1);
void *sub_140650730(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
