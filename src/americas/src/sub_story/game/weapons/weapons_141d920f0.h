#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_141d920f0_32 s_1407d4d30_32
#define s_141d92400_32 s_1407d4d30_32
#define s_141d92400_34 s_1407d4d30_32
#define s_141d920f0_0 s_1419065c0_1
#define s_141d92290_0 s_1419065c0_1
#define s_141d92400_1 s_1419065c0_1
#define s_141d920f0_33 s_1419065c0_32
#define s_141d92290_16 s_1419065c0_32
#define s_141d92400_33 s_1419065c0_32
#define s_141d92290_1 s_141906810_1
#define s_141d92400_41 s_141cc5230_0
#define s_141d920f0_1 s_140026270_2
#define s_141d92290_32 s_140007210_32
#define s_141d92400_36 s_140096f50_41
#define s_141d92400_37 s_14005bce0_47
#define s_141d92400_38 s_140026970_2
#define s_141d92400_39 s_1401a3360_32
#define s_141d92400_40 s_14005bce0_47
#define s_141d92400_42 s_14005bce0_47
#define s_141d92400_44 s_1401a3360_32
#define s_141d92400_45 s_140057c80_38
#define s_141d92400_46 s_140007b80_0
#define s_141906810_1 s_140014c20_0

#define FD_SLOTS_class_146635bb0 \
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
    fn_t vf22;
struct class_146635bb0_vtbl { FD_SLOTS_class_146635bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635bb0_vtbl) == 184, "");
#define FD_SLOTS_class_146635c70 \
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
    fn_t vf22;
struct class_146635c70_vtbl { FD_SLOTS_class_146635c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635c70_vtbl) == 184, "");
#define FD_SLOTS_class_146638630 FD_SLOTS_class_146636e50
struct class_146638630_vtbl { FD_SLOTS_class_146638630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638630_vtbl) == 144, "");
#define FD_FIELDS_class_146635bb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[32]; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint8_t _pad_0x88[16]; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[4]; \
    uint32_t f0xa4_32; \
    uint8_t _pad_0xa8[16]; \
    uint32_t f0xb8_32;
struct class_146635bb0 { union { struct class_146635bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635bb0 
#ifdef __cplusplus
float vf4(uint32_t a2, uint32_t a3); int32_t sub_1445ab320(uint32_t a2, struct s_1445ab320_2 *a3); int32_t vf15(uint32_t a2, uint64_t a3, struct s_1445ab320_2 *a4); int32_t vf17(uint64_t a2); int32_t vf18(); int32_t vf2(uint16_t a2); int8_t vf19(); struct class_146635bb0 * ctor(); struct class_146635bb0 * vf0(uint32_t a2); struct s_140343780_0 * vf20(struct s_140343780_0 *a2); uint128_t vf3(uint64_t a2); uint128_t vf5(uint32_t a2); uint128_t vf6(uint32_t a2); void * vf7(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635bb0) == 188, "");
#define FD_FIELDS_class_146635c70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[16]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint8_t _pad_0x78[16]; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[4]; \
    uint32_t f0x94_32;
struct class_146635c70 { union { struct class_146635c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635c70 
#ifdef __cplusplus
float vf4(uint32_t a2, uint32_t a3); int32_t sub_1445ad0e0(uint32_t a2, struct s_1445ab320_2 *a3); int32_t vf15(uint32_t a2, uint64_t a3, struct s_1445ab320_2 *a4); int32_t vf17(uint64_t a2); int32_t vf2(uint16_t a2); int8_t vf19(); struct class_146635c70 * ctor(); struct class_146635c70 * vf0(uint32_t a2); struct s_140343780_0 * vf20(struct s_140343780_0 *a2); uint128_t vf3(uint64_t a2); uint128_t vf5(uint32_t a2); uint128_t vf6(uint32_t a2); void * vf7(uint32_t a2, void *a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635c70) == 152, "");
#define FD_FIELDS_class_146638630 FD_FIELDS_class_146636e50
struct class_146638630 { union { struct class_146638630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638630 
#ifdef __cplusplus
int32_t vf15(struct s_1407d5de0_0 *a2, uint32_t a3, uint64_t a4, uint8_t a5); struct class_146638630 * vf0(uint32_t a2); struct class_146638630 * vf16();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638630) == 25, "");
struct s_141d920f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d920f0_34) == 64, "");
struct s_141d92290_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[256];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d92290_33) == 304, "");
struct s_141d92290_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d92290_34) == 32, "");
struct s_141d92400_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d92400_35) == 64, "");
struct s_141d92400_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d92400_43) == 136, "");
#define s_141d92400_0 class_146635af0
#define s_141d920f0_35 class_146638538

struct s_1419065c0_1;
struct s_140026270_2;
struct s_1419065c0_1;
struct s_140014c20_0;
#define s_141d92400_0 class_146635af0
struct class_146635af0;
struct s_1419065c0_1;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_14617e100[];
extern const uint8_t g_146638630[];
extern uint64_t g_146d32ad0;

void sub_141d920f0(struct s_141d920f0_0 *a1, struct s_141d920f0_1 *a2);
void sub_141d92290(struct s_141d92290_0 *a1, struct s_141d92290_1 *a2, void *a3, struct s_14503e5b0_0 *a4);
uint64_t sub_141d92400(struct s_141d92400_0 *a1, struct s_141d92400_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
