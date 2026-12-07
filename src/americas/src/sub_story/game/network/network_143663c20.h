#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143664f50_3 s_140030170_0
#define s_143664510_2 s_14043a470_0
#define s_143664d10_2 s_14043a470_0
#define s_143663e10_1 s_140f08130_1
#define s_143665420_0 s_14365a030_0
#define s_143663f90_2 s_1404d7bc0_0
#define s_143663f90_3 s_140470730_0
#define s_143663f90_32 s_140225460_33
#define s_143663f90_33 s_140225460_33
#define s_143663f90_34 s_140096f50_38
#define s_143663f90_35 s_143663ed0_32
#define s_143664220_2 s_1404d7bc0_0
#define s_143664220_32 s_140040ec0_34
#define s_143664220_33 s_1401513b0_33
#define s_143664360_32 s_1400095e0_32
#define s_143664430_16 s_1400095e0_32
#define s_143664d10_0 s_143664510_0
#define s_143664510_32 s_140003fc0_0
#define s_143664d10_32 s_143664510_32
#define s_1436646a0_1 s_140001550_33
#define s_1436648c0_2 s_140007b80_0
#define s_1436648c0_32 s_1400262f0_0
#define s_1436648c0_33 s_1400682f0_33
#define s_143664c50_32 s_140001440_32
#define s_143664f50_0 s_140004ce0_1
#define s_143665020_1 s_140001550_33
#define s_143665020_32 s_1400095e0_32
#define s_1436651d0_0 s_140007210_32
#define s_1436651e0_32 s_140003fc0_0
#define s_1436652d0_1 s_140001550_33
#define s_143665350_0 s_140070840_0
#define s_143665420_32 s_1400682f0_33
#define s_1436654b0_32 s_140072420_39
#define s_14203ed00_0 s_140470730_0
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485170 FD_SLOTS_class_146187b70
struct class_146485170_vtbl { FD_SLOTS_class_146485170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485170_vtbl) == 16, "");
#define FD_SLOTS_class_146487a60 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487a60_vtbl { FD_SLOTS_class_146487a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487a60_vtbl) == 136, "");
#define FD_FIELDS_class_146485170 FD_FIELDS_class_146187b70
struct class_146485170 { union { struct class_146485170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485170 
#ifdef __cplusplus
struct class_146485170 * ctor(struct s_140001550_33 *a2); struct class_146485170 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485170) == 4232, "");
#define FD_FIELDS_class_146487a60 FD_FIELDS_class_1464844a0
struct class_146487a60 { union { struct class_146487a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487a60 
#ifdef __cplusplus
struct class_146487a60 * ctor(); struct class_146487a60 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487a60) == 336, "");
struct s_143663d30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143663d30_32) == 48, "");
struct s_143663ed0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143663ed0_32) == 32, "");
struct s_143664220_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143664220_34) == 32, "");
struct s_1436644b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436644b0_0) == 24, "");
struct s_143664510_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143664510_0) == 240, "");
struct s_1436647e0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436647e0_0) == 72, "");
struct s_1436648c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436648c0_0) == 60, "");
struct s_143664c50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143664c50_0) == 40, "");
struct s_143664f20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143664f20_0) == 32, "");
struct s_143665000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665000_0) == 16, "");
struct s_143665020_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665020_0) == 240, "");
struct s_143665150_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665150_0) == 48, "");
struct s_143665170_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[28];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665170_0) == 48, "");
struct s_143665170_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665170_1) == 48, "");
struct s_1436651e0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436651e0_0) == 240, "");
struct s_1436652c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436652c0_0) == 12, "");
#define s_143664360_33 class_146187b70
#define s_143664430_32 class_146187b70

struct class_146187b70;
struct class_146485170;
struct class_146487a60;
struct class_14659e650;
struct s_140470730_0;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_1436644b0_0;
struct s_143664510_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_1436648c0_0;
struct s_140007b80_0;
struct s_143664c50_0;
struct s_143664510_0;
struct s_14043a470_0;
struct s_143664f20_0;
struct s_140004ce0_1;
struct s_140030170_0;
struct s_143665000_0;
struct s_143665020_0;
struct s_140001550_33;
struct s_143665150_0;
struct s_143665170_0;
struct s_143665170_1;
struct s_140007210_32;
struct s_1436651e0_0;
struct s_1436652c0_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_14365a030_0;
struct s_1400704c0_1;

extern const uint8_t g_146485170[];
extern const uint8_t g_146486b70[];
extern const uint8_t g_146487a60[];

struct class_146487a60 *sub_143663c20(void);
void sub_143663c50(uint64_t a1, struct class_146487a60 *a2);
uint64_t sub_143663c60(void);
struct class_14659e650 *class_146486b70__vf8(void);
int8_t class_146487a60__vf5(uint64_t a1, uint32_t a2);
void *class_146487a60__vf6(uint64_t a1, void *a2);
void *sub_143663df0(uint64_t a1, void *a2);
struct class_14659e650 *class_146487a60__vf8(void);
uint64_t sub_1436644b0(struct s_1436644b0_0 *a1, struct s_1436646a0_1 *a2);
uint64_t sub_143664510(struct s_143664510_0 *a1, struct s_1436646a0_1 *a2, struct s_143664510_2 *a3);
void *sub_143664640(uint32_t a1, void *a2, void *a3);
void sub_143664710(struct class_146187b70 *a1, struct s_1436648c0_0 *a2, uint32_t a3);
void sub_143664750(struct class_146187b70 *a1, uint32_t a2);
void sub_143664780(struct class_146187b70 *a1, struct s_1436648c0_0 *a2);
void sub_1436647e0(struct class_146187b70 *a1, uint32_t a2);
int32_t sub_143664870(void *a1, void *a2);
int32_t sub_1436648c0(struct s_1436648c0_0 *a1, void *a2, struct s_1436648c0_2 *a3);
int32_t sub_143664b70(void *a1, void *a2);
uint64_t sub_143664bf0(uint64_t a1, uint32_t a2);
int8_t sub_143664c00(void *a1, void *a2);
uint64_t sub_143664c50(struct s_143664c50_0 *a1, struct s_1436646a0_1 *a2);
uint64_t sub_143664d10(struct s_143664d10_0 *a1, void *a2, struct s_143664d10_2 *a3, uint64_t a4, uint64_t a5);
int32_t sub_143664ec0(void *a1, void *a2);
int32_t sub_143664f20(struct s_143664f20_0 *a1, struct s_143664f50_0 *a2);
void sub_143664f50(struct s_143664f50_0 *a1, struct s_14203ed00_0 *a2, uint32_t a3, struct s_143664f50_3 *a4);
uint64_t sub_143665000(struct s_143665000_0 *a1, struct s_143665020_1 *a2);
uint64_t sub_143665020(struct s_143665020_0 *a1, struct s_143665020_1 *a2, uint32_t a3);
int8_t sub_1436650e0(uint32_t a1, void *a2, void *a3, uint32_t a4);
int32_t sub_143665150(struct s_143665150_0 *a1);
void sub_143665170(struct s_143665170_0 *a1, struct s_143665170_1 *a2);
void sub_1436651d0(struct s_1436651d0_0 *a1);
int32_t sub_1436651e0(struct s_1436651e0_0 *a1, struct s_1436646a0_1 *a2, uint32_t a3);
void sub_1436652c0(struct s_1436652c0_0 *a1);
void *sub_1436652d0(void *a1, struct s_1436652d0_1 *a2, void *a3);
void sub_143665350(struct s_143665350_0 *a1, void *a2);
int32_t sub_143665420(struct s_143665420_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
