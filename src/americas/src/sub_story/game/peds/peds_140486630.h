#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#define s_140486740_0 s_140003fc0_0
#define s_140486cd0_32 s_140108a20_32
#define s_140486d70_33 s_140108a20_32

#define FD_SLOTS_class_1463cd890 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48;
struct class_1463cd890_vtbl { FD_SLOTS_class_1463cd890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd890_vtbl) == 392, "");
#define FD_SLOTS_class_146712d10 FD_SLOTS_class_146712d60
struct class_146712d10_vtbl { FD_SLOTS_class_146712d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146712d10_vtbl) == 72, "");
#define FD_FIELDS_class_1463cd890 FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[5]; \
            uint64_t f0x38_64;  \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[7]; \
            uint64_t f0x68_64; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint8_t f0x80_8; \
            uint8_t f0x81_8; \
            uint8_t _pad_0x82[6]; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t f0x8a_8; \
            uint8_t f0x8b_8; \
            uint8_t _pad_0x8c[4]; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t _pad_0x93[1]; \
            uint32_t f0x94_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x30_16; \
            uint8_t _pad1_0x32[78]; \
            uint32_t f0x80_32; \
            uint8_t _pad1_0x84[4]; \
            uint32_t f0x88_32; \
            uint8_t _pad1_0x8c[4]; \
            uint32_t f0x90_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x30[88]; \
            uint64_t f0x88_64;  \
        }; \
    };
struct class_1463cd890 { union { struct class_1463cd890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd890 
#ifdef __cplusplus
float vf9(); int32_t vf43(struct s_140658030_1 *a2); int8_t vf36(uint64_t a2, uint64_t a3); struct class_1463cd890 * ctor(void *a2); struct class_1463cd890 * ctor_2(uint64_t a2); struct class_1463cd890 * deleting_dtor(uint32_t a2); uint64_t sub_143153fd0(); void dtor(); void vf48(struct s_14084acf0_0 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd890) == 152, "");
#define FD_FIELDS_class_146712d10 FD_FIELDS_class_146712d60 \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t f0x5c_8; \
    uint8_t _pad_0x5d[3];
struct class_146712d10 { union { struct class_146712d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146712d10 
#ifdef __cplusplus
struct class_146712d10 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146712d10) == 96, "");
struct s_140486d70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2552];
    uint64_t f0xa10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486d70_32) == 2584, "");
struct s_140486f50_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[240];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486f50_32) == 320, "");
struct s_140487030_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487030_32) == 41, "");
#define s_140486d70_34 class_146628a10
#define s_1404870a0_32 class_146628a10

struct class_1463cd890;
struct class_1463cda20;
struct class_1463cda50;
struct class_146703e10;
struct class_146705a30;
struct class_14670ab60;
struct class_146712b10;
struct class_146712d10;
struct class_14671af50;
struct s_140003fc0_0;

extern const uint8_t g_1463cd890[];
extern const uint8_t g_146703e10[];
extern const uint8_t g_146705a30[];
extern const uint8_t g_14670ab60[];
extern const uint8_t g_146711978[];
extern const uint8_t g_146712b10[];
extern const uint8_t g_146712d10[];
extern const uint8_t g_146712d60[];
extern const uint8_t g_146712db0[];
extern uint64_t g_1492d7ae0;
extern uint64_t g_14ab731d8;

void sub_140486740(struct s_140486740_0 *a1);
void sub_140487090(struct class_14671af50 *a1);

#ifdef __cplusplus
}
#endif
