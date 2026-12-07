#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142147210.h"
#define s_140796af0_0 s_140795e60_34
#define s_140795e60_36 s_140001440_32
#define s_140795e60_39 s_1402018a0_1
#define s_140795e60_40 s_140795e60_38
#define s_140795e60_41 s_140795e60_38
#define s_140795e60_44 s_1402018a0_1
#define s_140795e60_45 s_140795e60_38
#define s_140795e60_46 s_140795e60_38
#define s_140795e60_47 s_140795e60_38
#define s_140795e60_48 s_140795e60_42
#define s_140795e60_49 s_140795e60_43
#define s_140796540_0 s_140082520_32
#define s_1407965a0_2 s_140003340_34
#define s_140796cf0_1 s_140796ba0_1

#define FD_SLOTS_class_146715e00 FD_SLOTS_class_14670e010
struct class_146715e00_vtbl { FD_SLOTS_class_146715e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146715e00_vtbl) == 392, "");
#define FD_FIELDS_class_146715e00 FD_FIELDS_class_14670e010
struct class_146715e00 { union { struct class_146715e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146715e00 
#ifdef __cplusplus
float vf25(); int32_t vf15(); int32_t vf31(); uint64_t vf14(struct s_1400525e0_33 *a2); uint64_t vf44(); void vf16(); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146715e00) == 168, "");
struct s_140795e60_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_32) == 72, "");
struct s_140795e60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2192];
    uint32_t f0x9f8_32;
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_33) == 2560, "");
struct s_140795e60_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_34) == 96, "");
struct s_140795e60_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_35) == 24, "");
struct s_140795e60_37 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_37) == 536, "");
struct s_140795e60_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_38) == 24, "");
struct s_140795e60_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_42) == 80, "");
struct s_140795e60_43 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e60_43) == 24, "");
struct s_1407965a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407965a0_1) == 16, "");
struct s_1407965a0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[12];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407965a0_32) == 80, "");
struct s_140796a50_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796a50_32) == 64, "");
struct s_140796ba0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796ba0_1) == 20, "");
#define s_1407965a0_0 class_146715e00

struct class_14659e650;
struct class_146715e00;
struct s_140082520_32;
struct s_1407965a0_1;
struct s_140003340_34;
struct s_140795e60_34;
struct s_140796ba0_1;
struct s_140796ba0_1;

extern uint64_t g_146d975f8;
extern uint64_t g_146dd9e98;
extern uint64_t g_146de6ca8;
extern uint64_t g_146de6e28;
extern uint64_t g_146de7098;
extern uint64_t g_146de74f8;
extern uint64_t g_146de75c0;

struct class_14659e650 *class_146694318__vf1(void);
uint64_t sub_140796540(struct s_140796540_0 *a1, uint32_t a2);
int32_t sub_140796580(uint32_t a1);
void sub_1407965a0(struct class_146715e00 *a1, struct s_1407965a0_1 *a2, struct s_1407965a0_2 *a3);
int8_t sub_140796a40(int32_t a1, struct s_140796ba0_1 *a2, uint128_t a3, void *a4);
int8_t sub_140796ad0(int32_t a1, struct s_140796cf0_1 *a2, uint128_t a3, void *a4);
struct class_14659e650 *class_14671df48__vf1(void);
uint64_t sub_140796af0(struct s_140796af0_0 *a1, uint32_t a2);
int8_t sub_140796ba0(int32_t a1, struct s_140796ba0_1 *a2, uint128_t a3, void *a4);
int8_t sub_140796cf0(int32_t a1, struct s_140796cf0_1 *a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
